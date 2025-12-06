Smart pointer
1) unique pointer -> owns sole ownership of resource and delete it when object goes out of scope.
2) shared pointer -> shared ownership, automatically deallocating memory when no owner remains.
3) weak pointer -> work with shared pointer to avoid circular reference.

RAII(resource acquisition is initialization)
