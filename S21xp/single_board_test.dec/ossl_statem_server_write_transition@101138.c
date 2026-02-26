int __fastcall ossl_statem_server_write_transition(_DWORD *a1)
{
  int *v1; // r3
  int v3; // r3
  _BOOL4 v4; // r2
  int v5; // r3
  int result; // r0
  int v7; // r3
  int v8; // r3
  int v9; // r3
  int v10; // r3

  v1 = (int *)a1[1];
  if ( (*(_DWORD *)(v1[25] + 48) & 8) == 0 )
  {
    v3 = *v1;
    v4 = v3 != 65536;
    if ( v3 < 772 )
    {
      v4 = 0;
    }

    v5 = a1[16];
    if ( !v4 )
    {
      switch ( v5 )
      {
        case 0:
        case 21:
        case 26:
          goto LABEL_x296;

        case 1:
          goto LABEL_x338;

        case 19:
          goto LABEL_x286;

        case 20:
          goto LABEL_x354;

        case 22:
          goto LABEL_x31A;

        case 23:
          goto LABEL_x29C;

        case 24:
          goto LABEL_x2C0;

        case 25:
          goto LABEL_x2D0;

        case 32:
          goto LABEL_x302;

        case 33:
          goto LABEL_x2F0;

        case 34:
          goto LABEL_x2A6;

        case 35:
          goto LABEL_x2FA;

        case 36:
          goto LABEL_x34A;

        default:
          goto LABEL_x372;
      }
    }

    switch ( v5 )
    {
      case 1:
        if ( a1[380] != -1 )
        {
          a1[16] = 42;
          return 1;
        }

        if ( a1[381] == 3 )
        {
          goto LABEL_x2C8;
        }

        goto LABEL_x296;

      case 20:
        goto LABEL_x36A;

      case 22:
        v9 = a1[275];
        if ( (a1[315] & 0x100000) == 0 )
        {
          goto LABEL_x408;
        }

        if ( v9 != 2 )
        {
          goto LABEL_x2F0;
        }

        goto LABEL_x40C;

      case 23:
        result = 1;
        a1[16] = 40;
        return result;

      case 25:
        if ( a1[381] != 3 )
        {
          goto LABEL_x330;
        }

        a1[381] = 4;
        a1[16] = 1;
        return 1;

      case 32:
        if ( a1[381] == 4 )
        {
          a1[381] = 2;
        }

        else if ( !a1[343] )
        {
          goto LABEL_x286;
        }

        if ( a1[987] > a1[988] )
        {
          goto LABEL_x312;
        }

        goto LABEL_x286;

      case 33:
        if ( a1[35] || a1[987] <= a1[988] )
        {
          goto LABEL_x286;
        }

        goto LABEL_x3D2;

      case 35:
        v9 = a1[275];

LABEL_x408:
        if ( v9 == 1 )
        {
          goto LABEL_x3D6;
        }

LABEL_x40C:
        a1[16] = 37;
        return 1;

      case 36:
LABEL_x3D6:
        a1[16] = 46;
        return 1;

      case 37:
        if ( a1[35] )
        {
          goto LABEL_x2FA;
        }

        if ( !send_certificate_request(a1) )
        {
          goto LABEL_x330;
        }

        goto LABEL_x2C8;

      case 40:
        goto LABEL_x2FA;

      case 42:
      case 44:
        goto LABEL_x286;

      case 46:
        goto LABEL_x296;

      default:
        ossl_statem_fatal(a1, 80, 600, 68, (int)"ssl/statem/statem_srvr.c", 427);
        return 0;
    }
  }

  switch ( a1[16] )
  {
    case 0:
    case 21:
    case 26:
      goto LABEL_x296;

    case 1:
LABEL_x338:
      if ( a1[17] == 19 )
      {
        a1[16] = 19;
        a1[17] = 0;

LABEL_x3D2:
        result = 1;
      }
      else
      {
        result = tls_setup_handshake((int)a1);
        if ( result )
        {
LABEL_x296:
          result = 2;
        }
      }

      break;

    case 19:
      goto LABEL_x286;

    case 20:
      if ( *(_DWORD *)(a1[32] + 260) || (SSL_get_options((int)a1) & 0x2000) == 0 )
      {
LABEL_x354:
        if ( !a1[379] && (v10 = a1[31], *(_DWORD *)(v10 + 384)) && *(_DWORD *)(v10 + 516) )
        {
LABEL_x286:
          result = 1;
          a1[16] = 1;
        }
        else
        {
LABEL_x36A:
          a1[16] = 22;
          result = 1;
        }
      }
      else
      {
        a1[16] = 21;
        result = 1;
      }

      break;

    case 22:
LABEL_x31A:
      if ( a1[35] )
      {
        goto LABEL_x30A;
      }

      v7 = *(_DWORD *)(a1[31] + 528);
      if ( (*(_DWORD *)(v7 + 20) & 0x54) != 0 )
      {
        goto LABEL_x2AC;
      }

LABEL_x330:
      a1[16] = 23;
      return 1;

    case 23:
LABEL_x29C:
      if ( !a1[338] )
      {
        goto LABEL_x2A6;
      }

      a1[16] = 34;
      return 1;

    case 24:
      goto LABEL_x2C0;

    case 25:
      goto LABEL_x2D0;

    case 32:
LABEL_x302:
      if ( a1[35] )
      {
        goto LABEL_x286;
      }

LABEL_x30A:
      if ( a1[343] )
      {
LABEL_x312:
        a1[16] = 33;
        return 1;
      }
      else
      {
LABEL_x2F0:
        a1[16] = 35;
        return 1;
      }

    case 33:
      goto LABEL_x2F0;

    case 34:
LABEL_x2A6:
      v7 = *(_DWORD *)(a1[31] + 528);

LABEL_x2AC:
      v8 = *(_DWORD *)(v7 + 16);
      if ( (v8 & 6) != 0 || (v8 & 0x48) != 0 && *(_DWORD *)(a1[257] + 260) || (v8 & 0x1A0) != 0 )
      {
        a1[16] = 24;
        return 1;
      }
      else
      {
LABEL_x2C0:
        if ( send_certificate_request(a1) )
        {
LABEL_x2C8:
          a1[16] = 25;
          return 1;
        }
        else
        {
LABEL_x2D0:
          a1[16] = 26;
          return 1;
        }
      }

    case 35:
LABEL_x2FA:
      a1[16] = 36;
      return 1;

    case 36:
LABEL_x34A:
      if ( !a1[35] )
      {
        goto LABEL_x286;
      }

      goto LABEL_x296;

    default:
LABEL_x372:
      ossl_statem_fatal(a1, 80, 604, 68, (int)"ssl/statem/statem_srvr.c", 558);
      return 0;
  }

  return result;
}
