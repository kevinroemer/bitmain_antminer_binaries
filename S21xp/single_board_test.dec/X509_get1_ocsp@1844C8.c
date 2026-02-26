int __fastcall X509_get1_ocsp(int a1)
{
  int result; // r0
  _DWORD *v2; // r6
  int *v3; // r7
  signed int i; // r4
  int *v5; // r5
  _DWORD *v6; // r3
  int v7; // r5
  unsigned __int8 *v8; // r11
  int v9; // r10
  unsigned __int8 *v10; // r0
  unsigned __int8 *v11; // r0
  unsigned __int8 *v12; // r5

  result = X509_get_ext_d2i(a1);
  v2 = (_DWORD *)result;
  if ( result )
  {
    v3 = nullptr;
    for ( i = 0; i < OPENSSL_sk_num((int)v2); ++i )
    {
      v5 = (int *)OPENSSL_sk_value(v2, i);
      if ( OBJ_obj2nid(*v5) == (char *)178 )
      {
        v6 = (_DWORD *)v5[1];
        if ( *v6 == 6 )
        {
          v7 = v6[1];
          if ( *(_DWORD *)(v7 + 4) == 22 )
          {
            v8 = *(unsigned __int8 **)(v7 + 8);
            if ( v8 )
            {
              if ( *(_DWORD *)v7 )
              {
                v9 = *(_DWORD *)v7;
                if ( !memchr(*(const void **)(v7 + 8), 0, *(_DWORD *)v7) )
                {
                  v10 = v8;
                  if ( !v3 )
                  {
                    v3 = (int *)OPENSSL_sk_new(sk_strcmp);
                    if ( !v3 )
                    {
                      goto LABEL_x588;
                    }

                    v10 = *(unsigned __int8 **)(v7 + 8);
                    v9 = *(_DWORD *)v7;
                  }

                  v11 = CRYPTO_strndup(v10, v9);
                  v12 = v11;
                  if ( !v11 )
                  {
                    goto LABEL_x582;
                  }

                  if ( OPENSSL_sk_find((int)v3, (int)v11) == -1 )
                  {
                    if ( !OPENSSL_sk_push(v3, (int)v12) )
                    {
                      CRYPTO_free(v12);

LABEL_x582:
                      X509_email_free((int)v3);

LABEL_x588:
                      v3 = nullptr;
                      break;
                    }
                  }
                  else
                  {
                    CRYPTO_free(v12);
                  }
                }
              }
            }
          }
        }
      }
    }

    AUTHORITY_INFO_ACCESS_free((int)v2);
    return (int)v3;
  }

  return result;
}
