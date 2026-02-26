int __fastcall tls_construct_ctos_use_srtp(int a1, int a2)
{
  int srtp_profiles; // r0
  int v5; // r1
  int v6; // r4
  int v7; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r9
  int v12; // r6
  int v13; // r1
  int v14; // r0
  int v15; // r1
  int v16; // r1

  srtp_profiles = SSL_get_srtp_profiles();
  if ( !srtp_profiles )
  {
    return 2;
  }

  v6 = srtp_profiles;
  if ( !WPACKET_put_bytes__(a2, v5, 14, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v7 = 442;

LABEL_xF0C:
    ossl_statem_fatal(a1, 80, 482, 68, "ssl/statem/extensions_clnt.c", v7);
    return 0;
  }

  v11 = OPENSSL_sk_num(v6, v9, v10);
  if ( v11 > 0 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = v12++;
      v14 = OPENSSL_sk_value(v6, v13);
      if ( !v14 || !WPACKET_put_bytes__(a2, v15, *(_DWORD *)(v14 + 4), 0, 2) )
      {
        break;
      }

      if ( v12 == v11 )
      {
        goto LABEL_xF78;
      }
    }

    v7 = 453;
    goto LABEL_xF0C;
  }

LABEL_xF78:
  if ( !WPACKET_close(a2) || !WPACKET_put_bytes__(a2, v16, 0, 0, 1) || !WPACKET_close(a2) )
  {
    v7 = 462;
    goto LABEL_xF0C;
  }

  return 1;
}
