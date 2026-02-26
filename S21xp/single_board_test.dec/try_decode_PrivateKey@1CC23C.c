int __fastcall try_decode_PrivateKey(char *a1, int a2, int a3, int a4, int a5, int *a6)
{
  int v8; // r0
  int v9; // r4
  int v10; // r10
  int result; // r0
  int v12; // r2
  int *str; // r0
  int *first; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r5
  int (__fastcall *pkey_asn1_meths)(int, _DWORD, int *); // r6
  int v19; // r8
  int i; // r4
  int v21; // r0
  int v22; // r10
  int v23; // r4
  int v24; // r7
  int v25; // [sp+4h] [bp-20h]
  _DWORD v26[2]; // [sp+Ch] [bp-18h] BYREF
  int v27; // [sp+14h] [bp-10h] BYREF
  int *v28; // [sp+18h] [bp-Ch] BYREF
  int v29; // [sp+1Ch] [bp-8h] BYREF

  v26[0] = a3;
  if ( a1 )
  {
    if ( !strcmp(a1, "PRIVATE KEY") )
    {
      v8 = d2i_PKCS8_PRIV_KEY_INFO(0, (int)v26, a4);
      v9 = v8;
      v10 = v8;
      *a6 = 1;
      if ( v8 )
      {
        v10 = EVP_PKCS82PKEY(v8);
      }

      PKCS8_PRIV_KEY_INFO_free(v9);
    }
    else
    {
      v12 = pem_check_suffix(a1, "PRIVATE KEY");
      if ( v12 <= 0 )
      {
        return 0;
      }

      str = (int *)EVP_PKEY_asn1_find_str(0, a1, v12);
      if ( !str )
      {
        return 0;
      }

      *a6 = 1;
      v10 = d2i_PrivateKey(*str, nullptr, v26, a4);
    }
  }
  else
  {
    first = (int *)ENGINE_get_first();
    v17 = (int)first;
    if ( first )
    {
      v25 = 0;
      do
      {
        pkey_asn1_meths = (int (__fastcall *)(int, _DWORD, int *))ENGINE_get_pkey_asn1_meths(v17);
        if ( pkey_asn1_meths )
        {
          v27 = 0;
          v19 = pkey_asn1_meths(v17, 0, &v27);
          if ( v19 > 0 )
          {
            for ( i = 0; i != v19; ++i )
            {
              while ( 1 )
              {
                v28 = nullptr;
                v29 = v26[0];
                if ( ((int (__fastcall *)(int, int **, _DWORD, _DWORD))pkey_asn1_meths)(
                       v17,
                       &v28,
                       0,
                       *(_DWORD *)(v27 + 4 * i)) )
                {
                  if ( v28 )
                  {
                    if ( (v28[2] & 1) == 0 )
                    {
                      v21 = d2i_PrivateKey(*v28, nullptr, &v29, a4);
                      if ( v21 )
                      {
                        break;
                      }
                    }
                  }
                }

                if ( v19 == ++i )
                {
                  goto LABEL_x374;
                }
              }

              if ( v25 )
              {
                EVP_PKEY_free(v21);
              }
              else
              {
                v25 = v21;
              }

              ++*a6;
            }
          }
        }

LABEL_x374:
        first = (int *)ENGINE_get_next(v17);
        v17 = (int)first;
      }
      while ( first );

      v22 = v25;
    }
    else
    {
      v22 = 0;
    }

    v23 = 0;
    v24 = v22;
    while ( v23 < EVP_PKEY_asn1_get_count((int)first, v15, v16) )
    {
      v29 = v26[0];
      first = (int *)EVP_PKEY_asn1_get0(v23);
      v15 = first[2] & 1;
      if ( !v15 )
      {
        first = (int *)d2i_PrivateKey(*first, nullptr, &v29, a4);
        if ( first )
        {
          if ( v24 )
          {
            first = (int *)EVP_PKEY_free((int)first);
          }
          else
          {
            v24 = (int)first;
          }

          ++*a6;
        }
      }

      ++v23;
    }

    v10 = v24;
    if ( *a6 > 1 )
    {
      EVP_PKEY_free(v24);
      return 0;
    }
  }

  if ( !v10 )
  {
    return 0;
  }

  result = OSSL_STORE_INFO_new_PKEY(v10);
  if ( !result )
  {
    EVP_PKEY_free(v10);
    return 0;
  }

  return result;
}
