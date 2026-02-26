int __cdecl json_array_equal(json_t *array1, json_t *array2)
{
  json_t *value2; // [sp+8h] [bp+8h]
  json_t *value1; // [sp+Ch] [bp+Ch]
  size_t size; // [sp+10h] [bp+10h]
  size_t i; // [sp+14h] [bp+14h]

  size = json_array_size(array1);
  if ( json_array_size(array2) != size )
  {
    return 0;
  }

  for ( i = 0; i < size; ++i )
  {
    value1 = json_array_get(array1, i);
    value2 = json_array_get(array2, i);
    if ( !json_equal(value1, value2) )
    {
      return 0;
    }
  }

  return 1;
}
