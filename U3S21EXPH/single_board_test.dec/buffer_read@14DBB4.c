int __fastcall buffer_read(_DWORD *a1, int a2, int a3)
{
  int v3; // r6
  int *v6; // r4
  int v7; // r7
  int v8; // r3
  size_t v9; // r10
  void *v10; // r0
  bool v11; // zf
  size_t v12; // r3
  int v13; // r0
  int v15; // r0
  int v16; // r4
  int v17; // [sp+4h] [bp-4h]

  v3 = a2;
  if ( !a2 )
  {
    return 0;
  }

  v6 = (int *)a1[8];
  if ( !v6 )
  {
    return 0;
  }

  v7 = a1[9];
  if ( v7 )
  {
    v7 = 0;
    BIO_clear_flags((int)a1, 15);
    v8 = v6[3];
    while ( 1 )
    {
      v9 = v8 >= a3 ? a3 : v8;
      v10 = (void *)v3;
      if ( v8 )
      {
        v7 += v9;
        v3 += v9;
        sub_4B2D8(v10, (const void *)(v6[2] + v6[4]), v9);
        v11 = a3 == v9;
        a3 -= v9;
        v12 = v6[3] - v9;
        v6[4] += v9;
        v6[3] = v12;
        if ( v11 )
        {
          break;
        }
      }

      if ( a3 > *v6 )
      {
        while ( 1 )
        {
          v15 = BIO_read((_DWORD *)a1[9], v3, a3);
          v16 = v15;
          v3 += v15;
          if ( v15 <= 0 )
          {
            break;
          }

          v11 = a3 == v15;
          v7 += v15;
          a3 -= v15;
          if ( v11 )
          {
            return v7;
          }
        }

        BIO_copy_next_retry(a1);
        if ( v16 )
        {
          if ( v7 <= 0 )
          {
            return v16;
          }
        }

        return v7;
      }

      v13 = BIO_read((_DWORD *)a1[9], v6[2], *v6);
      v8 = v13;
      if ( v13 <= 0 )
      {
        v17 = v13;
        BIO_copy_next_retry(a1);
        if ( v17 )
        {
          if ( v7 <= 0 )
          {
            return v17;
          }
        }

        return v7;
      }

      v6[4] = 0;
      v6[3] = v13;
    }
  }

  return v7;
}
