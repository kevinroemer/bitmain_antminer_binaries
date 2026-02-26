int __fastcall tls_construct_ctos_supported_versions(int a1, int a2)
{
  int min_max_version; // r0
  int v5; // r1
  int v7; // r3
  int v8; // r1
  int v9; // r7
  __int64 v10; // r8
  __int64 v11; // r2
  int v12; // [sp+8h] [bp-8h] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  min_max_version = ssl_get_min_max_version(a1, &v12, &v13, 0);
  if ( min_max_version )
  {
    ossl_statem_fatal(a1, 80, 481, min_max_version, "ssl/statem/extensions_clnt.c", 530);
    return 0;
  }

  if ( v13 < 772 )
  {
    return 2;
  }

  if ( !WPACKET_put_bytes__(a2, v5, 43, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_start_sub_packet_len__(a2, 1) )
  {
    v7 = 546;

LABEL_x30C:
    ossl_statem_fatal(a1, 80, 481, 68, "ssl/statem/extensions_clnt.c", v7);
    return 0;
  }

  v9 = v13;
  if ( v13 >= v12 )
  {
    v10 = v13;
    while ( 1 )
    {
      v11 = v10--;
      --v9;
      if ( !WPACKET_put_bytes__(a2, v8, v11, HIDWORD(v11), 2) )
      {
        break;
      }

      if ( v12 > v9 )
      {
        goto LABEL_x360;
      }
    }

    v7 = 554;
    goto LABEL_x30C;
  }

LABEL_x360:
  if ( !WPACKET_close(a2) || !WPACKET_close(a2) )
  {
    v7 = 561;
    goto LABEL_x30C;
  }

  return 1;
}
