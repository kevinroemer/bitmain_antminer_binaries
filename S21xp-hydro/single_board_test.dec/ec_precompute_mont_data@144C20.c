int __fastcall ec_precompute_mont_data(int a1)
{
  void **v2; // r0
  void **v3; // r5
  int v4; // r4
  int v6; // r0
  int v7; // r0

  v2 = (void **)BN_CTX_new();
  v3 = v2;
  if ( *(int *)(a1 + 52) < 0 )
  {
    v6 = *(_DWORD *)(a1 + 172);
    if ( v6 )
    {
      BN_MONT_CTX_free(v6);
      *(_DWORD *)(a1 + 172) = 0;
    }

    if ( v3 )
    {
      v7 = BN_MONT_CTX_new();
      v4 = v7;
      *(_DWORD *)(a1 + 172) = v7;
      if ( v7 )
      {
        v4 = 1;
        if ( !BN_MONT_CTX_set(v7, a1 + 8, v3) )
        {
          v4 = 0;
          BN_MONT_CTX_free(*(_DWORD *)(a1 + 172));
          *(_DWORD *)(a1 + 172) = 0;
        }
      }

      goto LABEL_xC34;
    }
  }

  else if ( v2 )
  {
    v4 = 0;

LABEL_xC34:
    BN_CTX_free(v3);
    return v4;
  }

  return 0;
}
