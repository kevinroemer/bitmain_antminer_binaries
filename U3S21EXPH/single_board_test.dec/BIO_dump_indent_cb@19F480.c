int __fastcall BIO_dump_indent_cb(
        int (__fastcall *a1)(char *, size_t, int),
        int a2,
        unsigned __int8 *a3,
        int a4,
        int a5)
{
  int v5; // r4
  signed int v6; // r5
  int v7; // r3
  int v8; // r3
  int v9; // r3
  int v10; // r6
  int v11; // r3
  int v12; // r6
  unsigned __int8 *v13; // r9
  int v14; // r5
  int v15; // r10
  int v16; // r7
  int v17; // lr
  int v18; // r3
  unsigned __int8 *v19; // r11
  int v20; // t1
  size_t v21; // r0
  size_t v22; // r0
  int v24; // [sp+Ch] [bp-1E0h]
  int v26; // [sp+14h] [bp-1D8h]
  int v29; // [sp+24h] [bp-1C8h]
  int v30; // [sp+24h] [bp-1C8h]
  char v31[20]; // [sp+2Ch] [bp-1C0h] BYREF
  char v32[132]; // [sp+40h] [bp-1ACh] BYREF
  char v33[296]; // [sp+C4h] [bp-128h] BYREF

  v5 = a4;
  v6 = a5;
  if ( a4 <= 0 )
  {
    v30 = 0;
  }
  else
  {
    v7 = a3[a4 - 1] & 0xDF;
    if ( (a3[v5 - 1] & 0xDF) != 0 )
    {
      v30 = 0;
    }
    else
    {
      v29 = a3[v5 - 1] & 0xDF;
      do
      {
        --v5;
        ++v7;
      }
      while ( v5 && (a3[v5 - 1] & 0xDF) == 0 );

      v30 = v7;
    }
  }

  if ( a5 < 0 )
  {
    v12 = 16;
    v6 = 0;
  }

  else if ( a5 )
  {
    if ( a5 >= 128 )
    {
      v6 = 128;
    }

    memset(v32, 32, v6);
    if ( v6 >= 6 )
    {
      v8 = 6;
    }
    else
    {
      v8 = v6;
    }

    v9 = v6 - v8;
    v10 = v9 + 6;
    v11 = v9 + 3;
    if ( v11 >= 0 )
    {
      v10 = v11;
    }

    v12 = 16 - (v10 >> 2);
  }
  else
  {
    v12 = 16;
  }

  v32[v6] = 0;
  v26 = v5 / v12;
  if ( v12 * (v5 / v12) < v5 )
  {
    v26 = v5 / v12 + 1;
  }

  if ( v26 <= 0 )
  {
    v24 = 0;
  }
  else
  {
    v13 = a3;
    v14 = 0;
    v15 = 0;
    v24 = 0;
    do
    {
      v16 = 0;
      v33[0] = 0;
      BUF_strlcpy(v33, v32, 289u);
      BIO_snprintf(v31, 20u, "%04x - ", v14);
      BUF_strlcat(v33, v31, 289u);
      if ( v12 > 0 )
      {
        do
        {
          while ( v14 + v16 >= v5 )
          {
            ++v16;
            BUF_strlcat(v33, "   ", 289u);
            if ( v16 == v12 )
            {
              goto LABEL_x5A0;
            }
          }

          if ( v16 == 7 )
          {
            v17 = 45;
          }
          else
          {
            v17 = 32;
          }

          v18 = v13[v16++];
          BIO_snprintf(v31, 20u, "%02x%c", v18, v17);
          BUF_strlcat(v33, v31, 289u);
        }
        while ( v16 != v12 );

LABEL_x5A0:
        BUF_strlcat(v33, "  ", 289u);
        if ( v14 < v5 )
        {
          v19 = v13;
          do
          {
            v20 = *v19++;
            BIO_snprintf(v31, 20u, "%c");
            BUF_strlcat(v33, v31, 289u);
          }
          while ( v19 != &a3[v12 + v14] && v19 != &a3[v5] );
        }
      }
      else
      {
        BUF_strlcat(v33, "  ", 289u);
      }

      ++v15;
      BUF_strlcat(v33, "\n", 289u);
      v14 += v12;
      v21 = sub_4B2A4(v33);
      v13 += v12;
      v24 += a1(v33, v21, a2);
    }
    while ( v15 != v26 );
  }

  if ( v30 )
  {
    BIO_snprintf(v33, 289u, "%s%04x - <SPACES/NULS>\n", v32, v5 + v30);
    v22 = sub_4B2A4(v33);
    v24 += a1(v33, v22, a2);
  }

  return v24;
}
