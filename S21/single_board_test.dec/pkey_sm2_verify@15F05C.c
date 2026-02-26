int __fastcall pkey_sm2_verify(int a1, int a2, int a3, int a4, int a5)
{
  return sm2_verify(a4, a5, a2, a3, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
}
