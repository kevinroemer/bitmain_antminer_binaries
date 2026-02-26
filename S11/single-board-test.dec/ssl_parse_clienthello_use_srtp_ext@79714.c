int __fastcall ssl_parse_clienthello_use_srtp_ext(_DWORD *a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int v5; // r9
  int v6; // r3
  int v7; // r8
  int v8; // r6
  unsigned __int8 *v9; // r10
  int v10; // r4
  unsigned __int8 *v11; // r7
  int v12; // r5
  int v13; // r11
  int v14; // r0
  int v16; // r3

  if ( a3 <= 2 )
  {
    ERR_put_error(20, 310, 353, "d1_srtp.c", 293);
  }
  else
  {
    v5 = a3 - 2;
    v6 = a2[1];
    v7 = v6 | (*a2 << 8);
    if ( (v6 & 1) != 0 )
    {
      ERR_put_error(20, 310, 353, "d1_srtp.c", 305);
    }

    else if ( v7 >= v5 )
    {
      ERR_put_error(20, 310, 353, "d1_srtp.c", 313);
    }
    else
    {
      if ( a1 )
      {
        v8 = a1[95];
        if ( !v8 )
        {
          v16 = a1[57];
          if ( v16 )
          {
            v8 = *(_DWORD *)(v16 + 436);
          }
        }
      }
      else
      {
        v8 = 0;
      }

      v9 = a2 + 2;
      a1[96] = 0;
      v10 = sk_num(v8);
      if ( v7 )
      {
        v11 = a2 + 4;
        do
        {
          v7 -= 2;
          v5 -= 2;
          v9 = v11;
          v12 = *(v11 - 1) | (*(v11 - 2) << 8);
          if ( v10 > 0 )
          {
            v13 = 0;
            while ( 1 )
            {
              v14 = sk_value(v8, v13);
              if ( *(_DWORD *)(v14 + 4) == v12 )
              {
                break;
              }

              if ( ++v13 == v10 )
              {
                goto LABEL_x97A4;
              }
            }

            v10 = v13;
            a1[96] = v14;
          }

LABEL_x97A4:
          v11 += 2;
        }
        while ( v7 );
      }

      if ( *v9 == v5 - 1 )
      {
        return 0;
      }

      ERR_put_error(20, 310, 352, "d1_srtp.c", 353);
    }
  }

  *a4 = 50;
  return 1;
}
