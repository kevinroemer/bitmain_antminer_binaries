void __fastcall bn_free(void ***a1, int a2)
{
  void **v3; // r0

  v3 = *a1;
  if ( v3 )
  {
    if ( (*(_DWORD *)(a2 + 20) & 1) != 0 )
    {
      BN_clear_free((int)v3);
    }
    else
    {
      BN_free(v3);
    }

    *a1 = nullptr;
  }
}
