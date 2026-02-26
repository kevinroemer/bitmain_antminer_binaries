int __fastcall tls_construct_stoc_key_share(_DWORD *a1, int a2)
{
  int v4; // r6
  int v5; // r3
  int v7; // r1
  int v8; // r3
  int v9; // r1
  int pkey; // r0
  int v11; // r9
  int v12; // r0
  int v13; // [sp+Ch] [bp-8h] BYREF

  v4 = *(_DWORD *)(a1[31] + 856);
  if ( a1[275] == 1 )
  {
    if ( v4 )
    {
      return 2;
    }

    if ( !WPACKET_put_bytes__(a2, a2, 51, 0, 2)
      || !WPACKET_start_sub_packet_len__(a2, 2)
      || !WPACKET_put_bytes__(a2, v9, *(unsigned __int16 *)(a1[31] + 854), 0, 2)
      || !WPACKET_close(a2) )
    {
      v8 = 1700;
      goto LABEL_x67DE;
    }

    return 1;
  }
  else
  {
    v5 = a1[35];
    if ( !v4 )
    {
      if ( v5 && tls13_generate_handshake_secret(a1, *(_DWORD *)(a1[31] + 856), *(_DWORD *)(a1[31] + 856)) )
      {
        return 2;
      }

      v8 = 1711;
      goto LABEL_x67DE;
    }

    if ( v5 && (a1[361] & 2) == 0 )
    {
      return 2;
    }

    if ( !WPACKET_put_bytes__(a2, a2, 51, 0, 2)
      || !WPACKET_start_sub_packet_len__(a2, 2)
      || !WPACKET_put_bytes__(a2, v7, *(unsigned __int16 *)(a1[31] + 854), 0, 2) )
    {
      v8 = 1728;

LABEL_x67DE:
      ossl_statem_fatal(a1, 80, 456, 68, "ssl/statem/extensions_srvr.c", v8);
      return 0;
    }

    pkey = ssl_generate_pkey(v4);
    v11 = pkey;
    if ( !pkey )
    {
      ossl_statem_fatal(a1, 80, 456, 65, "ssl/statem/extensions_srvr.c", 1735);
      return 0;
    }

    v12 = EVP_PKEY_get1_tls_encodedpoint(pkey, &v13);
    if ( v12 )
    {
      if ( WPACKET_sub_memcpy__(a2, v13, v12, 2) && WPACKET_close(a2) )
      {
        CRYPTO_free(v13, "ssl/statem/extensions_srvr.c", 1756);
        *(_DWORD *)(a1[31] + 532) = v11;
        return ssl_derive(a1, v11, v4, 1) != 0;
      }
      else
      {
        ossl_statem_fatal(a1, 80, 456, 68, "ssl/statem/extensions_srvr.c", 1751);
        EVP_PKEY_free(v11);
        CRYPTO_free(v13, "ssl/statem/extensions_srvr.c", 1753);
        return 0;
      }
    }
    else
    {
      ossl_statem_fatal(a1, 80, 456, 16, "ssl/statem/extensions_srvr.c", 1743);
      EVP_PKEY_free(v11);
      return 0;
    }
  }
}
