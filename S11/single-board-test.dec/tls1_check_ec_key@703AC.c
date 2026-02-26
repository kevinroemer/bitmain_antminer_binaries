int __fastcall tls1_check_ec_key(_DWORD *a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  int v3; // r4
  unsigned __int8 *v4; // r3
  int v5; // r5
  int v6; // r6
  int v7; // r2
  int v8; // r3
  int v9; // t1
  int v11; // r12
  int v12; // r2
  char *v13; // r3
  unsigned int v14; // r5
  unsigned int v15; // r5
  char *v16; // r3
  unsigned int i; // r2
  int v18; // r2
  int v19; // r3

  if ( a3 )
  {
    v3 = a1[48];
    v4 = *(unsigned __int8 **)(v3 + 216);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v3 + 212);
      if ( !v5 )
      {
        return 0;
      }

      v6 = *a3;
      if ( *v4 != v6 )
      {
        v7 = *(_DWORD *)(v3 + 216);
        v8 = 0;
        do
        {
          if ( ++v8 == v5 )
          {
            return 0;
          }

          v9 = *(unsigned __int8 *)++v7;
        }
        while ( v9 != v6 );

        if ( v5 == v8 )
        {
          return 0;
        }
      }
    }
  }

  if ( !a2 )
  {
    return 1;
  }

  v11 = 0;
  while ( 1 )
  {
    if ( v11 )
    {
      v12 = a1[48];
      v13 = *(char **)(v12 + 224);
      v14 = *(_DWORD *)(v12 + 220);
    }
    else
    {
      v18 = a1[38];
      v19 = *(_DWORD *)(v18 + 56) & 0x30000;
      switch ( v19 )
      {
        case 131072:
          v13 = (char *)&unk_14142A;
          v14 = 2;
          break;

        case 196608:
          v13 = (char *)&suiteb_curves;
          v14 = 4;
          break;

        case 65536:
          v13 = (char *)&suiteb_curves;
          v14 = 2;
          break;

        default:
          v13 = (char *)a1[84];
          v14 = a1[83];
          if ( !v13 )
          {
            if ( a1[9] && !*(_DWORD *)(v18 + 52) )
            {
              v15 = 28;
              v13 = (char *)&eccurves_all;
            }
            else
            {
              v15 = 13;
              v13 = (char *)&eccurves_auto;
            }

            goto LABEL_x412;
          }

          break;
      }
    }

    if ( (v14 & 1) != 0 )
    {
      break;
    }

    v15 = v14 >> 1;
    if ( v11 == 1 )
    {
      if ( !v15 )
      {
        return 1;
      }
    }

    else if ( !v15 )
    {
      return 0;
    }

LABEL_x412:
    v16 = v13 + 2;
    for ( i = 0; i < v15; ++i )
    {
      if ( (unsigned __int8)*(v16 - 2) == *a2 && (unsigned __int8)*(v16 - 1) == a2[1] )
      {
        break;
      }

      v16 += 2;
    }

    if ( v15 == i )
    {
      return 0;
    }

    if ( a1[9] )
    {
      if ( ++v11 != 2 )
      {
        continue;
      }
    }

    return 1;
  }

  ERR_put_error(20, 338, 68, "t1_lib.c", 512);
  return 0;
}
