int __fastcall tls13_hkdf_expand(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v13; // r4
  int v15; // r9
  int v16; // r1
  int v18; // r0
  int v19; // [sp+8h] [bp-164h] BYREF
  _BYTE v20[24]; // [sp+Ch] [bp-160h] BYREF
  _BYTE v21[328]; // [sp+24h] [bp-148h] BYREF

  v13 = EVP_PKEY_CTX_new_id(1036, 0);
  if ( !v13 )
  {
    return 0;
  }

  if ( a5 > 249 )
  {
    if ( a10 )
    {
      ossl_statem_fatal(a1, 80, 561, 68, (int)"ssl/tls13_enc.c", 58);
    }
    else
    {
      ERR_put_error(20, 561, 367, "ssl/tls13_enc.c", 64);
    }

    EVP_PKEY_CTX_free(v13);
    return 0;
  }

  v15 = EVP_MD_size(a2);
  if ( !WPACKET_init_static_len(v20, v21, 323, 0) )
  {
    goto LABEL_x8F90;
  }

  if ( !WPACKET_put_bytes__(v20, v16, a9, 0, 2) )
  {
    goto LABEL_x8F90;
  }

  if ( !WPACKET_start_sub_packet_len__(v20, 1) )
  {
    goto LABEL_x8F90;
  }

  if ( !WPACKET_memcpy(v20) )
  {
    goto LABEL_x8F90;
  }

  if ( !WPACKET_memcpy(v20) )
  {
    goto LABEL_x8F90;
  }

  if ( !WPACKET_close(v20) )
  {
    goto LABEL_x8F90;
  }

  if ( !a6 )
  {
    a7 = 0;
  }

  if ( WPACKET_sub_memcpy__(v20, a6, a7, 1) && WPACKET_get_total_written(v20, &v19) && WPACKET_finish(v20) )
  {
    if ( EVP_PKEY_derive_init(v13) <= 0
      || EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4103, 2, 0) <= 0
      || EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4099, 0, a2) <= 0
      || EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4101, v15, a3) <= 0
      || EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4102, v19, v21) <= 0
      || EVP_PKEY_derive(v13, a8, &a9) <= 0 )
    {
      EVP_PKEY_CTX_free(v13);
      if ( a10 )
      {
        ossl_statem_fatal(a1, 80, 561, 68, (int)"ssl/tls13_enc.c", 104);
      }
      else
      {
        ERR_put_error(20, 561, 68, "ssl/tls13_enc.c", 106);
      }

      v18 = 1;
    }
    else
    {
      EVP_PKEY_CTX_free(v13);
      v18 = 0;
    }

    return v18 ^ 1;
  }
  else
  {
LABEL_x8F90:
    EVP_PKEY_CTX_free(v13);
    WPACKET_cleanup(v20);
    if ( a10 )
    {
      ossl_statem_fatal(a1, 80, 561, 68, (int)"ssl/tls13_enc.c", 85);
      return 0;
    }
    else
    {
      ERR_put_error(20, 561, 68, "ssl/tls13_enc.c", 87);
      return a10;
    }
  }
}
