signed int *__fastcall i2c_ASN1_INTEGER(signed int *result, _BYTE **a2)
{
  signed int *v2; // r3
  signed int v4; // r2
  int v5; // r1
  unsigned __int8 *v6; // r4
  int v7; // r0
  bool v8; // zf
  int v9; // r6
  int v10; // r4
  int v11; // r9
  _BYTE *v12; // r0
  int v13; // r5
  signed int v14; // r4
  signed int v15; // r3
  _BYTE *v16; // r5
  int v17; // r1
  unsigned __int8 *v18; // r4
  unsigned __int8 *v19; // r7
  int v20; // r6
  int v21; // r2
  char v22; // t1
  unsigned __int8 *v23; // r0
  unsigned __int8 *v24; // r4

  v2 = result;
  if ( result )
  {
    v4 = *result;
    v5 = result[1] & 0x100;
    if ( !*result )
    {
      LOBYTE(v13) = 0;
      v11 = 1;
      v10 = 0;

LABEL_xC9E:
      if ( !a2 )
      {
        return (signed int *)v11;
      }

      v12 = *a2;
      if ( v10 )
      {
        *v12++ = v13;
        v4 = *v2;
      }

      if ( v4 )
      {
        if ( v5 )
        {
          v14 = v2[2];
          v15 = v4 - 1;
          v16 = &v12[v4 - 1];
          v17 = *(unsigned __int8 *)(v14 + v4 - 1);
          v18 = (unsigned __int8 *)(v14 + v4 - 1);
          if ( v17 )
          {
            LOBYTE(v17) = -(char)v17;
          }

          else if ( v4 > 1 )
          {
            v19 = v18 - 1;
            do
            {
              *v16-- = 0;
              v18 = v19;
              v20 = *v19;
              v4 = v15;
              --v19;
              if ( v20 )
              {
                LOBYTE(v17) = -(char)v20;
                goto LABEL_xD1E;
              }

              --v15;
            }
            while ( v15 );

            *v16 = 0;
            goto LABEL_xCB4;
          }

LABEL_xD1E:
          *v16 = v17;
          if ( v4 > 1 )
          {
            v21 = (int)&v18[-v4 + 1];
            do
            {
              v22 = *--v18;
              *--v16 = ~v22;
            }
            while ( v18 != (unsigned __int8 *)v21 );
          }
        }
        else
        {
          sub_4B2D8(v12, (const void *)v2[2], v4);
        }
      }
      else
      {
        *v12 = 0;
      }

LABEL_xCB4:
      *a2 += v11;
      return (signed int *)v11;
    }

    v6 = (unsigned __int8 *)result[2];
    v7 = *v6;
    v8 = v7 == 0;
    if ( !*v6 )
    {
      v8 = v4 == 1;
    }

    v9 = v8;
    if ( v8 )
    {
      v5 = 0;
      LOBYTE(v13) = 0;
      v10 = 0;
    }
    else
    {
      v13 = *v6 > 127u;
      if ( v5 )
      {
        v13 = 0;
      }

      if ( v13 )
      {
        v5 = v9;
        v10 = 1;
        LOBYTE(v13) = v9;
      }

      else if ( v5 )
      {
        if ( *v6 > 128u )
        {
LABEL_xD5C:
          LOBYTE(v13) = -1;
          v10 = 1;
          goto LABEL_xC9A;
        }

        if ( v7 == 128 && v4 > 1 )
        {
          if ( !v6[1] )
          {
            v23 = v6 + 2;
            v24 = &v6[v4];
            while ( v23 != v24 )
            {
              if ( *v23++ )
              {
                goto LABEL_xD5C;
              }
            }

            LOBYTE(v13) = 0;
            v10 = 0;
            goto LABEL_xC9A;
          }

          goto LABEL_xD5C;
        }

        v10 = 0;
      }
      else
      {
        LOBYTE(v13) = 0;
        v10 = 0;
      }
    }

LABEL_xC9A:
    v11 = v10 + v4;
    goto LABEL_xC9E;
  }

  return result;
}
