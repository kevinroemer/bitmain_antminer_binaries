int *__fastcall get_email(int *a1, _DWORD *a2)
{
  int *v4; // r8
  int v5; // r4
  signed int index_by_NID; // r0
  int entry; // r0
  int data; // r0
  int *v9; // r5
  unsigned __int8 *v10; // r10
  int v11; // r11
  unsigned __int8 *v12; // r0
  unsigned __int8 *v13; // r0
  unsigned __int8 *v14; // r5
  signed int i; // r4
  _DWORD *v16; // r0
  int v17; // r5
  unsigned __int8 *v18; // r11
  int v19; // r10
  unsigned __int8 *v20; // r0
  unsigned __int8 *v21; // r0

  v4 = nullptr;
  v5 = -1;
  while ( 1 )
  {
    index_by_NID = X509_NAME_get_index_by_NID(a1, 48u, v5);
    v5 = index_by_NID;
    if ( index_by_NID < 0 )
    {
      break;
    }

    entry = X509_NAME_get_entry(a1, index_by_NID);
    data = X509_NAME_ENTRY_get_data(entry);
    v9 = (int *)data;
    if ( *(_DWORD *)(data + 4) == 22 )
    {
      v10 = *(unsigned __int8 **)(data + 8);
      if ( v10 )
      {
        if ( *(_DWORD *)data )
        {
          v11 = *(_DWORD *)data;
          if ( !memchr(*(const void **)(data + 8), 0, *(_DWORD *)data) )
          {
            v12 = v10;
            if ( !v4 )
            {
              v4 = (int *)OPENSSL_sk_new(sk_strcmp);
              if ( !v4 )
              {
                return nullptr;
              }

              v12 = (unsigned __int8 *)v9[2];
              v11 = *v9;
            }

            v13 = CRYPTO_strndup(v12, v11);
            v14 = v13;
            if ( !v13 )
            {
              goto LABEL_x68C4;
            }

            if ( OPENSSL_sk_find((int)v4, (int)v13) == -1 )
            {
              if ( !OPENSSL_sk_push(v4, (int)v14) )
              {
LABEL_x68BA:
                CRYPTO_free(v14);

LABEL_x68C4:
                X509_email_free((int)v4);
                return nullptr;
              }
            }
            else
            {
              CRYPTO_free(v14);
            }
          }
        }
      }
    }
  }

  for ( i = 0; i < OPENSSL_sk_num((int)a2); ++i )
  {
    v16 = (_DWORD *)OPENSSL_sk_value(a2, i);
    if ( *v16 == 1 )
    {
      v17 = v16[1];
      if ( *(_DWORD *)(v17 + 4) == 22 )
      {
        v18 = *(unsigned __int8 **)(v17 + 8);
        if ( v18 )
        {
          if ( *(_DWORD *)v17 )
          {
            v19 = *(_DWORD *)v17;
            if ( !memchr(*(const void **)(v17 + 8), 0, *(_DWORD *)v17) )
            {
              v20 = v18;
              if ( !v4 )
              {
                v4 = (int *)OPENSSL_sk_new(sk_strcmp);
                if ( !v4 )
                {
                  return nullptr;
                }

                v20 = *(unsigned __int8 **)(v17 + 8);
                v19 = *(_DWORD *)v17;
              }

              v21 = CRYPTO_strndup(v20, v19);
              v14 = v21;
              if ( !v21 )
              {
                goto LABEL_x68C4;
              }

              if ( OPENSSL_sk_find((int)v4, (int)v21) == -1 )
              {
                if ( !OPENSSL_sk_push(v4, (int)v14) )
                {
                  goto LABEL_x68BA;
                }
              }
              else
              {
                CRYPTO_free(v14);
              }
            }
          }
        }
      }
    }
  }

  return v4;
}
