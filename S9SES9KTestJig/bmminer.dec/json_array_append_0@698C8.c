int __cdecl json_array_append_0(json_t *array, json_t *value)
{
  json_t *v2; // r0

  v2 = json_incref_1(value);
  return json_array_append_new(array, v2);
}
