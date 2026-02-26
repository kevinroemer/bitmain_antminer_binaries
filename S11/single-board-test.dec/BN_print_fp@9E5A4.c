int __fastcall BN_print_fp(int a1, _DWORD *a2)
{
  int v4; // r0
  int result; // r0
  int v6; // r7
  int v7; // r6
  int v8; // r6
  int v9; // r4
  int v10; // r0
  int v11; // r1
  int v12; // r1
  int v13; // r1
  __int64 v14; // r0
  int v15; // r1
  int v16; // r0
  int v17; // r1
  unsigned int v18; // r3
  int v19; // r4

  v4 = BIO_s_file(a1);
  result = BIO_new(v4);
  v6 = result;
  if ( result )
  {
    BIO_ctrl(result, 106, 0, a1);
    if ( !a2[3] || BIO_write(v6, "-", 1) == 1 )
    {
      v7 = a2[1];
      if ( v7 )
      {
LABEL_x5D6:
        v8 = v7 - 1;
        if ( v8 >= 0 )
        {
          v9 = 4 * v8;
          v10 = 0;
          while ( 1 )
          {
            v18 = *(_DWORD *)(*a2 + v9);
            if ( v10 | (v18 >> 28) )
            {
              break;
            }

            v11 = HIBYTE(v18) & 0xF;
            if ( v11 )
            {
              goto LABEL_x64C;
            }

            v12 = (v18 >> 20) & 0xF;
            if ( v12 )
            {
              goto LABEL_x666;
            }

            v13 = HIWORD(v18) & 0xF;
            if ( !v13 )
            {
              HIDWORD(v14) = (unsigned __int16)v18 >> 12;
              LODWORD(v14) = HIDWORD(v14);
              if ( (unsigned __int16)v18 >> 12 )
              {
                goto LABEL_x69A;
              }

              goto LABEL_x606;
            }

LABEL_x680:
            if ( BIO_write(v6, &Hex[v13], 1) != 1 )
            {
              goto LABEL_x6F6;
            }

            v18 = *(_DWORD *)(*a2 + v9);
            HIDWORD(v14) = (unsigned __int16)v18 >> 12;
            LODWORD(v14) = HIDWORD(v14) | 1;
            if ( HIDWORD(v14) | 1 )
            {
LABEL_x69A:
              if ( BIO_write(v6, &Hex[HIDWORD(v14)], 1) != 1 )
              {
                goto LABEL_x6F6;
              }

              HIDWORD(v14) = (*(_DWORD *)(*a2 + v9) >> 8) & 0xF;
              goto LABEL_x6B4;
            }

LABEL_x606:
            HIDWORD(v14) = (v18 >> 8) & 0xF;
            if ( !v14 )
            {
              v15 = (unsigned __int8)v18 >> 4;
              v16 = v15;
              if ( !((unsigned __int8)v18 >> 4) )
              {
                goto LABEL_x616;
              }

              goto LABEL_x6CE;
            }

LABEL_x6B4:
            if ( BIO_write(v6, &Hex[HIDWORD(v14)], 1) != 1 )
            {
              goto LABEL_x6F6;
            }

            v18 = *(_DWORD *)(*a2 + v9);
            v15 = (unsigned __int8)v18 >> 4;
            v16 = v15 | 1;
            if ( !(v15 | 1) )
            {
LABEL_x616:
              v17 = v18 & 0xF;
              v10 = v16 | v17;
              if ( !v10 )
              {
                goto LABEL_x61E;
              }

              goto LABEL_x6E8;
            }

LABEL_x6CE:
            if ( BIO_write(v6, &Hex[v15], 1) != 1 )
            {
              goto LABEL_x6F6;
            }

            v17 = *(_DWORD *)(*a2 + v9) & 0xF;

LABEL_x6E8:
            v10 = BIO_write(v6, &Hex[v17], 1);
            if ( v10 != 1 )
            {
              goto LABEL_x6F6;
            }

LABEL_x61E:
            --v8;
            v9 -= 4;
            if ( v8 == -1 )
            {
              goto LABEL_x72E;
            }
          }

          if ( BIO_write(v6, &Hex[v18 >> 28], 1) != 1 )
          {
            goto LABEL_x6F6;
          }

          v11 = HIBYTE(*(_DWORD *)(*a2 + v9)) & 0xF;

LABEL_x64C:
          if ( BIO_write(v6, &Hex[v11], 1) != 1 )
          {
            goto LABEL_x6F6;
          }

          v12 = (*(_DWORD *)(*a2 + v9) >> 20) & 0xF;

LABEL_x666:
          if ( BIO_write(v6, &Hex[v12], 1) != 1 )
          {
            goto LABEL_x6F6;
          }

          v13 = HIWORD(*(_DWORD *)(*a2 + v9)) & 0xF;
          goto LABEL_x680;
        }

LABEL_x72E:
        v19 = 1;
        goto LABEL_x6F8;
      }

      if ( BIO_write(v6, &byte_142EC4, 1) == 1 )
      {
        v7 = a2[1];
        goto LABEL_x5D6;
      }
    }

LABEL_x6F6:
    v19 = 0;

LABEL_x6F8:
    BIO_free(v6);
    return v19;
  }

  return result;
}
