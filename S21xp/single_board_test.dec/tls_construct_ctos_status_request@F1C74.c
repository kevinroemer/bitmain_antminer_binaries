int __fastcall tls_construct_ctos_status_request(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r4
  int v8; // r1
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r9
  int v13; // r7
  bool v14; // cc
  int v15; // r1
  int v16; // r0
  int v17; // r0
  int v18; // r4
  _BYTE v19[36]; // [sp+Ch] [bp-24h] BYREF

  if ( a4 )
  {
    return 2;
  }

  if ( a1[335] != 1 )
  {
    return 2;
  }

  v5 = 0;
  if ( !WPACKET_put_bytes__(a2, a2, 5, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_put_bytes__(a2, v8, 1, 0, 1)
    || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v9 = 326;

LABEL_xCBE:
    ossl_statem_fatal(a1, 80, 479, 68, "ssl/statem/extensions_clnt.c", v9);
    return 0;
  }

  while ( 1 )
  {
    v14 = v5 < OPENSSL_sk_num(a1[339], v10, v11);
    v15 = v5++;
    if ( !v14 )
    {
      break;
    }

    v12 = OPENSSL_sk_value(a1[339], v15);
    v13 = i2d_OCSP_RESPID(v12, 0);
    if ( v13 <= 0 || !WPACKET_sub_allocate_bytes__(a2, v13, v19, 2) || v13 != i2d_OCSP_RESPID(v12, v19) )
    {
      v9 = 340;
      goto LABEL_xCBE;
    }
  }

  if ( !WPACKET_close(a2) || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v9 = 347;
    goto LABEL_xCBE;
  }

  v16 = a1[340];
  if ( v16 )
  {
    v17 = i2d_X509_EXTENSIONS(v16, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      v9 = 357;
      goto LABEL_xCBE;
    }

    if ( !WPACKET_allocate_bytes(a2, v17, v19) || v18 != i2d_X509_EXTENSIONS(a1[340], v19) )
    {
      v9 = 365;
      goto LABEL_xCBE;
    }
  }

  if ( !WPACKET_close(a2) || !WPACKET_close(a2) )
  {
    v9 = 371;
    goto LABEL_xCBE;
  }

  return 1;
}
