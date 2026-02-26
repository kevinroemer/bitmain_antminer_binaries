int __fastcall ssl_parse_serverhello_use_srtp_ext(_DWORD *a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int v6; // r3
  int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r0
  bool v11; // cc
  int v12; // r1
  int v14; // r3

  if ( a3 != 5 )
  {
    v6 = 397;

LABEL_x918:
    ERR_put_error(20, 311, 353, "d1_srtp.c", v6);

LABEL_x92A:
    *a4 = 50;
    return 1;
  }

  if ( (a2[1] | (*a2 << 8)) != 2 )
  {
    v6 = 405;
    goto LABEL_x918;
  }

  v7 = a2[3] | (a2[2] << 8);
  if ( a2[4] )
  {
    ERR_put_error(20, 311, 352, "d1_srtp.c", 413);
    *a4 = 47;
    return 1;
  }
  else
  {
    if ( !a1 || (v8 = a1[95]) == 0 && ((v14 = a1[57]) == 0 || (v8 = *(_DWORD *)(v14 + 436)) == 0) )
    {
      ERR_put_error(20, 311, 359, "d1_srtp.c", 423);
      goto LABEL_x92A;
    }

    v9 = 0;
    do
    {
      v11 = v9 < sk_num(v8);
      v12 = v9++;
      if ( !v11 )
      {
        ERR_put_error(20, 311, 353, "d1_srtp.c", 443);
        *a4 = 50;
        return 1;
      }

      v10 = sk_value(v8, v12);
    }
    while ( *(_DWORD *)(v10 + 4) != v7 );

    a1[96] = v10;
    *a4 = 0;
    return 0;
  }
}
