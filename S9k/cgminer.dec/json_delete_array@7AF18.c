void __cdecl json_delete_array(json_array_t *array)
{
  size_t i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < array->entries; ++i )
  {
    json_decref_2(array->table[i]);
  }

  jsonp_free(array->table);
  jsonp_free(array);
}
