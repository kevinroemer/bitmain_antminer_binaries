void __cdecl hashtable_iter_set(void *iter, json_t *value)
{
  pair_t *pair; // [sp+Ch] [bp+Ch]

  pair = (pair_t *)((char *)iter - 8);
  json_decref_2(*((json_t **)iter + 3));
  pair->value = value;
}
