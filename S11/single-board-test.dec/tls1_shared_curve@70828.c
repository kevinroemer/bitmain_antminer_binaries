int __fastcall tls1_shared_curve(_DWORD *a1, int a2)
{
  int v2; // r3
  int v3; // r2
  char *v4; // r9
  unsigned int v5; // r5
  int v6; // r5
  int v7; // r6
  int v8; // r2
  char *v9; // r4
  unsigned int v10; // r2
  int v11; // r0
  unsigned int v12; // r10
  unsigned int v13; // r8
  char *v14; // r12
  int result; // r0
  int v16; // r6
  char *v17; // r3
  int v18; // r2
  int v19; // r4
  unsigned int v21; // r3
  int v22; // r2
  int v23; // r4
  int v24; // r2
  int v25; // r4
  int v26; // r2

  if ( !a1[9] )
  {
    return -1;
  }

  if ( a2 == -2 )
  {
    a2 = *(_DWORD *)(a1[38] + 56) & 0x30000;
    if ( a2 )
    {
      v22 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 8);
      if ( v22 == 50380843 )
      {
        return 415;
      }

      result = 715;
      if ( v22 != 50380844 )
      {
        return 0;
      }

      return result;
    }
  }

  v2 = a1[64] & 0x400000;
  if ( v2 )
  {
    v3 = a1[48];
    v4 = *(char **)(v3 + 224);
    v5 = *(_DWORD *)(v3 + 220);
  }
  else
  {
    v23 = a1[38];
    v24 = *(_DWORD *)(v23 + 56) & 0x30000;
    switch ( v24 )
    {
      case 131072:
        v4 = (char *)&unk_14142A;
        v5 = 2;
        break;

      case 196608:
        v4 = (char *)&suiteb_curves;
        v5 = 4;
        break;

      case 65536:
        v4 = (char *)&suiteb_curves;
        v5 = 2;
        break;

      default:
        v4 = (char *)a1[84];
        v5 = a1[83];
        if ( !v4 )
        {
          v25 = *(_DWORD *)(v23 + 52);
          v4 = (char *)&eccurves_all;
          if ( v25 )
          {
            v6 = 13;
          }
          else
          {
            v6 = 28;
          }

          if ( v25 )
          {
            v4 = (char *)&eccurves_auto;
          }

LABEL_x98E:
          v26 = a1[48];
          v9 = *(char **)(v26 + 224);
          v10 = *(_DWORD *)(v26 + 220);
          goto LABEL_x99A;
        }

        break;
    }
  }

  if ( (v5 & 1) != 0 )
  {
LABEL_x9B8:
    ERR_put_error(20, 338, 68, "t1_lib.c", 512);
    return 0;
  }

  v6 = v5 >> 1;
  a1[64];
  if ( !v2 )
  {
    goto LABEL_x98E;
  }

  v7 = a1[38];
  v8 = *(_DWORD *)(v7 + 56) & 0x30000;
  switch ( v8 )
  {
    case 131072:
      v9 = (char *)&unk_14142A;
      v10 = 2;
      break;

    case 196608:
      v9 = (char *)&suiteb_curves;
      v10 = 4;
      break;

    case 65536:
      v9 = (char *)&suiteb_curves;
      v10 = 2;
      break;

    default:
      v9 = (char *)a1[84];
      v10 = a1[83];
      if ( !v9 )
      {
        v11 = *(_DWORD *)(v7 + 52);
        v9 = (char *)&eccurves_all;
        if ( v11 )
        {
          v12 = 13;
        }
        else
        {
          v12 = 28;
        }

        if ( v11 )
        {
          v9 = (char *)&eccurves_auto;
        }

        if ( !v6 )
        {
          goto LABEL_x8AC;
        }

        goto LABEL_x9A8;
      }

      break;
  }

LABEL_x99A:
  if ( (v10 & 1) != 0 )
  {
    goto LABEL_x9B8;
  }

  v12 = v10 >> 1;
  if ( !v6 && v2 )
  {
LABEL_x8AC:
    if ( v12 )
    {
      v4 = (char *)&eccurves_all;
      v6 = 28;

LABEL_x8BA:
      v13 = 0;
      v14 = v9 + 2;
      result = 0;
      while ( !v6 )
      {
LABEL_x9D8:
        ++v13;
        v14 += 2;
        if ( v13 >= v12 )
        {
          goto LABEL_x9E6;
        }
      }

      v16 = (unsigned __int8)*(v14 - 2);
      v17 = v4 + 2;
      v18 = 0;
      while ( 1 )
      {
        ++v18;
        if ( (unsigned __int8)*(v17 - 2) == v16 )
        {
          v19 = (unsigned __int8)*(v17 - 1);
          if ( v19 == (unsigned __int8)*(v14 - 1) && a2 == result++ )
          {
            break;
          }
        }

        v17 += 2;
        if ( v18 == v6 )
        {
          goto LABEL_x9D8;
        }
      }

      v21 = (v19 | (v16 << 8)) - 1;
      if ( v21 <= 27 )
      {
        return CSWTCH_132[v21 + 25];
      }

      return 0;
    }

    goto LABEL_xA04;
  }

LABEL_x9A8:
  if ( v12 )
  {
    goto LABEL_x8BA;
  }

  if ( !v2 )
  {
    v12 = 28;
    v9 = (char *)&eccurves_all;
    goto LABEL_x8BA;
  }

LABEL_xA04:
  result = v12;

LABEL_x9E6:
  if ( a2 != -1 )
  {
    return 0;
  }

  return result;
}
