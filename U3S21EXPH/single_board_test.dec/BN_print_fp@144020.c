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
LABEL_x52:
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
              goto LABEL_xC8;
            }

            v12 = (v18 >> 20) & 0xF;
            if ( v12 )
            {
              goto LABEL_xE2;
            }

            v13 = HIWORD(v18) & 0xF;
            if ( !v13 )
            {
              HIDWORD(v14) = (unsigned __int16)v18 >> 12;
              LODWORD(v14) = HIDWORD(v14);
              if ( (unsigned __int16)v18 >> 12 )
              {
                goto LABEL_x116;
              }

              goto LABEL_x82;
            }

LABEL_xFC:
            if ( BIO_write(v6, &Hex[v13], 1) != 1 )
            {
              goto LABEL_x172;
            }

            v18 = *(_DWORD *)(*a2 + v9);
            HIDWORD(v14) = (unsigned __int16)v18 >> 12;
            LODWORD(v14) = HIDWORD(v14) | 1;
            if ( HIDWORD(v14) | 1 )
            {
LABEL_x116:
              if ( BIO_write(v6, &Hex[HIDWORD(v14)], 1) != 1 )
              {
                goto LABEL_x172;
              }

              HIDWORD(v14) = (*(_DWORD *)(*a2 + v9) >> 8) & 0xF;
              goto LABEL_x130;
            }

LABEL_x82:
            HIDWORD(v14) = (v18 >> 8) & 0xF;
            if ( !v14 )
            {
              v15 = (unsigned __int8)v18 >> 4;
              v16 = v15;
              if ( !((unsigned __int8)v18 >> 4) )
              {
                goto LABEL_x92;
              }

              goto LABEL_x14A;
            }

LABEL_x130:
            if ( BIO_write(v6, &Hex[HIDWORD(v14)], 1) != 1 )
            {
              goto LABEL_x172;
            }

            v18 = *(_DWORD *)(*a2 + v9);
            v15 = (unsigned __int8)v18 >> 4;
            v16 = v15 | 1;
            if ( !(v15 | 1) )
            {
LABEL_x92:
              v17 = v18 & 0xF;
              v10 = v16 | v17;
              if ( !v10 )
              {
                goto LABEL_x9A;
              }

              goto LABEL_x164;
            }

LABEL_x14A:
            if ( BIO_write(v6, &Hex[v15], 1) != 1 )
            {
              goto LABEL_x172;
            }

            v17 = *(_DWORD *)(*a2 + v9) & 0xF;

LABEL_x164:
            v10 = BIO_write(v6, &Hex[v17], 1);
            if ( v10 != 1 )
            {
              goto LABEL_x172;
            }

LABEL_x9A:
            --v8;
            v9 -= 4;
            if ( v8 == -1 )
            {
              goto LABEL_x1AA;
            }
          }

          if ( BIO_write(v6, &Hex[v18 >> 28], 1) != 1 )
          {
            goto LABEL_x172;
          }

          v11 = HIBYTE(*(_DWORD *)(*a2 + v9)) & 0xF;

LABEL_xC8:
          if ( BIO_write(v6, &Hex[v11], 1) != 1 )
          {
            goto LABEL_x172;
          }

          v12 = (*(_DWORD *)(*a2 + v9) >> 20) & 0xF;

LABEL_xE2:
          if ( BIO_write(v6, &Hex[v12], 1) != 1 )
          {
            goto LABEL_x172;
          }

          v13 = HIWORD(*(_DWORD *)(*a2 + v9)) & 0xF;
          goto LABEL_xFC;
        }

LABEL_x1AA:
        v19 = 1;
        goto LABEL_x174;
      }

      if ( BIO_write(v6, &byte_2356AC, 1) == 1 )
      {
        v7 = a2[1];
        goto LABEL_x52;
      }
    }

LABEL_x172:
    v19 = 0;

LABEL_x174:
    BIO_free(v6);
    return v19;
  }

  return result;
}
