int __fastcall BIO_dump_indent_cb_constprop_3(int a1, unsigned __int8 *a2, int a3, signed int a4)
{
  int v4; // r4
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r6
  int v10; // r3
  int v11; // r6
  unsigned __int8 *v12; // r9
  int v13; // r5
  int v14; // r10
  int v15; // r7
  int v16; // lr
  int v17; // r3
  unsigned __int8 *v18; // r11
  int v19; // t1
  size_t v20; // r0
  size_t v21; // r0
  int v23; // [sp+8h] [bp-1DCh]
  int v25; // [sp+10h] [bp-1D4h]
  int v27; // [sp+1Ch] [bp-1C8h]
  int v28; // [sp+1Ch] [bp-1C8h]
  char v29[20]; // [sp+24h] [bp-1C0h] BYREF
  char v30[132]; // [sp+38h] [bp-1ACh] BYREF
  char v31[296]; // [sp+BCh] [bp-128h] BYREF

  v4 = a3;
  if ( a3 <= 0 )
  {
    v28 = 0;
  }
  else
  {
    v6 = a2[a3 - 1] & 0xDF;
    if ( (a2[a3 - 1] & 0xDF) != 0 )
    {
      v28 = 0;
    }
    else
    {
      v27 = a2[a3 - 1] & 0xDF;
      do
      {
        --v4;
        ++v6;
      }
      while ( v4 && (a2[v4 - 1] & 0xDF) == 0 );

      v28 = v6;
    }
  }

  if ( a4 < 0 )
  {
    v11 = 16;
    a4 = 0;
  }

  else if ( a4 )
  {
    if ( a4 >= 128 )
    {
      a4 = 128;
    }

    memset(v30, 32, a4);
    if ( a4 >= 6 )
    {
      v7 = 6;
    }
    else
    {
      v7 = a4;
    }

    v8 = a4 - v7;
    v9 = v8 + 6;
    v10 = v8 + 3;
    if ( v10 >= 0 )
    {
      v9 = v10;
    }

    v11 = 16 - (v9 >> 2);
  }
  else
  {
    v11 = 16;
  }

  v30[a4] = 0;
  v25 = v4 / v11;
  if ( v11 * (v4 / v11) < v4 )
  {
    v25 = v4 / v11 + 1;
  }

  if ( v25 <= 0 )
  {
    v23 = 0;
  }
  else
  {
    v12 = a2;
    v13 = 0;
    v14 = 0;
    v23 = 0;
    do
    {
      v15 = 0;
      v31[0] = 0;
      BUF_strlcpy(v31, v30, 289u);
      BIO_snprintf(v29, 20u, "%04x - ", v13);
      BUF_strlcat(v31, v29, 289u);
      if ( v11 > 0 )
      {
        do
        {
          while ( v13 + v15 >= v4 )
          {
            ++v15;
            BUF_strlcat(v31, "   ", 289u);
            if ( v15 == v11 )
            {
              goto LABEL_x15C;
            }
          }

          if ( v15 == 7 )
          {
            v16 = 45;
          }
          else
          {
            v16 = 32;
          }

          v17 = v12[v15++];
          BIO_snprintf(v29, 20u, "%02x%c", v17, v16);
          BUF_strlcat(v31, v29, 289u);
        }
        while ( v15 != v11 );

LABEL_x15C:
        BUF_strlcat(v31, "  ", 289u);
        if ( v13 < v4 )
        {
          v18 = v12;
          do
          {
            v19 = *v18++;
            BIO_snprintf(v29, 20u, "%c");
            BUF_strlcat(v31, v29, 289u);
          }
          while ( v18 != &a2[v11 + v13] && v18 != &a2[v4] );
        }
      }
      else
      {
        BUF_strlcat(v31, "  ", 289u);
      }

      ++v14;
      BUF_strlcat(v31, "\n", 289u);
      v13 += v11;
      v20 = sub_4B2A4(v31);
      v12 += v11;
      v23 += BIO_write(a1, (int)v31, v20);
    }
    while ( v14 != v25 );
  }

  if ( v28 )
  {
    BIO_snprintf(v31, 289u, "%s%04x - <SPACES/NULS>\n", v30, v28 + v4);
    v21 = sub_4B2A4(v31);
    v23 += BIO_write(a1, (int)v31, v21);
  }

  return v23;
}
