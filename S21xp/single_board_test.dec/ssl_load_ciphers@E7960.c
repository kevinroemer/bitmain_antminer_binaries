int ssl_load_ciphers()
{
  int *v0; // r5
  int *v1; // r4
  int v2; // r0
  int v3; // r0
  int cipherbyname; // r0
  int v5; // r2
  int *v6; // r6
  _DWORD *v7; // r4
  int *v8; // r5
  int v9; // r0
  int v10; // r0
  int digestbyname; // r0
  int v12; // r2
  int str; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  char v18; // r3
  int result; // r0
  int v20; // [sp+8h] [bp-8h] BYREF
  int v21; // [sp+Ch] [bp-4h] BYREF

  disabled_enc_mask = 0;
  v0 = (int *)&ssl_cipher_methods;
  v1 = (int *)&unk_20E970;
  ssl_sort_cipher_list();
  do
  {
    while ( 1 )
    {
      v2 = *(v1 - 10);
      __pld(v1);
      if ( v2 )
      {
        break;
      }

      *v0 = 0;

LABEL_x986:
      v1 += 2;
      ++v0;
      if ( v1 == &dword_20EA20 )
      {
        goto LABEL_x9BE;
      }
    }

    v3 = ((int (*)(void))OBJ_nid2sn)();
    cipherbyname = EVP_get_cipherbyname(v3);
    *v0 = cipherbyname;
    if ( cipherbyname )
    {
      goto LABEL_x986;
    }

    v5 = *(v1 - 11);
    v1 += 2;
    ++v0;
    disabled_enc_mask |= v5;
  }
  while ( v1 != &dword_20EA20 );

LABEL_x9BE:
  v6 = &ssl_mac_secret_size;
  v7 = &unk_20E9FC;
  disabled_mac_mask = 0;
  v8 = &disabled_mac_mask;
  do
  {
    while ( 1 )
    {
      v10 = OBJ_nid2sn(*(v7 - 1));
      digestbyname = EVP_get_digestbyname(v10);
      v8[1] = digestbyname;
      ++v8;
      if ( digestbyname )
      {
        break;
      }

      v12 = *(v7 - 2);
      v7 += 2;
      ++v6;
      disabled_mac_mask |= v12;
      if ( v7 == (_DWORD *)&unk_20EA5C )
      {
        goto LABEL_xA24;
      }
    }

    v9 = EVP_MD_size(digestbyname);
    if ( v9 < 0 )
    {
      return 0;
    }

    v7 += 2;
    *v6++ = v9;
  }
  while ( v7 != (_DWORD *)&unk_20EA5C );

LABEL_xA24:
  if ( !ssl_digest_methods || !dword_21B6164 )
  {
    return 0;
  }

  disabled_mkey_mask = 0;
  disabled_auth_mask = 0;
  v20 = 0;
  v21 = 0;
  str = EVP_PKEY_asn1_find_str((int)&v20, "gost-mac");
  if ( str )
  {
    if ( EVP_PKEY_asn1_get0_info(&v21, 0, 0, 0, 0, str) <= 0 )
    {
      v21 = 0;
    }
  }

  ENGINE_finish(v20);
  dword_28523C = v21;
  if ( v21 )
  {
    dword_21B619C = 32;
  }
  else
  {
    disabled_mac_mask |= 8u;
  }

  v20 = 0;
  v21 = 0;
  v14 = EVP_PKEY_asn1_find_str((int)&v20, "gost-mac-12");
  if ( v14 )
  {
    if ( EVP_PKEY_asn1_get0_info(&v21, 0, 0, 0, 0, v14) <= 0 )
    {
      v21 = 0;
    }
  }

  ENGINE_finish(v20);
  dword_28524C = v21;
  if ( v21 )
  {
    dword_21B61AC = 32;
  }
  else
  {
    disabled_mac_mask |= 256u;
  }

  v20 = 0;
  v21 = 0;
  v15 = EVP_PKEY_asn1_find_str((int)&v20, "gost2001");
  if ( v15 )
  {
    if ( EVP_PKEY_asn1_get0_info(&v21, 0, 0, 0, 0, v15) <= 0 )
    {
      v21 = 0;
    }
  }

  ENGINE_finish(v20);
  if ( !v21 )
  {
    disabled_auth_mask |= 160u;
  }

  v20 = 0;
  v21 = 0;
  v16 = EVP_PKEY_asn1_find_str((int)&v20, "gost2012_256");
  if ( v16 )
  {
    if ( EVP_PKEY_asn1_get0_info(&v21, 0, 0, 0, 0, v16) <= 0 )
    {
      v21 = 0;
    }
  }

  ENGINE_finish(v20);
  if ( !v21 )
  {
    disabled_auth_mask |= 128u;
  }

  v20 = 0;
  v21 = 0;
  v17 = EVP_PKEY_asn1_find_str((int)&v20, "gost2012_512");
  if ( v17 )
  {
    if ( EVP_PKEY_asn1_get0_info(&v21, 0, 0, 0, 0, v17) <= 0 )
    {
      v21 = 0;
    }
  }

  ENGINE_finish(v20);
  if ( v21 )
  {
    v18 = disabled_auth_mask;
  }
  else
  {
    v18 = disabled_auth_mask | 0x80;
    disabled_auth_mask |= 128u;
  }

  result = 1;
  if ( (v18 & 0xA0) == 160 )
  {
    disabled_mkey_mask |= 16u;
  }

  return result;
}
