int __fastcall BIO_dump_indent_cb(int (__fastcall *a1)(_BYTE *, int, int), int a2, int a3, int a4, int a5)
{
  int v6; // r3
  int v7; // r7
  int v8; // r3
  int v9; // r7
  int v10; // r10
  int v11; // r8
  int v12; // r4
  int v13; // r5
  unsigned int v14; // r3
  int v15; // lr
  int v16; // r1
  unsigned int v17; // r0
  int v19; // r2
  int v20; // r5
  int v21; // r3
  _BYTE *v22; // r2
  int v23; // [sp+10h] [bp-154h]
  int v25; // [sp+18h] [bp-14Ch]
  int v26; // [sp+24h] [bp-140h]
  _BYTE v29[296]; // [sp+3Ch] [bp-128h] BYREF

  if ( a5 < 0 )
  {
    v9 = 16;
    a5 = 0;
    goto LABEL_x6EDC;
  }

  if ( a5 <= 64 )
  {
    if ( a5 > 6 )
    {
      v6 = a5 - 6;
    }
    else
    {
      v6 = 0;
    }

    v7 = v6 + 6;
    v8 = v6 + 3;
    if ( v8 >= 0 )
    {
      v7 = v8;
    }

    v9 = 16 - (v7 >> 2);

LABEL_x6EDC:
    v26 = a4 / v9;
    if ( a4 > v9 * (a4 / v9) )
    {
      v26 = a4 / v9 + 1;
    }

    if ( v26 > 0 )
    {
      goto LABEL_x6EFE;
    }

    return 0;
  }

  v9 = 1;
  v26 = a4;
  a5 = 64;
  if ( a4 <= 0 )
  {
    return 0;
  }

LABEL_x6EFE:
  v10 = a4;
  v11 = 0;
  v25 = 0;
  v23 = 0;
  do
  {
    v12 = BIO_snprintf(v29, 289u, "%*s%04x - ", a5, &value, v11);
    v13 = 0;
    v14 = 289 - v12;
    do
    {
      v16 = v12;
      v17 = v14;
      if ( v14 > 3 )
      {
        if ( a4 > v11 + v13 )
        {
          if ( v13 == 7 )
          {
            v15 = 45;
          }
          else
          {
            v15 = 32;
          }

          BIO_snprintf(&v29[v12], 4u, "%02x%c", *(unsigned __int8 *)(a3 + v13), v15);
        }
        else
        {
          *(_DWORD *)&v29[v12] = "_SHA256";
        }

        v12 += 3;
        v14 = 289 - v12;
        v16 = v12;
        v17 = 289 - v12;
      }

      ++v13;
    }
    while ( v13 != v9 );

    if ( v14 > 2 )
    {
      v22 = &v29[v12];
      *(_WORD *)&v29[v12] = *(_WORD *)"  ";
      v12 += 2;
      v22[2] = asc_225094[2];
      v14 = 289 - v12;
      v16 = v12;
      v17 = 289 - v12;
    }

    if ( a4 > v11 )
    {
      v19 = 0;
      do
      {
        v20 = v12 + 1;
        v17 = v14;
        v16 = v12;
        if ( v14 > 1 )
        {
          v21 = *(unsigned __int8 *)(a3 + v19);
          v16 = v12 + 1;
          v17 = 288 - v12;
          if ( (unsigned int)(v21 - 32) > 94 )
          {
            LOBYTE(v21) = 46;
          }

          v29[v12++] = v21;
          v29[v20] = 0;
        }

        ++v19;
        v14 = 289 - v12;
      }
      while ( v19 < v9 && v19 != v10 );
    }

    if ( v17 > 1 )
    {
      v16 = v12 + 1;
      v29[v12] = 10;
      v29[v12 + 1] = 0;
    }

    v11 += v9;
    a3 += v9;
    v10 -= v9;
    ++v25;
    v23 += a1(v29, v16, a2);
  }
  while ( v26 != v25 );

  return v23;
}
