# The generalized Dutch Flag algorithm

It works in `O(nk)`, uses `O(k)` auxilary memory where `k` is the number of distinct elements of the array of length `n`.
The sorting is done in place.

The algorithm assumes that the data is a vector of integers from the range `0` to `k-1`.

Tests to the solution are run with `make test`.
