json_t *__cdecl json_integer_copy(const json_t *integer)
{
  json_int_t v1; // r0

  v1 = json_integer_value(integer);
  return json_integer(v1);
}
