bool __fastcall hex2bin(_BYTE *a1, unsigned __int8 *a2, int a3)
{
  int v3; // r3
  int v4; // r4
  unsigned __int8 *v5; // r1
  int v6; // r3
  int v7; // r4
  char v9[2064]; // [sp-810h] [bp-810h] BYREF

  if ( !*a2 )
  {
    return a3 == 0;
  }

  if ( !a3 )
  {
    return 0;
  }

  if ( !a2[1] )
  {
LABEL_x6096:
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(v9, "hex2bin str truncated");
      applog(3, v9, 0);
    }

    return 0;
  }

  v3 = hex2bin_tbl[*a2];
  v4 = hex2bin_tbl[a2[1]];
  if ( (v3 | v4) < 0 )
  {
LABEL_x6044:
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(v9, "hex2bin scan failed");
      applog(3, v9, 0);
      return 0;
    }

    return 0;
  }

  v5 = a2 + 4;
  while ( 1 )
  {
    --a3;
    *a1++ = v4 | (16 * v3);
    v6 = *(v5 - 2);
    if ( !*(v5 - 2) )
    {
      return a3 == 0;
    }

    if ( !a3 )
    {
      return 0;
    }

    v7 = *(v5 - 1);
    v5 += 2;
    if ( !v7 )
    {
      goto LABEL_x6096;
    }

    v3 = hex2bin_tbl[v6];
    v4 = hex2bin_tbl[v7];
    if ( (v3 | v4) < 0 )
    {
      goto LABEL_x6044;
    }
  }
}
