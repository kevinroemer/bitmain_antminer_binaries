int *__fastcall try_decode_PKCS12(int a1, int a2, int a3, int a4, int **a5, _DWORD *a6, int a7, int a8)
{
  int *v8; // r4
  int v10; // r0
  int v11; // r7
  const char *v12; // r4
  const char *pass; // r0
  size_t v14; // r0
  int v15; // r0
  int v16; // r11
  int v17; // r3
  int v18; // r5
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // [sp+8h] [bp-41Ch]
  int v24; // [sp+14h] [bp-410h] BYREF
  int v25; // [sp+18h] [bp-40Ch] BYREF
  int *v26; // [sp+1Ch] [bp-408h] BYREF
  _BYTE v27[1028]; // [sp+20h] [bp-404h] BYREF

  v8 = *a5;
  if ( !*a5 )
  {
    if ( a1 )
    {
      return nullptr;
    }

    v10 = d2i_PKCS12();
    v11 = v10;
    if ( v10 )
    {
      *a6 = 1;
      v24 = 0;
      v25 = 0;
      v26 = nullptr;
      if ( PKCS12_verify_mac(v10, &value, 0) || PKCS12_verify_mac(v11, 0, 0) )
      {
        v12 = &value;

LABEL_xC82C:
        if ( !PKCS12_parse(v11, v12, &v24, &v25, &v26) )
        {
          PKCS12_free(v11);
          return nullptr;
        }

        v8 = (int *)OPENSSL_sk_new_null();
        if ( v8 && (v15 = OSSL_STORE_INFO_new_PKEY(v24), (v16 = v15) != 0) )
        {
          v17 = OPENSSL_sk_push(v8, v15);
          v18 = v17;
          if ( v17 )
          {
            v19 = OSSL_STORE_INFO_new_CERT(v25);
            v18 = v19;
            if ( v19 )
            {
              v17 = OPENSSL_sk_push(v8, v19);
              if ( v17 )
              {
                while ( 1 )
                {
                  if ( OPENSSL_sk_num((int)v26) <= 0 )
                  {
                    *a5 = v8;
                    PKCS12_free(v11);
                    goto LABEL_xC7C0;
                  }

                  v20 = OPENSSL_sk_value(v26, 0);
                  v21 = OSSL_STORE_INFO_new_CERT(v20);
                  if ( !v21 )
                  {
                    goto LABEL_xC8FE;
                  }

                  v23 = v21;
                  v22 = OPENSSL_sk_push(v8, v21);
                  v17 = v23;
                  if ( !v22 )
                  {
                    break;
                  }

                  OPENSSL_sk_shift(v26);
                }

                v18 = 0;
                v16 = 0;
              }
            }
            else
            {
              v17 = 0;
            }
          }
        }
        else
        {
LABEL_xC8FE:
          v17 = 0;
          v18 = 0;
          v16 = 0;
        }

        OSSL_STORE_INFO_free(v17);
        OSSL_STORE_INFO_free(v18);
        OSSL_STORE_INFO_free(v16);
        OPENSSL_sk_pop_free((int)v8, (void (__fastcall *)(int))OSSL_STORE_INFO_free);
        EVP_PKEY_free(v24);
        X509_free(v25);
        OPENSSL_sk_pop_free((int)v26, (void (__fastcall *)(int))X509_free);
        *a5 = nullptr;
        PKCS12_free(v11);
        return nullptr;
      }

      pass = (const char *)file_get_pass(a7, (int)v27, 1024, (int)"PKCS12 import password", a8);
      v12 = pass;
      if ( pass )
      {
        v14 = strlen(pass);
        if ( PKCS12_verify_mac(v11, v12, v14) )
        {
          goto LABEL_xC82C;
        }

        ERR_put_error(44, 122, 113, (int)"crypto/store/loader_file.c", 237);
      }
      else
      {
        ERR_put_error(44, 122, 114, (int)"crypto/store/loader_file.c", 232);
      }
    }

    PKCS12_free(v11);
    return nullptr;
  }

LABEL_xC7C0:
  *a6 = 1;
  return OPENSSL_sk_shift(v8);
}
