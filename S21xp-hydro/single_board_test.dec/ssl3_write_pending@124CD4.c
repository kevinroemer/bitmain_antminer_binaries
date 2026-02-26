int __fastcall ssl3_write_pending(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v5; // r4
  int *v6; // r7
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int result; // r0
  int v11; // r3
  int v12; // r2
  int v13; // r3
  int v14; // r3
  int v15; // r0
  bool v16; // zf
  int v17; // r2
  int v18; // r3

  v5 = (_DWORD *)a1[22];
  if ( v5[90] <= a4 && (v5[93] == a3 || (a1[65] & 2) != 0) && v5[91] == a2 )
  {
    v6 = _errno_location();
    while ( 1 )
    {
      v14 = a1[4];
      *v6 = 0;
      v15 = v14;
      if ( !v14 )
      {
        break;
      }

      v7 = v5[65];
      v8 = v5[63];
      v9 = v5[66];
      a1[6] = 2;
      result = BIO_write(v15, v8 + v7, v9);
      v11 = v5[66];
      v12 = v11 - result;
      if ( result == v11 )
      {
        goto LABEL_xD86;
      }

      if ( result <= 0 )
      {
        goto LABEL_xD6A;
      }

      v13 = v5[65];
      v5[66] = v12;
      v5[65] = v13 + result;
    }

    ERR_put_error(20, 159, 128, "s3_pkt.c", 1109);
    result = v5[66];
    if ( result == -1 )
    {
LABEL_xD86:
      v17 = v5[65];
      v18 = a1[22];
      v5[66] = 0;
      v5[65] = v17 + result;
      result = *(_DWORD *)(v18 + 368);
      a1[6] = 1;
      return result;
    }

    result = -1;

LABEL_xD6A:
    v16 = *a1 == 65279;
    if ( *a1 != 65279 )
    {
      v16 = *a1 == 256;
    }

    if ( v16 )
    {
      v5[66] = 0;
    }
  }
  else
  {
    ERR_put_error(20, 159, 127, "s3_pkt.c", 1097);
    return -1;
  }

  return result;
}
