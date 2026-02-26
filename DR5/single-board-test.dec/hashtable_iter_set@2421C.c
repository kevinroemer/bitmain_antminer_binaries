int __fastcall hashtable_iter_set(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+Ch] [bp+Ch]

  v4 = a1 - 4;
  result = json_decref_0(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(v4 + 12) = a2;
  return result;
}
