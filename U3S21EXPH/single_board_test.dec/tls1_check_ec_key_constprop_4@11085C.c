int __fastcall tls1_check_ec_key_constprop_4(_DWORD *a1, unsigned __int8 *a2)
{
  int v2; // r12
  int v3; // r2
  char *v4; // r3
  unsigned int v5; // r5
  unsigned int v6; // r5
  char *v7; // r3
  unsigned int i; // r2
  int v10; // r2
  int v11; // r3

  if ( !a2 )
  {
    return 1;
  }

  v2 = 0;
  while ( 1 )
  {
    if ( v2 )
    {
      v3 = a1[48];
      v4 = *(char **)(v3 + 224);
      v5 = *(_DWORD *)(v3 + 220);
      goto LABEL_x878;
    }

    v10 = a1[38];
    v11 = *(_DWORD *)(v10 + 56) & 0x30000;
    if ( v11 == 131072 )
    {
      v4 = (char *)&unk_1F4FB2;
      v5 = 2;
      goto LABEL_x878;
    }

    if ( v11 != 196608 )
    {
      break;
    }

    v5 = 4;
    v4 = (char *)&suiteb_curves;

LABEL_x87C:
    v6 = v5 >> 1;
    if ( v2 == 1 )
    {
      if ( !v6 )
      {
        return 1;
      }
    }

    else if ( !v6 )
    {
      return 0;
    }

LABEL_x88A:
    v7 = v4 + 2;
    for ( i = 0; i < v6; ++i )
    {
      if ( (unsigned __int8)*(v7 - 2) == *a2 && (unsigned __int8)*(v7 - 1) == a2[1] )
      {
        break;
      }

      v7 += 2;
    }

    if ( i == v6 )
    {
      return 0;
    }

    if ( a1[9] )
    {
      if ( ++v2 != 2 )
      {
        continue;
      }
    }

    return 1;
  }

  if ( v11 == 65536 )
  {
    v4 = (char *)&suiteb_curves;
    v5 = 2;
  }
  else
  {
    v4 = (char *)a1[84];
    v5 = a1[83];
    if ( !v4 )
    {
      if ( a1[9] && !*(_DWORD *)(v10 + 52) )
      {
        v6 = 28;
        v4 = (char *)&eccurves_all;
      }
      else
      {
        v6 = 13;
        v4 = (char *)&eccurves_auto;
      }

      goto LABEL_x88A;
    }
  }

LABEL_x878:
  if ( (v5 & 1) == 0 )
  {
    goto LABEL_x87C;
  }

  ERR_put_error(20, 338, 68, "t1_lib.c", 512);
  return 0;
}
