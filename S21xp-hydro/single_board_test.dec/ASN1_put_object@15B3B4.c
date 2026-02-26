_BYTE **__fastcall ASN1_put_object(_BYTE **result, int a2, int a3, int a4, char a5)
{
  char v5; // r5
  _BYTE *v6; // r7
  char v7; // r5
  _BYTE *v8; // r7
  _BYTE *v9; // r7
  int v10; // r4
  int j; // r5
  int v12; // r6
  int v13; // r3
  _BYTE *v14; // r3
  int v15; // r9
  int v16; // r12
  _BYTE *v17; // r3
  _BYTE *v18; // r8
  int v19; // r4
  int i; // r5
  int v21; // r4

  if ( a2 )
  {
    v5 = 32;
  }
  else
  {
    v5 = 0;
  }

  v6 = *result;
  v7 = v5 | a5 & 0xC0;
  if ( a4 > 30 )
  {
    *v6 = v7 | 0x1F;
    v18 = v6 + 1;
    v19 = a4;
    for ( i = 0; ; ++i )
    {
      v19 >>= 7;
      if ( !v19 )
      {
        break;
      }
    }

    v21 = i;
    v18[i] = a4 & 0x7F;
    while ( 1 )
    {
      --v21;
      a4 >>= 7;
      if ( v21 + 1 <= 0 )
      {
        break;
      }

      if ( v21 == i )
      {
        v18[v21] = a4 & 0x7F;
      }
      else
      {
        v18[v21] = a4 & 0x7F | 0x80;
      }
    }

    v8 = &v18[i + 1];
  }
  else
  {
    *v6 = v7 | a4 & 0x1F;
    v8 = v6 + 1;
  }

  if ( a2 == 2 )
  {
    *v8 = -128;
    v9 = v8 + 1;
  }

  else if ( a3 > 127 )
  {
    v10 = a3;
    for ( j = 0; ; ++j )
    {
      v10 >>= 8;
      v12 = j + 1;
      v13 = j + 1;
      if ( !v10 )
      {
        break;
      }
    }

    if ( j <= 31 )
    {
      v10 = a3;
    }

    *v8 = v12 | 0x80;
    if ( j > 31 )
    {
      v14 = &v8[j];
      do
      {
        v14[1] = a3;
        __pld(&v8[j - 33]);
        v15 = a3 >> 16;
        v8[j] = BYTE1(a3);
        j -= 32;
        v16 = a3 >> 24;
        *(v14 - 3) = v10;
        a3 = 0;
        *(v14 - 4) = v10;
        *(v14 - 5) = v10;
        *(v14 - 6) = v10;
        *(v14 - 7) = v10;
        *(v14 - 8) = v10;
        *(v14 - 9) = v10;
        *(v14 - 10) = v10;
        *(v14 - 11) = v10;
        *(v14 - 12) = v10;
        *(v14 - 13) = v10;
        *(v14 - 14) = v10;
        *(v14 - 15) = v10;
        *(v14 - 16) = v10;
        *(v14 - 17) = v10;
        *(v14 - 18) = v10;
        *(v14 - 19) = v10;
        *(v14 - 20) = v10;
        *(v14 - 21) = v10;
        *(v14 - 22) = v10;
        *(v14 - 23) = v10;
        *(v14 - 24) = v10;
        *(v14 - 25) = v10;
        *(v14 - 26) = v10;
        *(v14 - 27) = v10;
        *(v14 - 28) = v10;
        *(v14 - 29) = v10;
        *(v14 - 30) = v10;
        *(v14 - 1) = v15;
        *(v14 - 2) = v16;
        v14 -= 32;
      }
      while ( j > 31 );

      v13 = j + 1;
    }

    v17 = &v8[v13];
    do
    {
      *v17-- = v10;
      v10 >>= 8;
    }
    while ( v17 - v8 > 0 );

    v9 = &v8[v12 + 1];
  }
  else
  {
    *v8 = a3;
    v9 = v8 + 1;
  }

  *result = v9;
  return result;
}
