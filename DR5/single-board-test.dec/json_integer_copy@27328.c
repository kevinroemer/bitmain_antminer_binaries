_QWORD *__fastcall json_integer_copy(int a1)
{
  __int64 v1; // r0

  v1 = json_integer_value(a1);
  return json_integer(v1);
}
