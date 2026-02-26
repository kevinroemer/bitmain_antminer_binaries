void __fastcall pkey_free_gost01(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    EC_KEY_free(v1);
  }
}
