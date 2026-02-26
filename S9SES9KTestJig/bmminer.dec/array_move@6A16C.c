void __cdecl array_move(json_array_t *array, size_t dest, size_t src, size_t count)
{
  memmove(&array->table[dest], &array->table[src], 4 * count);
}
