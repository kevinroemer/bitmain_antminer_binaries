int __fastcall tls_psk_do_binder(_DWORD *a1, int a2, int a3, int a4, int a5, _DWORD *a6, _DWORD *a7, int a8, int a9)
{
  int v11; // r7
  const char *v12; // r10
  _DWORD *v13; // r11
  int secret; // r0
  int v15; // r0
  int v16; // r4
  int v17; // r11
  int v18; // r6
  int v20; // r0
  int v21; // r0
  int v22; // r2
  int v23; // r3
  int v24; // r1
  unsigned int v25; // r0
  unsigned int v26; // lr
  unsigned int v27; // lr
  unsigned int v28; // r3
  int v29; // r3
  int v32; // [sp+24h] [bp-108h] BYREF
  _BYTE v33[64]; // [sp+28h] [bp-104h] BYREF
  _BYTE v34[64]; // [sp+68h] [bp-C4h] BYREF
  _BYTE v35[64]; // [sp+A8h] [bp-84h] BYREF
  _DWORD v36[17]; // [sp+E8h] [bp-44h] BYREF

  v11 = EVP_MD_size(a2);
  if ( v11 < 0 )
  {
    v16 = 0;
    v18 = -1;
    v17 = 0;
    ossl_statem_fatal(a1, 80, 506, 68, "ssl/statem/extensions.c", 1495);
    goto LABEL_x3614;
  }

  if ( !a9 )
  {
    v12 = "res binder";

LABEL_x34E2:
    v13 = a1 + 51;
    goto LABEL_x34E6;
  }

  if ( a1[26] != 2 || *(_DWORD *)(a1[285] + 480) )
  {
    if ( a1[7] )
    {
      v12 = "ext binder";
      goto LABEL_x34E2;
    }
  }
  else
  {
    if ( a1[7] )
    {
      v12 = "ext binder";
      goto LABEL_x34E2;
    }

    if ( a7[120] )
    {
      v12 = "ext binder";
      goto LABEL_x34E2;
    }
  }

  v13 = a7 + 2;
  v12 = "ext binder";

LABEL_x34E6:
  secret = tls13_generate_secret(a1, a2, 0, a7 + 18, a7[1], v13);
  if ( !secret )
  {
    v16 = 0;
    v18 = -1;
    v17 = 0;
    goto LABEL_x3614;
  }

  v15 = EVP_MD_CTX_new(secret);
  v16 = v15;
  if ( !v15 || EVP_DigestInit_ex(v15, a2, 0) <= 0 || EVP_DigestFinal_ex(v16, v33, 0) <= 0 )
  {
    v18 = -1;
    ossl_statem_fatal(a1, 80, 506, 68, "ssl/statem/extensions.c", 1542);
    v17 = 0;
    goto LABEL_x3614;
  }

  if ( !tls13_hkdf_expand(a1, a2, v13, v12, 10, v33, v11, v34, v11, 1) )
  {
    v17 = 0;
    v18 = -1;
    goto LABEL_x3614;
  }

  if ( !tls13_derive_finishedkey(a1, a2, v34, v35, v11) )
  {
    v17 = 0;
    v18 = -1;
    goto LABEL_x3614;
  }

  if ( EVP_DigestInit_ex(v16, a2, 0) <= 0 )
  {
    v23 = 1561;
    goto LABEL_x36B8;
  }

  if ( a1[275] == 1 )
  {
    v21 = BIO_ctrl(*(_DWORD *)(a1[31] + 212), 3, 0, v36);
    v22 = v21;
    if ( v21 <= 0 )
    {
      ossl_statem_fatal(a1, 80, 506, 332, "ssl/statem/extensions.c", 1579);
      goto LABEL_x36CA;
    }

    if ( a1[7] )
    {
      if ( (unsigned int)v21 <= 3 )
      {
        goto LABEL_x36B0;
      }

      v24 = v36[0];
      v25 = *(unsigned __int8 *)(v36[0] + 3)
          | (*(unsigned __int8 *)(v36[0] + 2) << 8)
          | (*(unsigned __int8 *)(v36[0] + 1) << 16);
      if ( v25 > v22 - 4
        || (v26 = v22 - 4 - v25, v26 <= 3)
        || (v27 = v26 - 4,
            v28 = (*(unsigned __int8 *)(v25 + v36[0] + 4 + 2) << 8)
                | (*(unsigned __int8 *)(v25 + v36[0] + 4 + 1) << 16)
                | *(unsigned __int8 *)(v25 + v36[0] + 4 + 3),
            v28 > v27) )
      {
LABEL_x36B0:
        v23 = 1597;
        goto LABEL_x36B8;
      }

      v22 -= v27 - v28;
    }
    else
    {
      v24 = v36[0];
    }

    if ( EVP_DigestUpdate(v16, v24, v22) > 0 )
    {
      goto LABEL_x358E;
    }

    v23 = 1605;

LABEL_x36B8:
    ossl_statem_fatal(a1, 80, 506, 68, "ssl/statem/extensions.c", v23);

LABEL_x36CA:
    v18 = -1;
    v17 = 0;
    goto LABEL_x3614;
  }

LABEL_x358E:
  if ( EVP_DigestUpdate(v16, a3, a4) <= 0 || EVP_DigestFinal_ex(v16, v33, 0) <= 0 )
  {
    v23 = 1613;
    goto LABEL_x36B8;
  }

  v17 = EVP_PKEY_new_raw_private_key(855, 0, v35, v11);
  if ( !v17 )
  {
    v29 = 1621;
    goto LABEL_x3766;
  }

  if ( !a8 )
  {
    a6 = v36;
  }

  v32 = v11;
  if ( EVP_DigestSignInit(v16, 0, a2) <= 0
    || EVP_DigestUpdate(v16, v33, v11) <= 0
    || EVP_DigestSignFinal(v16, a6, &v32) <= 0
    || v11 != v32 )
  {
    v29 = 1634;

LABEL_x3766:
    ossl_statem_fatal(a1, 80, 506, 68, "ssl/statem/extensions.c", v29);
    v18 = -1;
    goto LABEL_x3614;
  }

  if ( a8 )
  {
    v18 = 1;
  }
  else
  {
    v20 = CRYPTO_memcmp(a5, a6, v11);
    v18 = v20 == 0;
    if ( v20 )
    {
      ossl_statem_fatal(a1, 47, 506, 253, "ssl/statem/extensions.c", 1645);
    }
  }

LABEL_x3614:
  OPENSSL_cleanse((int)v34, 64u);
  OPENSSL_cleanse((int)v35, 64u);
  EVP_PKEY_free(v17);
  EVP_MD_CTX_free(v16);
  return v18;
}
