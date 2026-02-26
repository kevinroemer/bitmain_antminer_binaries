int __fastcall Curl_getinfo(int a1, int a2, double *a3, int a4)
{
  int v4; // r2
  int v5; // r3
  int v7; // r0
  int v8; // r6
  int v9; // r5
  int v10; // r0
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r0
  int v15; // r0
  const char *v16; // r1
  double v17; // r0

  if ( !a1 )
  {
    return 48;
  }

  v4 = a2 & 0xF00000;
  if ( (a2 & 0xF00000) == 3145728 )
  {
    if ( !a3 )
    {
      return 48;
    }

    switch ( a2 )
    {
      case 3145731:
        v5 = 0;
        *a3 = *(double *)(a1 + 1200);
        return v5;

      case 3145732:
        v5 = 0;
        *a3 = *(double *)(a1 + 1224);
        return v5;

      case 3145733:
        v5 = 0;
        *a3 = *(double *)(a1 + 1232);
        return v5;

      case 3145734:
        v5 = 0;
        *a3 = *(double *)(a1 + 1248);
        return v5;

      case 3145735:
        v5 = 0;
        *a3 = (double)*(__int64 *)(a1 + 1168);
        return v5;

      case 3145736:
        v5 = 0;
        *a3 = (double)*(__int64 *)(a1 + 1160);
        return v5;

      case 3145737:
        v5 = 0;
        *a3 = (double)*(__int64 *)(a1 + 1208);
        return v5;

      case 3145738:
        v5 = 0;
        *a3 = (double)*(__int64 *)(a1 + 1216);
        return v5;

      case 3145743:
        if ( (*(_DWORD *)(a1 + 1192) & 0x40) == 0 )
        {
          goto LABEL_xAD90;
        }

        v17 = (double)*(__int64 *)(a1 + 1144);
        goto LABEL_xAC1C;

      case 3145744:
        if ( (*(_DWORD *)(a1 + 1192) & 0x20) != 0 )
        {
          v17 = (double)*(__int64 *)(a1 + 1152);
        }
        else
        {
LABEL_xAD90:
          v17 = -1.0;
        }

LABEL_xAC1C:
        *a3 = v17;
        v5 = 0;
        break;

      case 3145745:
        v5 = 0;
        *a3 = *(double *)(a1 + 1256);
        break;

      case 3145747:
        v5 = 0;
        *a3 = *(double *)(a1 + 1264);
        break;

      case 3145761:
        v5 = 0;
        *a3 = *(double *)(a1 + 1240);
        break;

      default:
        return 48;
    }
  }
  else
  {
    if ( (a2 & 0xF00000u) > 3145728 )
    {
      if ( v4 != 4194304 )
      {
        if ( v4 == 5242880 && a3 && a2 == 5242924 )
        {
LABEL_xA99A:
          v7 = Curl_getconnectinfo((_DWORD *)a1, nullptr);
          v5 = 0;
          *(_DWORD *)a3 = v7;
          return v5;
        }

        return 48;
      }

      if ( a3 )
      {
        switch ( a2 )
        {
          case 4194331:
            v15 = Curl_ssl_engines_list();
            v5 = 0;
            *(_DWORD *)a3 = v15;
            return v5;

          case 4194332:
            v14 = Curl_cookie_list(a1);
            v5 = 0;
            *(_DWORD *)a3 = v14;
            return v5;

          case 4194338:
            v5 = 0;
            *(_DWORD *)a3 = a1 + 34700;
            return v5;

          case 4194347:
          case 4194349:
            v8 = a1 + 34560;
            v9 = *(_DWORD *)(a1 + 8);
            *(_DWORD *)a3 = a1 + 34708;
            v10 = Curl_ssl_backend();
            v11 = 0;
            *(_DWORD *)(v8 + 148) = v10;
            *(_DWORD *)(v8 + 152) = 0;
            if ( !v9 || !v10 )
            {
              goto LABEL_xAB2C;
            }

            if ( *(_BYTE *)(v9 + 376) )
            {
              goto LABEL_xAB0C;
            }

            v5 = *(unsigned __int8 *)(v9 + 400);
            if ( *(_BYTE *)(v9 + 400) )
            {
              v11 = 1;

LABEL_xAB0C:
              v12 = v9 + 24 * v11;
              if ( a2 == 4194347 )
              {
                v13 = *(_DWORD *)(v12 + 388);
              }
              else
              {
                v13 = *(_DWORD *)(v12 + 392);
              }

              *(_DWORD *)(v8 + 152) = v13;

LABEL_xAB2C:
              v5 = 0;
            }

            break;

          default:
            return 48;
        }

        return v5;
      }

      return 48;
    }

    if ( v4 == 1048576 )
    {
      if ( !a3 )
      {
        return 48;
      }

      switch ( a2 )
      {
        case 1048577:
          v16 = *(const char **)(a1 + 1104);
          v5 = 0;
          if ( !v16 )
          {
            v16 = &ptr;
          }

          *(_DWORD *)a3 = v16;
          break;

        case 1048594:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34588);
          break;

        case 1048597:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 720);
          break;

        case 1048606:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34416);
          break;

        case 1048607:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34592);
          break;

        case 1048608:
          v5 = 0;
          *(_DWORD *)a3 = a1 + 34596;
          break;

        case 1048612:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 972);
          break;

        case 1048617:
          v5 = 0;
          *(_DWORD *)a3 = a1 + 34648;
          break;

        default:
          return 48;
      }
    }
    else
    {
      if ( v4 != 2097152 || !a3 )
      {
        return 48;
      }

      switch ( a2 )
      {
        case 2097154:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34548);
          break;

        case 2097163:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34568);
          break;

        case 2097164:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34572);
          break;

        case 2097165:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 644);
          break;

        case 2097166:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34560);
          break;

        case 2097172:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 380);
          break;

        case 2097174:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34552);
          break;

        case 2097175:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34580);
          break;

        case 2097176:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34576);
          break;

        case 2097177:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34252);
          break;

        case 2097178:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34584);
          break;

        case 2097181:
          goto LABEL_xA99A;

        case 2097187:
          v5 = 0;
          *(_DWORD *)a3 = *(unsigned __int8 *)(a1 + 34564);
          break;

        case 2097189:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34464);
          break;

        case 2097190:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34468);
          break;

        case 2097191:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34472);
          break;

        case 2097192:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34644);
          break;

        case 2097194:
          v5 = 0;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 34696);
          break;

        default:
          return 48;
      }
    }
  }

  return v5;
}
