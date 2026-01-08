_This project has been created as part
of the 42 curriculum by darafael._

**DESCRIPTION**

This project is about introducing the student to the world of algorithms.

We have 2 stacks named **a** and **b** that we use so that we can sort the input 
given, which consists of unique integers within the range of `INT_MIN` to `INT_MAX`.
The program must output a sequence of valid operations that sorts stack **a** in
ascending order with the smallest number of operations possible.
For these operations between stacks we use:

**sa (swap a):** Swap the first 2 elements at the top of stack a.

**sb (swap b):** Swap the first 2 elements at the top of stack b.

**ss :** sa and sb at the same time.

**pa (push a):** Take the first element at the top of b and put it at the top of a.

**pb (push b):** Take the first element at the top of a and put it at the top of b.

**ra (rotate a):** Shift up all elements of stack a by 1.

**rb (rotate b):** Shift up all elements of stack b by 1.

**rr :** ra and rb at the same time.

**rra (reverse rotate a):** Shift down all elements of stack a by 1.

**rrb (reverse rotate b):** Shift down all elements of stack b by 1.

**rrr :** rra and rrb at the same time.

The operations I used in this project were **pb** **pa** **ra** **rb** **rrb** **sa**.

**sb** **ss** **rra** **rr** **rrr** were not used in the algorithm as I did not find them optimal in my approach. I wrote the code required for these operations anyway.

**INSTRUCTIONS**

The program should efficiently use only the operations listed above,
if the number of operations go beyond what the subject stipulates 
as the benchmark, the grade will decrease and might even be 0.

To compile the program we simply do **make**.
After use and testing we do **make fclean**.

To test the program there is a checker given by the subject (e.g checker_linux),
using this checker we can do commands like:

ARG="4 67 3 87 23" ./push_swap $ARG | ./checker_linux $ARG

ARG=$(seq 0 499 | sort -R | tr '\n' ' '); ./push_swap $ARG | wc -l

ARG=$(shuf -i 0-499 -n 500 | tr '\n' ' ')
./push_swap $ARG | wc -l

This command gives the number of operations for 500 numbers.

for i in {1..10}; do
ARG=$(seq 0 499 | sort -R | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
done

This command tests 10 times the program against the checker to see if it passes every test 
(it's randomized thanks to sort -R).

**RESOURCES**

I tried different algorithms (like Radix) but settled on a modified index based Bucket sort.
Radix would be better on a project with bigger benchmarks (or this one with the appropriate changes), however the Bucket sort method proved better to me for this project.
I also used AI (ChatGPT) to study the concepts, gain knowledge of new commands on how to test the program and explain what algorithm should be the best for my project. It also taught me new algorithms like Insertion sort and Binary search.

https://en.wikipedia.org/wiki/Analysis_of_algorithms

https://en.wikipedia.org/wiki/Stack_(abstract_data_type)

https://en.wikipedia.org/wiki/Insertion_sort

https://en.wikipedia.org/wiki/Binary_search

https://en.wikipedia.org/wiki/Sorting_algorithm

https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a