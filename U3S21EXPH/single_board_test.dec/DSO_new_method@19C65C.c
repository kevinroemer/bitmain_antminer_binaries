int *__fastcall DSO_new_method(int a1)
{
  int *v2; // r0
  int *v3; // r4
  _DWORD *v4; // r6
  int (__fastcall *v5)(int *); // r3
  int *v7; // r0
  int *v8; // r0

  if ( !default_DSO_meth )
  {
    default_DSO_meth = DSO_METHOD_openssl();
  }

  v2 = (int *)CRYPTO_malloc(40, (int)"dso_lib.c", 106);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 40u);
    v4 = sk_new_null();
    v3[1] = (int)v4;
    if ( v4 )
    {
      if ( !a1 )
      {
        a1 = default_DSO_meth;
      }

      v5 = *(int (__fastcall **)(int *))(a1 + 32);
      *v3 = a1;
      v3[2] = 1;
      if ( v5 )
      {
        if ( !v5(v3) )
        {
          v7 = v3;
          v3 = nullptr;
          CRYPTO_free(v7);
        }
      }
    }
    else
    {
      ERR_put_error(37, 113, 65, (int)"dso_lib.c", 115);
      v8 = v3;
      v3 = nullptr;
      CRYPTO_free(v8);
    }
  }
  else
  {
    ERR_put_error(37, 113, 65, (int)"dso_lib.c", 108);
  }

  return v3;
}
