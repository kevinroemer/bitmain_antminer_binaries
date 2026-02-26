int __fastcall json_array_append_0(int a1, int a2)
{
  int v2; // r0

  v2 = json_incref_0(a2);
  return json_array_append_new(a1, v2);
}
