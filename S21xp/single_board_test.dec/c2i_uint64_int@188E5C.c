int __fastcall c2i_uint64_int(unsigned __int64 *a1, int *a2, unsigned __int8 **a3, unsigned int a4)
{
  unsigned __int8 *v6; // r2
  int v7; // lr
  bool v9; // cf
  int v10; // r0
  unsigned int v11; // r6
  int v13; // r6
  unsigned __int8 *v14; // r6
  int v15; // t1
  unsigned __int64 v16; // r2
  unsigned int v17; // r8
  char *v18; // r3
  int v19; // r9
  int v20; // r10
  int v21; // r1
  unsigned int v22; // r12
  int v23; // r9
  int v24; // r1
  _BYTE v25[8]; // [sp+8h] [bp-8h] BYREF

  if ( a4 )
  {
    v6 = *a3;
    if ( a4 == 1 )
    {
      c2i_ibuf(v25, a2, v6, 1u);
      v16 = v25[0];

LABEL_x8EF2:
      *a1 = v16;
      return 1;
    }

    v7 = *v6;
    if ( *v6 )
    {
      v9 = *v6 == 255;
      if ( v7 != 255 )
      {
        v10 = 0;

LABEL_x8E88:
        v11 = a4 - v10;
        if ( a4 - v10 > 8 )
        {
          ERR_put_error(13, 101, 223, (int)"crypto/asn1/a_int.c", 615);
          return 0;
        }

        c2i_ibuf(v25, a2, v6, a4);
        v16 = v25[0];
        if ( v11 != 1 )
        {
          v16 = v25[1] | ((unsigned __int64)v25[0] << 8);
          if ( v11 != 2 )
          {
            v16 = v25[2] | (v16 << 8);
            if ( v11 != 3 )
            {
              v16 = v25[3] | (v16 << 8);
              if ( v11 != 4 )
              {
                v16 = v25[4] | (v16 << 8);
                if ( v11 != 5 )
                {
                  v16 = v25[5] | (v16 << 8);
                  if ( v11 != 6 )
                  {
                    v16 = v25[6] | (v16 << 8);
                    if ( v11 == 8 )
                    {
                      v16 = v25[7] | (v16 << 8);
                    }
                  }
                }
              }
            }
          }
        }

        goto LABEL_x8EF2;
      }

      v17 = a4 - 31;
      if ( a4 <= 33 )
      {
        v10 = 0;
        v13 = 1;
      }
      else
      {
        v18 = (char *)(v6 + 35);
        v10 = 0;
        v19 = 1;
        do
        {
          v20 = (unsigned __int8)*(v18 - 34);
          v13 = v19 + 32;
          v21 = (unsigned __int8)*(v18 - 33);
          v22 = v19 + 33;
          v23 = (unsigned __int8)*(v18 - 32);
          __pld(v18);
          v18 += 32;
          v24 = (unsigned __int8)*(v18 - 43)
              | (unsigned __int8)*(v18 - 44)
              | (unsigned __int8)*(v18 - 45)
              | (unsigned __int8)*(v18 - 46)
              | (unsigned __int8)*(v18 - 47)
              | (unsigned __int8)*(v18 - 48)
              | (unsigned __int8)*(v18 - 49)
              | (unsigned __int8)*(v18 - 61)
              | (unsigned __int8)*(v18 - 62)
              | (unsigned __int8)*(v18 - 63)
              | v23
              | v20
              | v21
              | (unsigned __int8)*(v18 - 60)
              | (unsigned __int8)*(v18 - 59)
              | (unsigned __int8)*(v18 - 58)
              | (unsigned __int8)*(v18 - 57)
              | (unsigned __int8)*(v18 - 56)
              | (unsigned __int8)*(v18 - 55)
              | (unsigned __int8)*(v18 - 54)
              | (unsigned __int8)*(v18 - 53)
              | (unsigned __int8)*(v18 - 52)
              | (unsigned __int8)*(v18 - 51)
              | (unsigned __int8)*(v18 - 50)
              | (unsigned __int8)*(v18 - 42)
              | (unsigned __int8)*(v18 - 41)
              | (unsigned __int8)*(v18 - 40)
              | (unsigned __int8)*(v18 - 39)
              | (unsigned __int8)*(v18 - 38)
              | (unsigned __int8)*(v18 - 37)
              | (unsigned __int8)*(v18 - 36)
              | (unsigned __int8)*(v18 - 35);
          v19 = v13;
          v10 |= v24;
        }
        while ( v17 > v22 );
      }

      v14 = &v6[v13];
      do
      {
        v15 = *v14++;
        v10 |= v15;
      }
      while ( a4 > v14 - v6 );

      if ( !v10 )
      {
        goto LABEL_x8E88;
      }
    }

    if ( (v7 & 0x80) != (v6[1] & 0x80) )
    {
      v10 = 1;
      goto LABEL_x8E88;
    }

    ERR_put_error(13, 226, 221, (int)"crypto/asn1/a_int.c", 187);
  }
  else
  {
    ERR_put_error(13, 226, 222, (int)"crypto/asn1/a_int.c", 154);
  }

  return 0;
}
