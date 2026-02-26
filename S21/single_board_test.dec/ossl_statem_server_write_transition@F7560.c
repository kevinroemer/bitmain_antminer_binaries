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
          goto LABEL_x76BE;

        case 1:
          goto LABEL_x7760;

        case 19:
          goto LABEL_x76AE;

        case 20:
          goto LABEL_x777C;

        case 22:
          goto LABEL_x7742;

        case 23:
          goto LABEL_x76C4;

        case 24:
          goto LABEL_x76E8;

        case 25:
          goto LABEL_x76F8;

        case 32:
          goto LABEL_x772A;

        case 33:
          goto LABEL_x7718;

        case 34:
          goto LABEL_x76CE;

        case 35:
          goto LABEL_x7722;

        case 36:
          goto LABEL_x7772;

        default:
          goto LABEL_x779A;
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
          goto LABEL_x76F0;
        }

        goto LABEL_x76BE;

      case 20:
        goto LABEL_x7792;

      case 22:
        v9 = a1[275];
        if ( (a1[315] & 0x100000) == 0 )
        {
          goto LABEL_x7830;
        }

        if ( v9 != 2 )
        {
          goto LABEL_x7718;
        }

        goto LABEL_x7834;

      case 23:
        result = 1;
        a1[16] = 40;
        return result;

      case 25:
        if ( a1[381] != 3 )
        {
          goto LABEL_x7758;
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
          goto LABEL_x76AE;
        }

        if ( a1[987] > a1[988] )
        {
          goto LABEL_x773A;
        }

        goto LABEL_x76AE;

      case 33:
        if ( a1[35] || a1[987] <= a1[988] )
        {
          goto LABEL_x76AE;
        }

        goto LABEL_x77FA;

      case 35:
        v9 = a1[275];

LABEL_x7830:
        if ( v9 == 1 )
        {
          goto LABEL_x77FE;
        }

LABEL_x7834:
        a1[16] = 37;
        return 1;

      case 36:
LABEL_x77FE:
        a1[16] = 46;
        return 1;

      case 37:
        if ( a1[35] )
        {
          goto LABEL_x7722;
        }

        if ( !send_certificate_request(a1) )
        {
          goto LABEL_x7758;
        }

        goto LABEL_x76F0;

      case 40:
        goto LABEL_x7722;

      case 42:
      case 44:
        goto LABEL_x76AE;

      case 46:
        goto LABEL_x76BE;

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
      goto LABEL_x76BE;

    case 1:
LABEL_x7760:
      if ( a1[17] == 19 )
      {
        a1[16] = 19;
        a1[17] = 0;

LABEL_x77FA:
        result = 1;
      }
      else
      {
        result = tls_setup_handshake((int)a1);
        if ( result )
        {
LABEL_x76BE:
          result = 2;
        }
      }

      break;

    case 19:
      goto LABEL_x76AE;

    case 20:
      if ( *(_DWORD *)(a1[32] + 260) || (SSL_get_options((int)a1) & 0x2000) == 0 )
      {
LABEL_x777C:
        if ( !a1[379] && (v10 = a1[31], *(_DWORD *)(v10 + 384)) && *(_DWORD *)(v10 + 516) )
        {
LABEL_x76AE:
          result = 1;
          a1[16] = 1;
        }
        else
        {
LABEL_x7792:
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
LABEL_x7742:
      if ( a1[35] )
      {
        goto LABEL_x7732;
      }

      v7 = *(_DWORD *)(a1[31] + 528);
      if ( (*(_DWORD *)(v7 + 20) & 0x54) != 0 )
      {
        goto LABEL_x76D4;
      }

LABEL_x7758:
      a1[16] = 23;
      return 1;

    case 23:
LABEL_x76C4:
      if ( !a1[338] )
      {
        goto LABEL_x76CE;
      }

      a1[16] = 34;
      return 1;

    case 24:
      goto LABEL_x76E8;

    case 25:
      goto LABEL_x76F8;

    case 32:
LABEL_x772A:
      if ( a1[35] )
      {
        goto LABEL_x76AE;
      }

LABEL_x7732:
      if ( a1[343] )
      {
LABEL_x773A:
        a1[16] = 33;
        return 1;
      }
      else
      {
LABEL_x7718:
        a1[16] = 35;
        return 1;
      }

    case 33:
      goto LABEL_x7718;

    case 34:
LABEL_x76CE:
      v7 = *(_DWORD *)(a1[31] + 528);

LABEL_x76D4:
      v8 = *(_DWORD *)(v7 + 16);
      if ( (v8 & 6) != 0 || (v8 & 0x48) != 0 && *(_DWORD *)(a1[257] + 260) || (v8 & 0x1A0) != 0 )
      {
        a1[16] = 24;
        return 1;
      }
      else
      {
LABEL_x76E8:
        if ( send_certificate_request(a1) )
        {
LABEL_x76F0:
          a1[16] = 25;
          return 1;
        }
        else
        {
LABEL_x76F8:
          a1[16] = 26;
          return 1;
        }
      }

    case 35:
LABEL_x7722:
      a1[16] = 36;
      return 1;

    case 36:
LABEL_x7772:
      if ( !a1[35] )
      {
        goto LABEL_x76AE;
      }

      goto LABEL_x76BE;

    default:
LABEL_x779A:
      ossl_statem_fatal(a1, 80, 604, 68, (int)"ssl/statem/statem_srvr.c", 558);
      return 0;
  }

  return result;
}
