int __fastcall DSO_free(_DWORD *a1)
{
  int v3; // r3
  int (__fastcall *v4)(_DWORD *); // r2
  int (__fastcall *v5)(_DWORD *); // r3
  void *v6; // r0
  void *v7; // r0

  if ( !a1 )
  {
    ERR_put_error(37, 111, 67, (int)"dso_lib.c", 136);
    return 0;
  }

  if ( CRYPTO_add_lock(a1 + 2, -1, 28, (int)"dso_lib.c", 140) > 0 )
  {
    return 1;
  }

  v3 = *a1;
  v4 = *(int (__fastcall **)(_DWORD *))(*a1 + 8);
  if ( v4 )
  {
    if ( !v4(a1) )
    {
      ERR_put_error(37, 111, 107, (int)"dso_lib.c", 154);
      return 0;
    }

    v3 = *a1;
  }

  v5 = *(int (__fastcall **)(_DWORD *))(v3 + 36);
  if ( v5 && !v5(a1) )
  {
    ERR_put_error(37, 111, 102, (int)"dso_lib.c", 159);
    return 0;
  }
  else
  {
    sk_free((_DWORD *)a1[1]);
    v6 = (void *)a1[8];
    if ( v6 )
    {
      CRYPTO_free(v6);
    }

    v7 = (void *)a1[9];
    if ( v7 )
    {
      CRYPTO_free(v7);
    }

    CRYPTO_free(a1);
    return 1;
  }
}
