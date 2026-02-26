int __fastcall write_pending(_DWORD *a1, int a2, int a3)
{
  _DWORD *v4; // r4
  int *v5; // r7
  int v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  int v10; // r3
  _DWORD *v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r3
  int v15; // r0

  v4 = (_DWORD *)a1[21];
  if ( v4[5] <= a3 && (v4[6] == a2 || (a1[65] & 2) != 0) )
  {
    v5 = _errno_location();
    while ( 1 )
    {
      v14 = a1[4];
      *v5 = 0;
      v15 = v14;
      if ( !v14 )
      {
        break;
      }

      v6 = v4[7];
      v7 = v4[14];
      v8 = v4[8];
      a1[6] = 2;
      result = BIO_write(v15, v7 + v6, v8);
      v4 = (_DWORD *)a1[21];
      v10 = v4[8];
      v11 = v4;
      v12 = v10 - result;
      if ( result == v10 )
      {
        goto LABEL_x210;
      }

      if ( result <= 0 )
      {
        return result;
      }

      v13 = v4[7];
      v4[8] = v12;
      v4[7] = v13 + result;
    }

    ERR_put_error(20, 212, 260, "s2_pkt.c", 468);
    v11 = (_DWORD *)a1[21];
    if ( v11[8] != -1 )
    {
      return -1;
    }

LABEL_x210:
    v11[8] = 0;
    result = v11[9];
    a1[6] = 1;
  }
  else
  {
    ERR_put_error(20, 212, 127, "s2_pkt.c", 456);
    return -1;
  }

  return result;
}
