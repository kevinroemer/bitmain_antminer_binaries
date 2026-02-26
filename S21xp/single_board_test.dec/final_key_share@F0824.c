int __fastcall final_key_share(_DWORD *a1, __int16 a2, __int64 a3)
{
  int *v3; // r3
  int v4; // r5
  int v5; // r3
  int v7; // r6
  int handshake_secret; // r5
  int v9; // r3
  _DWORD *v11; // r3
  _BOOL4 v12; // r3
  int v13; // r3
  int v14; // r9
  int v15; // r10
  unsigned int v16; // r5
  unsigned __int16 v17; // r7
  int v18; // r1
  int v19; // [sp+8h] [bp-8h] BYREF
  unsigned int v20; // [sp+Ch] [bp-4h] BYREF

  v3 = (int *)a1[1];
  if ( (*(_DWORD *)(v3[25] + 48) & 8) != 0 )
  {
    return 1;
  }

  v4 = *v3;
  v5 = *v3 < 772;
  if ( v4 == 65536 )
  {
    v5 |= 1u;
  }

  if ( v5 || (a2 & 0x800) != 0 )
  {
    return 1;
  }

  HIDWORD(a3) = a1[7];
  v7 = a3;
  handshake_secret = a3 | HIDWORD(a3);
  if ( !a3 )
  {
    if ( !a1[35] || (a1[361] & 1) == 0 )
    {
      ossl_statem_fatal(a1, 109, 503, 101, "ssl/statem/extensions.c", 1325);
      return handshake_secret;
    }

LABEL_x86C:
    handshake_secret = tls13_generate_handshake_secret(a1, 0, 0);
    if ( !handshake_secret )
    {
      v9 = 1454;

LABEL_x882:
      ossl_statem_fatal(a1, 80, 503, 68, "ssl/statem/extensions.c", v9);
      return handshake_secret;
    }

    return 1;
  }

  if ( !HIDWORD(a3) )
  {
    if ( (_DWORD)a3 )
    {
      return 1;
    }

    goto LABEL_x86C;
  }

  v11 = (_DWORD *)a1[31];
  if ( v11[214] )
  {
    if ( (*v11 & 0x800) != 0 )
    {
      handshake_secret = a1[367];
      if ( !handshake_secret )
      {
        if ( a1[275] )
        {
          ossl_statem_fatal(a1, 80, 503, 68, "ssl/statem/extensions.c", 1374);
          return handshake_secret;
        }

        goto LABEL_x8C4;
      }
    }

    goto LABEL_x8CC;
  }

  v12 = a1[275] == 0;
  if ( !(_DWORD)a3 )
  {
    v12 = 0;
  }

  if ( v12 )
  {
    if ( a1[35] )
    {
      v13 = a1[361];
      if ( (v13 & 2) == 0 )
      {
        goto LABEL_x99E;
      }
    }

    v14 = a1[350];
    v15 = a1[351];
    tls1_get_supported_groups(a1, &v19, &v20);
    if ( v20 )
    {
      v16 = 0;
      while ( 1 )
      {
        v17 = *(_WORD *)(v19 + 2 * v16);
        if ( check_in_list(a1, v17, v15, v14, 1) )
        {
          break;
        }

        if ( ++v16 >= v20 )
        {
          goto LABEL_x96E;
        }
      }

      if ( v20 > v16 )
      {
        handshake_secret = 1;
        *(_WORD *)(a1[31] + 854) = v17;
        a1[275] = 1;
        return handshake_secret;
      }
    }
  }

LABEL_x96E:
  if ( !a1[35] )
  {
    goto LABEL_x974;
  }

  v13 = a1[361];

LABEL_x99E:
  if ( (v13 & 1) != 0 )
  {
    if ( (*(_DWORD *)a1[31] & 0x800) != 0 )
    {
      handshake_secret = a1[367];
      if ( !handshake_secret )
      {
        if ( a1[275] )
        {
          v9 = 1432;
          goto LABEL_x882;
        }

LABEL_x8C4:
        handshake_secret = 1;
        a1[275] = 1;
        return handshake_secret;
      }
    }

LABEL_x8CC:
    handshake_secret = a1[275];
    if ( handshake_secret == 1 )
    {
      a1[275] = 2;
      return handshake_secret;
    }

    return 1;
  }

LABEL_x974:
  if ( v7 )
  {
    v18 = 40;
  }
  else
  {
    v18 = 109;
  }

  handshake_secret = 0;
  ossl_statem_fatal(a1, v18, 503, 101, "ssl/statem/extensions.c", 1419);
  return handshake_secret;
}
