int __fastcall X509_PUBKEY_set0_param(int *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  _DWORD *v8; // r3
  void *v9; // r0
  int v10; // r2

  result = X509_ALGOR_set0(*a1, a2, a3, a4);
  if ( result )
  {
    if ( a5 )
    {
      v8 = (_DWORD *)a1[1];
      v9 = (void *)v8[2];
      if ( v9 )
      {
        CRYPTO_free(v9);
        v8 = (_DWORD *)a1[1];
      }

      v10 = v8[3];
      v8[2] = a5;
      *v8 = a6;
      v8[3] = v10 & 0xFFFFFFF0 | 8;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
