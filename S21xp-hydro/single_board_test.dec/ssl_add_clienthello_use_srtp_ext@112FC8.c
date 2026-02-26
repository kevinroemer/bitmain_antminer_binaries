int __fastcall ssl_add_clienthello_use_srtp_ext(int a1, _BYTE *a2, _DWORD *a3, int a4)
{
  int v7; // r7
  int v8; // r0
  int v9; // r6
  int v10; // r8
  _BYTE *v11; // r9
  _BYTE *v12; // r5
  int v13; // r4
  int v14; // r0
  int v16; // r3

  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 380);
    if ( !v7 )
    {
      v16 = *(_DWORD *)(a1 + 228);
      if ( v16 )
      {
        v7 = *(_DWORD *)(v16 + 436);
        v8 = sk_num(v7);
        v9 = v8;
        if ( !a2 )
        {
          goto LABEL_x3066;
        }

        goto LABEL_x2FEC;
      }
    }
  }
  else
  {
    v7 = 0;
  }

  v8 = sk_num(v7);
  v9 = v8;
  if ( !a2 )
  {
LABEL_x3066:
    v10 = 2 * (v8 + 1);

LABEL_x303E:
    *a3 = v10 + 1;
    return 0;
  }

LABEL_x2FEC:
  if ( v8 )
  {
    v10 = 2 * (v8 + 1);
    if ( v10 < a4 )
    {
      v11 = a2 + 2;
      a2[1] = 2 * v8;
      *a2 = v8 >> 7;
      if ( v8 > 0 )
      {
        v12 = a2 + 4;
        v13 = 0;
        do
        {
          v14 = sk_value(v7, v13++);
          *(v12 - 2) = BYTE1(*(_DWORD *)(v14 + 4));
          *(v12 - 1) = *(_DWORD *)(v14 + 4);
          v12 += 2;
        }
        while ( v13 != v9 );

        v11 += 2 * v13;
      }

      *v11 = 0;
      goto LABEL_x303E;
    }

    ERR_put_error(20, 307, 363, "d1_srtp.c", 260);
    return 1;
  }
  else
  {
    ERR_put_error(20, 307, 354, "d1_srtp.c", 254);
    return 1;
  }
}
