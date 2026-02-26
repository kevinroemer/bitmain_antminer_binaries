int __fastcall json_object_set_nocheck(int a1, int a2, int a3)
{
  int v3; // r0

  v3 = json_incref(a3);
  return json_object_set_new_nocheck(a1, a2, v3);
}
