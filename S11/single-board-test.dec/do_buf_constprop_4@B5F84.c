int __fastcall do_buf_constprop_4(unsigned __int8 *a1, int a2, char a3, char a4, _BYTE *a5, FILE *s)
{
  unsigned __int8 v6; // r4
  unsigned __int8 *v9; // r5
  int v10; // r11
  int v11; // r3
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  unsigned int v17; // r2
  int v18; // r0
  unsigned __int8 *v19; // r8
  unsigned __int8 *v20; // r9
  unsigned int v21; // t1
  int v22; // r0
  int v24; // r3
  int v25; // r2
  int v26; // r0
  int v27; // r0
  unsigned int v28; // t1
  int v29; // [sp+0h] [bp-2Ch]
  unsigned __int8 *v30; // [sp+4h] [bp-28h]
  int v32; // [sp+Ch] [bp-20h]
  int v34; // [sp+14h] [bp-18h]
  unsigned int v35; // [sp+18h] [bp-14h] BYREF
  _BYTE v36[12]; // [sp+20h] [bp-Ch] BYREF

  v30 = &a1[a2];
  if ( a1 == &a1[a2] )
  {
    return 0;
  }

  v9 = a1;
  v10 = 0;
  v11 = a3 & 7;
  v12 = a3 & 8;
  v29 = v11;
  v32 = v12;
  v34 = a4 & 1;
  while ( 2 )
  {
    if ( a1 == v9 )
    {
      LOBYTE(v12) = v34;
    }
    else
    {
      v6 = 0;
    }

    if ( a1 == v9 )
    {
      v6 = 32 * v12;
    }

    switch ( v29 )
    {
      case 0:
        v27 = UTF8_getc(v9, a2, &v35, v29);
        if ( v27 < 0 )
        {
          return -1;
        }

        v17 = v35;
        v9 += v27;
        goto LABEL_x5FE8;

      case 1:
        v28 = *v9++;
        v17 = v28;
        v35 = v28;
        goto LABEL_x5FE8;

      case 2:
        v24 = v9[1];
        v25 = *v9;
        v9 += 2;
        v17 = v24 | (v25 << 8);
        v35 = v17;
        if ( v30 == v9 )
        {
          goto LABEL_x6046;
        }

        goto LABEL_x5FEE;

      case 4:
        v13 = v9[1];
        v14 = *v9;
        v15 = v9[3];
        v16 = v9[2];
        v9 += 4;
        v17 = (v13 << 16) | (v14 << 24) | v15 | (v16 << 8);
        v35 = v17;

LABEL_x5FE8:
        if ( v30 == v9 )
        {
LABEL_x6046:
          if ( v34 )
          {
            v6 = 64;
          }

          if ( !v32 )
          {
LABEL_x6054:
            v26 = do_esc_char_constprop_7(v17, (unsigned __int8)(v6 | a4), a5, s);
            if ( v26 < 0 )
            {
              return -1;
            }

            v10 += v26;
            goto LABEL_x606C;
          }
        }
        else
        {
LABEL_x5FEE:
          if ( !v32 )
          {
            goto LABEL_x6054;
          }
        }

        v18 = UTF8_putc(v36, 6);
        if ( v18 <= 0 )
        {
LABEL_x606C:
          if ( v30 == v9 )
          {
            return v10;
          }

          continue;
        }

        v19 = &v36[v18];
        v20 = v36;
        v6 |= a4;
        while ( 1 )
        {
          v21 = *v20++;
          v22 = do_esc_char_constprop_7(v21, v6, a5, s);
          v10 += v22;
          if ( v22 < 0 )
          {
            return -1;
          }

          if ( v20 == v19 )
          {
            goto LABEL_x606C;
          }
        }

      default:
        return -1;
    }
  }
}
