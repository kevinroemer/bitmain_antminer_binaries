int __fastcall tls1_check_curve(_DWORD *a1, _BYTE *a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v5; // r4
  int v6; // r5
  char *v7; // r4
  unsigned int v8; // r2
  char *v9; // r3
  int v10; // r2

  v3 = a1[38];
  if ( a3 != 3 || *a2 != 3 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(v3 + 56) & 0x30000;
  if ( v5 )
  {
    v6 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 8);
    if ( a2[1] )
    {
      return 0;
    }

    if ( v6 == 50380843 )
    {
      if ( a2[2] != 23 )
      {
        return 0;
      }
    }

    else if ( v6 != 50380844 || a2[2] != 24 )
    {
      return 0;
    }

    switch ( v5 )
    {
      case 131072:
        v7 = (char *)&unk_1F066A;
        v8 = 2;
        goto LABEL_xE030;

      case 196608:
        v7 = (char *)&suiteb_curves;
        v8 = 4;
        goto LABEL_xE030;

      case 65536:
        v7 = (char *)&suiteb_curves;
        v8 = 2;
        goto LABEL_xE030;
    }
  }

  v7 = (char *)a1[84];
  v8 = a1[83];
  if ( v7 )
  {
LABEL_xE030:
    if ( (v8 & 1) == 0 )
    {
      result = v8 >> 1;
      if ( !(v8 >> 1) )
      {
        return result;
      }

      goto LABEL_xDFFC;
    }

    ERR_put_error(20, 338, 68, "t1_lib.c", 512);
    return 0;
  }

  if ( !a1[9] || *(_DWORD *)(v3 + 52) )
  {
    result = 13;
    v7 = (char *)&eccurves_auto;
  }
  else
  {
    v7 = (char *)&eccurves_all;
    result = 28;
  }

LABEL_xDFFC:
  v9 = v7 + 2;
  v10 = 0;
  while ( 1 )
  {
    ++v10;
    if ( *(v9 - 2) == a2[1] && a2[2] == *(v9 - 1) )
    {
      break;
    }

    v9 += 2;
    if ( v10 == result )
    {
      return 0;
    }
  }

  return 1;
}
