# DList implicit interface

Требования к параметру шаблона `T` для хранения в двусвязном списке без фиктивных узлов:

- `T` должен быть уничтожаемым (Destructible), потому что узлы освобождаются через `delete` в `clear`, деструкторе и операциях `pop_*`.
- Для `push_back`, `push_front` и `from_array` требуется копирующий конструктор (`CopyConstructible`), так как значения записываются в новые узлы копированием исходного аргумента.
- Для перемещающего конструктора/присваивания `DList` узловые значения не перемещаются, поэтому к `T` нет дополнительных требований на перемещаемость. Если в будущем будут добавлены перегрузки с `T&&`, тогда понадобится `MoveConstructible`.
- Никаких требований на операторы сравнения или вывод (`operator==`, `operator<<`) нет: они не используются в реализациях контейнера.


Задача 0 
feat: add BiList node and DList skeleton — задаётся структура узла и инварианты
feat: implement ctor/dtor + clear() — соглашение соблюдается с первых операций
feat: implement push_back(), feat: implement push_front(), feat: implement from_array(), feat: make from_array strong-exception-safe — каждая операция соблюдает инварианты head/tail/prev/next

Задача 1 
task 1 — дополнение README

Задача 2 
feat: add BiList node and DList skeleton (declarations only) — объявлены все методы (декларации без реализации)

Задача 3
feat: implement ctor/dtor + clear() (no leaks)
feat: implement empty() + size()
feat: implement push_back() (handle empty and non-empty)
feat: implement push_front()
feat: implement from_array() using push_back (basic)
feat: make from_array strong-exception-safe via temp + swap

Задача 4
test: implement main demo array->list->print->clear + basic checks
