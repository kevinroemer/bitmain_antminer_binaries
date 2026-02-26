int __fastcall CRYPTO_cbc128_encrypt(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        void (__fastcall *a6)(int *, int *, int))
{
  unsigned int v7; // r4
  int *v8; // r5
  unsigned int v9; // r8
  _DWORD *v10; // r12
  _DWORD *v11; // r6
  int v13; // r3
  unsigned int v14; // r0
  unsigned int v15; // r6
  unsigned int v16; // r5
  _DWORD *v17; // r6
  _DWORD *v18; // r5
  unsigned int v19; // r3
  _BOOL4 v20; // r2
  char *v21; // r7
  _DWORD *v22; // r0
  unsigned int v23; // r2
  bool v24; // cf
  char v25; // r4
  unsigned int v26; // r12
  unsigned int v27; // lr
  int v28; // r4
  unsigned int v29; // r4
  int v30; // r8
  char *v31; // r7
  int v32; // t1
  int result; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int *v37; // r5
  unsigned int v38; // r7
  _BYTE *v39; // r6
  _BYTE *v40; // r3
  char v41; // lr
  char v42; // r3

  v7 = a1;
  if ( (a5 | a2 | a1) << 30 )
  {
    if ( a3 > 15 )
    {
      v37 = (int *)a2;
      v38 = a3;
      v39 = (_BYTE *)a1;
      v40 = (_BYTE *)a5;
      do
      {
        v38 -= 16;
        *(_BYTE *)v37 = *v40 ^ *v39;
        *((_BYTE *)v37 + 1) = v40[1] ^ v39[1];
        *((_BYTE *)v37 + 2) = v40[2] ^ v39[2];
        *((_BYTE *)v37 + 3) = v40[3] ^ v39[3];
        *((_BYTE *)v37 + 4) = v40[4] ^ v39[4];
        *((_BYTE *)v37 + 5) = v40[5] ^ v39[5];
        *((_BYTE *)v37 + 6) = v40[6] ^ v39[6];
        *((_BYTE *)v37 + 7) = v40[7] ^ v39[7];
        *((_BYTE *)v37 + 8) = v40[8] ^ v39[8];
        *((_BYTE *)v37 + 9) = v40[9] ^ v39[9];
        *((_BYTE *)v37 + 10) = v40[10] ^ v39[10];
        *((_BYTE *)v37 + 11) = v40[11] ^ v39[11];
        *((_BYTE *)v37 + 12) = v40[12] ^ v39[12];
        *((_BYTE *)v37 + 13) = v40[13] ^ v39[13];
        *((_BYTE *)v37 + 14) = v40[14] ^ v39[14];
        v41 = v40[15];
        v42 = v39[15];
        v39 += 16;
        *((_BYTE *)v37 + 15) = v41 ^ v42;
        a6(v37, v37, a4);
        v40 = v37;
        v37 += 4;
      }
      while ( v38 > 15 );

      goto LABEL_xE7FBC;
    }

    v14 = a3;
    v18 = (_DWORD *)a2;
    v17 = (_DWORD *)a5;
  }
  else
  {
    if ( a3 > 15 )
    {
      v8 = (int *)a2;
      v9 = a3;
      v10 = (_DWORD *)a5;
      v11 = (_DWORD *)a1;
      do
      {
        v9 -= 16;
        *v8 = *v11 ^ *v10;
        v8[1] = v11[1] ^ v10[1];
        v8[2] = v11[2] ^ v10[2];
        v13 = v11[3];
        v11 += 4;
        v8[3] = v13 ^ v10[3];
        a6(v8, v8, a4);
        v10 = v8;
        v8 += 4;
      }
      while ( v9 > 15 );

      v7 = a1;

LABEL_xE7FBC:
      v14 = a3 & 0xF;
      v15 = (a3 - 16) >> 4;
      v16 = v15 + 1;
      v17 = (_DWORD *)(a2 + 16 * v15);
      v16 *= 16;
      v7 += v16;
      v18 = (_DWORD *)(a2 + v16);
      goto LABEL_xE7FD6;
    }

    v14 = a3;
    v18 = (_DWORD *)a2;
    v17 = (_DWORD *)a5;
  }

LABEL_xE7FD6:
  v19 = 0;
  if ( v14 )
  {
    do
    {
      *((_BYTE *)v18 + v19) = *(_BYTE *)(v7 + v19) ^ *((_BYTE *)v17 + v19);
      v20 = v14 > ++v19;
      if ( v19 > 15 )
      {
        v20 = 0;
      }
    }
    while ( v20 );

    if ( v19 <= 15 )
    {
      v21 = (char *)v17 + v19;
      v22 = (_DWORD *)((char *)v18 + v19);
      v23 = (unsigned int)v18 + v19 + 4;
      v24 = (unsigned int)v17 + v19 >= v23;
      if ( (unsigned int)v17 + v19 < v23 )
      {
        v24 = v22 >= (_DWORD *)((char *)v17 + v19 + 4);
      }

      v25 = v24;
      v26 = 16 - v19;
      if ( 16 - v19 <= 3 )
      {
        v25 = 0;
      }

      v27 = v26 >> 2;
      if ( (((unsigned __int8)v22 | (unsigned __int8)v21) & 3) != 0 )
      {
        v28 = 0;
      }
      else
      {
        v28 = v25 & 1;
      }

      v29 = v28 ^ 1;
      v30 = 4 * v27;
      if ( !v27 )
      {
        v29 |= 1u;
      }

      if ( v29 )
      {
        goto LABEL_39;
      }

      v31 = v21 - 4;
      do
      {
        v32 = *((_DWORD *)v31 + 1);
        v31 += 4;
        ++v29;
        *v22 = v32;
        v22 = (_DWORD *)v23;
        v23 += 4;
      }
      while ( v27 > v29 );

      v19 += v30;
      if ( v26 != v30 )
      {
LABEL_39:
        do
        {
          *((_BYTE *)v18 + v19) = *((_BYTE *)v17 + v19);
          ++v19;
        }
        while ( v19 <= 15 );
      }
    }

    v17 = v18;
    ((void (__fastcall *)(_DWORD *, _DWORD *, int, unsigned int))a6)(v18, v18, a4, v19);
  }

  result = *v17;
  v34 = v17[1];
  v35 = v17[2];
  v36 = v17[3];
  *(_DWORD *)a5 = *v17;
  *(_DWORD *)(a5 + 4) = v34;
  *(_DWORD *)(a5 + 8) = v35;
  *(_DWORD *)(a5 + 12) = v36;
  return result;
}
