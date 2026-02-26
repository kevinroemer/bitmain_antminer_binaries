int __fastcall buffer_write_part_0(_DWORD *a1, char *a2, signed int a3)
{
  _DWORD *v4; // r4
  int v7; // r8
  signed int v8; // r3
  int v9; // r2
  int v10; // r1
  int v11; // r0
  signed int v12; // r10
  const void *v13; // r1
  int v14; // r0
  int v15; // r10
  int v16; // r0

  v4 = (_DWORD *)a1[8];
  if ( !v4 )
  {
    return 0;
  }

  v7 = a1[9];
  if ( v7 )
  {
    v7 = 0;
    BIO_clear_flags((int)a1, 15);
    v8 = v4[1];
    while ( 1 )
    {
      v9 = v4[6];
      v10 = v4[7];
      v11 = v9 + v10;
      v12 = v8 - (v9 + v10);
      if ( v12 >= a3 )
      {
        sub_4B2D8((void *)(v4[5] + v11), a2, a3);
        v4[6] += a3;
        return v7 + a3;
      }

      if ( v9 )
      {
        break;
      }

LABEL_xCFC:
      v4[7] = 0;
      while ( a3 >= v8 )
      {
        v16 = BIO_write(a1[9], (int)a2, a3);
        v15 = v16;
        a2 += v16;
        if ( v16 <= 0 )
        {
          goto LABEL_xD22;
        }

        a3 -= v16;
        v7 += v16;
        if ( !a3 )
        {
          return v7;
        }

        v8 = v4[1];
      }
    }

    if ( v12 > 0 )
    {
      v13 = a2;
      a3 -= v12;
      v7 += v12;
      a2 += v12;
      sub_4B2D8((void *)(v4[5] + v11), v13, v12);
      v10 = v4[7];
      v9 = v4[6] + v12;
      v4[6] = v9;
    }

    while ( 1 )
    {
      v14 = BIO_write(a1[9], v4[5] + v10, v9);
      v15 = v14;
      if ( v14 <= 0 )
      {
        break;
      }

      v10 = v4[7] + v14;
      v9 = v4[6] - v14;
      v4[7] = v10;
      v4[6] = v9;
      if ( !v9 )
      {
        v8 = v4[1];
        goto LABEL_xCFC;
      }
    }

LABEL_xD22:
    BIO_copy_next_retry(a1);
    if ( v15 )
    {
      if ( !v7 )
      {
        return v15;
      }
    }
  }

  return v7;
}
