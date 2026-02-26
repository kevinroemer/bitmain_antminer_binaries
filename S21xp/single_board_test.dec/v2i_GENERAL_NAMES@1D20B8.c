int *__fastcall v2i_GENERAL_NAMES(int a1, int a2, _DWORD *a3)
{
  int v6; // r6
  int *v7; // r5
  unsigned int v8; // r4
  int v9; // r0
  _DWORD *v10; // r1
  int v11; // r0

  v6 = OPENSSL_sk_num((int)a3);
  v7 = (int *)OPENSSL_sk_new_reserve(nullptr, v6);
  if ( v7 )
  {
    if ( v6 > 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = OPENSSL_sk_value(a3, v8++);
        v10 = v2i_GENERAL_NAME(a1, a2, v9);
        if ( !v10 )
        {
          break;
        }

        OPENSSL_sk_push(v7, (int)v10);
        if ( v6 == v8 )
        {
          return v7;
        }
      }

      v11 = (int)v7;
      v7 = nullptr;
      OPENSSL_sk_pop_free(v11, (void (__fastcall *)(int))GENERAL_NAME_free);
    }
  }
  else
  {
    ERR_put_error(34, 118, 65, (int)"crypto/x509v3/v3_alt.c", 407);
    OPENSSL_sk_free(nullptr);
  }

  return v7;
}
