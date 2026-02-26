int __fastcall tls_parse_ctos_use_srtp(int a1, int *a2)
{
  int v2; // r11
  unsigned int v4; // r3
  unsigned __int8 *v5; // r3
  int v6; // r0
  int v7; // r9
  int v8; // r7
  unsigned int v9; // r7
  int v10; // r3
  unsigned __int8 *v12; // r3
  unsigned __int8 *v13; // r3
  unsigned int v14; // r1
  int v15; // r2
  unsigned __int8 *v16; // r3
  __int64 srtp_profiles; // r0
  int v18; // r6
  int v19; // r2
  int v20; // r5
  int v21; // r8
  int v22; // r4
  int v23; // r0

  if ( !((int (*)(void))SSL_get_srtp_profiles)() )
  {
    return 1;
  }

  v4 = a2[1];
  if ( v4 <= 1 )
  {
    goto LABEL_x2BA;
  }

  v5 = (unsigned __int8 *)(v4 - 2);
  v6 = *(unsigned __int8 *)*a2;
  v7 = *a2 + 2;
  v8 = *(unsigned __int8 *)(*a2 + 1);
  *a2 = v7;
  a2[1] = (int)v5;
  v9 = v8 | (v6 << 8);
  if ( (v9 & 1) != 0 || v9 > (unsigned int)v5 )
  {
LABEL_x2BA:
    v10 = 520;

LABEL_x2C2:
    ossl_statem_fatal(a1, 50, 465, 353, "ssl/statem/extensions_srvr.c", v10);
    return 0;
  }

  a2[1] = (int)&v5[-v9];
  *a2 = v7 + v9;
  srtp_profiles = SSL_get_srtp_profiles(a1);
  *(_DWORD *)(a1 + 1512) = v9 & 1;
  v18 = srtp_profiles;
  v20 = OPENSSL_sk_num(srtp_profiles, HIDWORD(srtp_profiles), v19);

LABEL_x32E:
  v21 = v7 + 2;
  while ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 532;
      goto LABEL_x2C2;
    }

    v9 -= 2;
    v7 = v21;
    if ( v20 > 0 )
    {
      v2 = 0;
    }

    v22 = *(unsigned __int8 *)(v21 - 1) | (*(unsigned __int8 *)(v21 - 2) << 8);
    if ( v20 > 0 )
    {
      while ( 1 )
      {
        v23 = OPENSSL_sk_value(v18, v2);
        if ( *(_DWORD *)(v23 + 4) == v22 )
        {
          break;
        }

        if ( v20 == ++v2 )
        {
          goto LABEL_x378;
        }
      }

      v20 = v2;
      *(_DWORD *)(a1 + 1512) = v23;
      goto LABEL_x32E;
    }

LABEL_x378:
    v21 += 2;
  }

  v12 = (unsigned __int8 *)a2[1];
  if ( v12 )
  {
    v13 = v12 - 1;
    v15 = *a2 + 1;
    v14 = *(unsigned __int8 *)*a2;
    *a2 = v15;
    a2[1] = (int)v13;
    if ( v14 > (unsigned int)v13 || (v16 = &v13[-v14], *a2 = v15 + v14, (a2[1] = (int)v16) != 0) )
    {
      ossl_statem_fatal(a1, 50, 465, 352, "ssl/statem/extensions_srvr.c", 564);
      return 0;
    }

    return 1;
  }

  ossl_statem_fatal(a1, 50, 465, 353, "ssl/statem/extensions_srvr.c", 557);
  return 0;
}
