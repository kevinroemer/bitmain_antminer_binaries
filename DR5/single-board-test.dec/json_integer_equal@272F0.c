bool __fastcall json_integer_equal(int a1, int a2)
{
  __int64 v2; // r4

  v2 = json_integer_value(a1);
  return v2 == json_integer_value(a2);
}
