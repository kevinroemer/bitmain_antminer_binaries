void __fastcall pkey_free_gost94(int a1)
{
  _DWORD *v1; // r0

  v1 = *(_DWORD **)(a1 + 20);
  if ( v1 )
  {
    DSA_free(v1);
  }
}
