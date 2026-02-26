unsigned int __fastcall CRYPTO_ofb128_encrypt(
        unsigned int result,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *a6,
        int (__fastcall *a7)(int, int, int))
{
  unsigned int v7; // r8
  unsigned int v8; // r9
  unsigned int v9; // r11
  unsigned int v10; // r4
  int v11; // r5
  bool v12; // zf
  char v13; // r6
  char v14; // r7
  char v15; // t1
  char v16; // r2
  int v17; // r2
  unsigned int v18; // r6
  unsigned int v19; // r6
  unsigned int v20; // r7
  unsigned int v21; // r3
  int i; // r6
  char v23; // r2
  unsigned int v24; // r7
  unsigned int v25; // r8
  unsigned int v26; // r10
  unsigned int v27; // r3
  unsigned int v28; // r2
  bool v29; // cf
  unsigned int v30; // r1
  int v31; // r0
  bool v32; // cf
  char v33; // r2
  char v34; // r0
  unsigned int v35; // r12
  int v36; // r3
  unsigned int v37; // r3
  int v39; // [sp+4h] [bp-10h]
  unsigned int v40; // [sp+Ch] [bp-8h]

  v7 = a3;
  v8 = result;
  v9 = (unsigned int)a2;
  v10 = *a6;
  v11 = a5;
  v12 = *a6 == 0;
  if ( *a6 )
  {
    v12 = a3 == 0;
  }

  if ( !v12 )
  {
    do
    {
      v13 = *(_BYTE *)(a5 + v10);
      v15 = *(_BYTE *)result++;
      v14 = v15;
      v16 = (v10 + 1) & 0xF;
      if ( ((v10 + 1) & 0xF) != 0 )
      {
        v16 = 1;
      }

      --v7;
      v10 = ((_BYTE)v10 + 1) & 0xF;
      if ( v7 )
      {
        v17 = v16 & 1;
      }
      else
      {
        v17 = 0;
      }

      v8 = result;
      *a2++ = v14 ^ v13;
      v9 = (unsigned int)a2;
    }
    while ( v17 );
  }

  if ( !((v8 | v9 | a5) << 30) )
  {
    if ( v7 > 15 )
    {
      v19 = v8;
      v20 = v9;
      v40 = v7;
      do
      {
        for ( result = a7(a5, a5, a4); v10 <= 15; v10 += 4 )
        {
          *(_DWORD *)(v20 + v10) = *(_DWORD *)(v19 + v10) ^ *(_DWORD *)(a5 + v10);
        }

        v7 -= 16;
        v20 += 16;
        v19 += 16;
        v10 = 0;
      }
      while ( v7 > 15 );

      v11 = a5;
      v18 = v40 & 0xF;
      v21 = ((v40 - 16) & 0xFFFFFFF0) + 16;
      v9 += v21;
      v8 += v21;
    }
    else
    {
      v18 = v7;
    }

    if ( !v18 )
    {
      goto LABEL_x9798;
    }

    v24 = v9 + v10;
    v25 = v8 + v10;
    a7(v11, v11, a4);
    v26 = v11 + v10;
    v27 = v9 + v10 + 4;
    v28 = v11 + v10 + 4;
    v29 = v9 + v10 >= v8 + v10 + 4;
    if ( v9 + v10 < v8 + v10 + 4 )
    {
      v29 = v25 >= v27;
    }

    v30 = v18 >> 2;
    v31 = v29;
    v32 = v24 >= v28;
    if ( v24 < v28 )
    {
      v32 = v26 >= v27;
    }

    v33 = v32;
    v34 = v31 & v33;
    if ( v18 > 3 )
    {
      LOBYTE(v31) = v34 & 1;
    }
    else
    {
      LOBYTE(v31) = 0;
    }

    v39 = 4 * v30;
    if ( (((unsigned __int8)(v26 | v25) | (unsigned __int8)v24) & 3) != 0 )
    {
      v31 = 0;
    }

    v35 = v18 - 1;
    result = v31 ^ 1;
    if ( !v30 )
    {
      result |= 1u;
    }

    if ( result )
    {
      v37 = v10;
    }
    else
    {
      v36 = 0;
      do
      {
        ++result;
        *(_DWORD *)(v24 + v36) = *(_DWORD *)(v26 + v36) ^ *(_DWORD *)(v25 + v36);
        v36 += 4;
      }
      while ( v30 > result );

      v35 -= v39;
      v37 = v39 + v10;
      if ( v18 == v39 )
      {
        goto LABEL_x9886;
      }
    }

    result = v37 + v35 + 1;
    do
    {
      *(_BYTE *)(v9 + v37) = *(_BYTE *)(v8 + v37) ^ *(_BYTE *)(v11 + v37);
      ++v37;
    }
    while ( v37 != result );

LABEL_x9886:
    v10 += v18;

LABEL_x9798:
    *a6 = v10;
    return result;
  }

  if ( v7 )
  {
    for ( i = 0; i != v7; ++i )
    {
      if ( !v10 )
      {
        result = a7(a5, a5, a4);
      }

      v23 = *(_BYTE *)(a5 + v10);
      v10 = ((_BYTE)v10 + 1) & 0xF;
      *(_BYTE *)(v9 + i) = *(_BYTE *)(v8 + i) ^ v23;
    }
  }

  *a6 = v10;
  return result;
}
