int __fastcall enc_write(_DWORD *a1, char *a2, int a3)
{
  int *v4; // r4
  int v7; // r1
  int v8; // r8
  int v9; // r0
  int v10; // r10
  bool v12; // cc
  int v13; // r8
  signed int v14; // r10
  int v15; // r11
  int v16; // r1
  int v17; // r0

  v4 = (int *)a1[8];
  BIO_clear_flags((int)a1, 15);
  v7 = v4[1];
  v8 = *v4 - v7;
  if ( v8 > 0 )
  {
    while ( 1 )
    {
      v9 = BIO_write(a1[9], (int)v4 + v7 + 160, v8);
      v10 = v9;
      v8 -= v9;
      if ( v9 <= 0 )
      {
        break;
      }

      v7 = v9 + v4[1];
      v4[1] = v7;
      if ( v8 <= 0 )
      {
        goto LABEL_x2E6;
      }
    }

    BIO_copy_next_retry(a1);
  }
  else
  {
LABEL_x2E6:
    v12 = (int)a2 <= 0;
    if ( a2 )
    {
      v12 = a3 <= 0;
    }

    if ( v12 )
    {
      return 0;
    }
    else
    {
      v13 = a3;
      for ( v4[1] = 0; ; v4[1] = 0 )
      {
        v14 = v13 >= 4096 ? 4096 : v13;
        EVP_CipherUpdate(v4 + 5, v4 + 40, v4, a2, v14);
        v15 = *v4;
        v13 -= v14;
        a2 += v14;
        v4[1] = 0;
        if ( v15 > 0 )
        {
          break;
        }

LABEL_x376:
        *v4 = 0;
        if ( v13 <= 0 )
        {
          v10 = a3;
          BIO_copy_next_retry(a1);
          return v10;
        }
      }

      v16 = 0;
      while ( 1 )
      {
        v17 = BIO_write(a1[9], (int)v4 + v16 + 160, v15);
        v10 = v17;
        v15 -= v17;
        if ( v17 <= 0 )
        {
          break;
        }

        v16 = v17 + v4[1];
        v4[1] = v16;
        if ( v15 <= 0 )
        {
          goto LABEL_x376;
        }
      }

      BIO_copy_next_retry(a1);
      if ( a3 != v13 )
      {
        return a3 - v13;
      }
    }
  }

  return v10;
}
