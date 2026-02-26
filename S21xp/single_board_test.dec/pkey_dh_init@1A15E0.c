int __fastcall pkey_dh_init(_DWORD *a1)
{
  _BYTE *v2; // r4

  v2 = CRYPTO_zalloc((void *)64);
  if ( v2 )
  {
    v2[40] = 1;
    *(_DWORD *)v2 = 2048;
    *((_DWORD *)v2 + 3) = -1;
    *((_DWORD *)v2 + 1) = 2;
    a1[9] = 2;
    a1[5] = v2;
    a1[8] = v2 + 32;
    return 1;
  }
  else
  {
    ERR_put_error(5, 125, 65, (int)"crypto/dh/dh_pmeth.c", 54);
    return 0;
  }
}
