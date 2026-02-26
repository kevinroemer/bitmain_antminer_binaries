int __cdecl json_integer_equal(json_t *integer1, json_t *integer2)
{
  json_int_t v2; // r4

  v2 = json_integer_value(integer1);
  return v2 == json_integer_value(integer2);
}
