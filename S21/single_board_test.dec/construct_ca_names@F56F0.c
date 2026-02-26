int __fastcall construct_ca_names(_DWORD *a1, int a2, int a3)
{
  int v6; // r1
  int v7; // r2
  int v8; // r4
  int v9; // r0
  int v10; // r8
  int v11; // r5
  bool v12; // cc
  int v13; // r1
  int v15; // r3
  _BYTE v16[4]; // [sp+Ch] [bp-4h] BYREF

  if ( WPACKET_start_sub_packet_len__(a3, 2) )
  {
    if ( a2 )
    {
      v8 = 0;
      while ( 1 )
      {
        v12 = v8 < OPENSSL_sk_num(a2, v6, v7);
        v13 = v8++;
        if ( !v12 )
        {
          break;
        }

        v9 = OPENSSL_sk_value(a2, v13);
        v10 = v9;
        if ( v9 )
        {
          v11 = i2d_X509_NAME(v9, 0);
          if ( v11 >= 0 && WPACKET_sub_allocate_bytes__(a3, v11, v16, 2) && v11 == i2d_X509_NAME(v10, v16) )
          {
            continue;
          }
        }

        ossl_statem_fatal(a1, 80, 552, 68, (int)"ssl/statem/statem_lib.c", 2354);
        return 0;
      }
    }

    if ( WPACKET_close(a3) )
    {
      return 1;
    }

    v15 = 2362;
  }
  else
  {
    v15 = 2336;
  }

  ossl_statem_fatal(a1, 80, 552, 68, (int)"ssl/statem/statem_lib.c", v15);
  return 0;
}
