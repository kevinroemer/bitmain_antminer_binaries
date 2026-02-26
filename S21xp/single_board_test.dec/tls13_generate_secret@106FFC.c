int __fastcall tls13_generate_secret(_DWORD *a1, int a2, int a3, void *a4, signed int a5, int a6)
{
  int v10; // r4
  signed int v11; // r0
  int v12; // r0
  int v13; // r9
  _BYTE *v14; // r10
  int v15; // r6
  size_t v17; // [sp+1Ch] [bp-90h]
  size_t n; // [sp+24h] [bp-88h] BYREF
  _BYTE v19[64]; // [sp+28h] [bp-84h] BYREF
  _BYTE v20[68]; // [sp+68h] [bp-44h] BYREF

  v10 = EVP_PKEY_CTX_new_id(1036, 0);
  if ( v10 )
  {
    v11 = EVP_MD_size(a2);
    if ( v11 < 0 )
    {
      v15 = 0;
      ossl_statem_fatal(a1, 80, 591, 68, (int)"ssl/tls13_enc.c", 192);
      EVP_PKEY_CTX_free(v10);
      return v15;
    }

    n = v11;
    if ( a4 )
    {
      if ( a3 )
      {
        goto LABEL_x7038;
      }
    }
    else
    {
      a5 = v11;
      a4 = &default_zeros;
      if ( a3 )
      {
LABEL_x7038:
        v12 = EVP_MD_CTX_new(v11);
        v13 = v12;
        if ( v12 && EVP_DigestInit_ex(v12, a2, 0) > 0 && EVP_DigestFinal_ex(v13, v20, 0) > 0 )
        {
          EVP_MD_CTX_free(v13);
          if ( tls13_hkdf_expand(a1, a2, a3, (int)"derived", 7u, (int)v20, n, (int)v19, n, 1) )
          {
            v14 = v19;
            v17 = n;
            goto LABEL_x70A0;
          }

          EVP_PKEY_CTX_free(v10);
        }
        else
        {
          ossl_statem_fatal(a1, 80, 591, 68, (int)"ssl/tls13_enc.c", 214);
          EVP_MD_CTX_free(v13);
          EVP_PKEY_CTX_free(v10);
        }

        return 0;
      }
    }

    v17 = a3;
    v14 = &default_zeros;

LABEL_x70A0:
    if ( EVP_PKEY_derive_init(v10) <= 0
      || (v15 = 1, EVP_PKEY_CTX_ctrl(v10, -1, 1024, 4103, 1, 0) <= 0)
      || EVP_PKEY_CTX_ctrl(v10, -1, 1024, 4099, 0, a2) <= 0
      || EVP_PKEY_CTX_ctrl(v10, -1, 1024, 4101, a5, a4) <= 0
      || EVP_PKEY_CTX_ctrl(v10, -1, 1024, 4100, v17, v14) <= 0
      || EVP_PKEY_derive(v10, a6, &n) <= 0 )
    {
      v15 = 0;
      ossl_statem_fatal(a1, 80, 591, 68, (int)"ssl/tls13_enc.c", 247);
    }

    EVP_PKEY_CTX_free(v10);
    if ( v14 == v19 )
    {
      OPENSSL_cleanse((int)v14, n);
    }

    return v15;
  }

  ossl_statem_fatal(a1, 80, 591, 68, (int)"ssl/tls13_enc.c", 184);
  return 0;
}
