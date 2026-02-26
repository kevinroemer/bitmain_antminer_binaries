int __fastcall CMAC_Final(int a1, unsigned __int8 *a2, int *a3)
{
  int v7; // r0
  size_t v8; // r9
  unsigned int v9; // lr
  unsigned __int8 *v10; // r3
  unsigned int v11; // r4
  unsigned int v12; // r1
  bool v13; // cc
  unsigned int v14; // r0
  char v15; // r2
  char v16; // r2
  bool v17; // cf
  char v18; // r3
  unsigned int v19; // r12
  char v20; // r2
  int v21; // r2
  unsigned int v22; // r2
  int v23; // r10
  size_t v24; // r9
  int v25; // r3
  unsigned __int8 *v26; // r1
  unsigned int v27; // r12
  int v28; // r4
  int v29; // r0
  unsigned int v30; // r7
  unsigned __int8 *v31; // lr
  int v32; // r5
  int v33; // r4
  int v34; // r5
  int v35; // r3
  _BYTE *v36; // r2
  unsigned __int8 *v37; // r3
  unsigned int v38; // r1
  bool v39; // cc
  char v40; // r2
  unsigned int v41; // r4
  char v42; // r2
  unsigned int v43; // r0
  int v44; // r2
  bool v45; // cf
  int v46; // r3
  unsigned int v47; // r10
  unsigned int v48; // r2
  unsigned __int8 *v49; // r7
  int v50; // r5
  int v51; // r3
  unsigned int v52; // r9
  int v53; // r0
  int v54; // r1
  unsigned int v55; // lr
  unsigned __int8 *v56; // r12
  int v57; // r4
  int v58; // r1
  int v59; // r5
  int v60; // r3
  _BYTE *v61; // r2
  int v62; // [sp+4h] [bp-10h]
  int v63; // [sp+4h] [bp-10h]
  size_t v64; // [sp+8h] [bp-Ch]
  size_t v65; // [sp+8h] [bp-Ch]

  if ( *(_DWORD *)(a1 + 268) == -1 )
  {
    return 0;
  }

  v7 = EVP_CIPHER_CTX_block_size(a1);
  v8 = v7;
  *a3 = v7;
  if ( !a2 )
  {
    return 1;
  }

  v9 = *(_DWORD *)(a1 + 268);
  if ( v9 == v7 )
  {
    if ( (int)v9 <= 0 )
    {
      goto LABEL_xDF4;
    }

    v37 = a2 + 4;
    v38 = a1 + 236;
    v39 = a1 + 240 > (unsigned int)a2;
    if ( a1 + 240 > (unsigned int)a2 )
    {
      v39 = (unsigned int)v37 > v38;
    }

    v40 = !v39;
    v41 = a1 + 144;
    v42 = v40 & (((unsigned __int8)a2 & 3) == 0);
    v43 = a1 + 140;
    if ( v9 > 3 )
    {
      v44 = v42 & 1;
    }
    else
    {
      v44 = 0;
    }

    v45 = (unsigned int)a2 >= v41;
    if ( (unsigned int)a2 < v41 )
    {
      v45 = v43 >= (unsigned int)v37;
    }

    v46 = v45;
    v47 = v9 >> 2;
    v48 = v44 & v46 ^ 1;
    if ( !(v9 >> 2) )
    {
      v48 |= 1u;
    }

    v63 = 4 * (v9 >> 2);
    if ( v48 )
    {
      v60 = 0;
    }
    else
    {
      if ( v47 <= 8 )
      {
        v56 = a2;
      }
      else
      {
        v49 = a2 + 32;
        v65 = v8;
        v50 = 0;
        v51 = a1 + 268;
        v52 = *(_DWORD *)(a1 + 268);
        do
        {
          v53 = *(_DWORD *)(v51 - 128);
          v54 = *(_DWORD *)(v51 - 32);
          v13 = v47 - 7 > v50 + 9;
          v48 = v50 + 8;
          __pld((void *)(v51 + 48));
          v55 = v51;
          v56 = v49;
          v50 += 8;
          *((_DWORD *)v49 - 8) = v53 ^ v54;
          v43 = v51 - 96;
          *((_DWORD *)v49 - 7) = *(_DWORD *)(v51 - 124) ^ *(_DWORD *)(v51 - 28);
          *((_DWORD *)v49 - 6) = *(_DWORD *)(v51 - 120) ^ *(_DWORD *)(v51 - 24);
          *((_DWORD *)v49 - 5) = *(_DWORD *)(v51 - 116) ^ *(_DWORD *)(v51 - 20);
          *((_DWORD *)v49 - 4) = *(_DWORD *)(v51 - 112) ^ *(_DWORD *)(v51 - 16);
          *((_DWORD *)v49 - 3) = *(_DWORD *)(v51 - 108) ^ *(_DWORD *)(v51 - 12);
          *((_DWORD *)v49 - 2) = *(_DWORD *)(v51 - 104) ^ *(_DWORD *)(v51 - 8);
          v57 = *(_DWORD *)(v51 - 100);
          v58 = *(_DWORD *)(v51 - 4);
          v51 += 32;
          *((_DWORD *)v49 - 1) = v57 ^ v58;
          v49 += 32;
        }
        while ( v13 );

        v38 = v55;
        v9 = v52;
        v8 = v65;
      }

      v59 = 0;
      do
      {
        ++v48;
        *(_DWORD *)&v56[v59] = *(_DWORD *)(v43 + v59) ^ *(_DWORD *)(v38 + v59);
        v59 += 4;
      }
      while ( v47 > v48 );

      v60 = v63;
      if ( v9 == v63 )
      {
        goto LABEL_xDF4;
      }
    }

    v61 = (_BYTE *)(a1 + v60 + 235);
    do
    {
      ++v61;
      a2[v60++] = *v61 ^ *(v61 - 96);
    }
    while ( (int)v9 > v60 );

    goto LABEL_xDF4;
  }

  *(_BYTE *)(a1 + v9 + 236) = -128;
  if ( (int)(v7 - v9) > 1 )
  {
    memset((void *)(a1 + v9 + 237), 0, v7 - v9 - 1);
  }

  if ( (int)v8 > 0 )
  {
    v10 = a2 + 4;
    v11 = a1 + 236;
    v12 = a1 + 176;
    v13 = a1 + 240 > (unsigned int)a2;
    if ( a1 + 240 > (unsigned int)a2 )
    {
      v13 = (unsigned int)v10 > v11;
    }

    v14 = a1 + 172;
    v15 = !v13;
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      v16 = 0;
    }
    else
    {
      v16 = v15 & 1;
    }

    v17 = (unsigned int)a2 >= v12;
    if ( (unsigned int)a2 < v12 )
    {
      v17 = v14 >= (unsigned int)v10;
    }

    v18 = v17;
    v19 = v8 >> 2;
    v20 = v16 & v18;
    if ( v8 > 3 )
    {
      v21 = v20 & 1;
    }
    else
    {
      v21 = 0;
    }

    v22 = v21 ^ 1;
    if ( !v19 )
    {
      v22 |= 1u;
    }

    v62 = 4 * v19;
    if ( v22 )
    {
      v35 = 0;

LABEL_xDDA:
      v36 = (_BYTE *)(a1 + v35 + 235);
      do
      {
        ++v36;
        a2[v35++] = *v36 ^ *(v36 - 64);
      }
      while ( (int)v8 > v35 );

      goto LABEL_xDF4;
    }

    if ( v19 <= 8 )
    {
      v31 = a2;
    }
    else
    {
      v64 = v8;
      v23 = 0;
      v24 = v8 >> 2;
      v25 = a1 + 268;
      v26 = a2 + 32;
      v27 = v19 - 7;
      do
      {
        v28 = *(_DWORD *)(v25 - 96);
        v29 = *(_DWORD *)(v25 - 32);
        v17 = v23 + 9 >= v27;
        v22 = v23 + 8;
        __pld((void *)(v25 + 48));
        v30 = v25;
        v31 = v26;
        v23 += 8;
        *((_DWORD *)v26 - 8) = v28 ^ v29;
        v14 = v25 - 64;
        *((_DWORD *)v26 - 7) = *(_DWORD *)(v25 - 92) ^ *(_DWORD *)(v25 - 28);
        *((_DWORD *)v26 - 6) = *(_DWORD *)(v25 - 88) ^ *(_DWORD *)(v25 - 24);
        *((_DWORD *)v26 - 5) = *(_DWORD *)(v25 - 84) ^ *(_DWORD *)(v25 - 20);
        *((_DWORD *)v26 - 4) = *(_DWORD *)(v25 - 80) ^ *(_DWORD *)(v25 - 16);
        *((_DWORD *)v26 - 3) = *(_DWORD *)(v25 - 12) ^ *(_DWORD *)(v25 - 76);
        *((_DWORD *)v26 - 2) = *(_DWORD *)(v25 - 8) ^ *(_DWORD *)(v25 - 72);
        v32 = *(_DWORD *)(v25 - 4);
        v33 = *(_DWORD *)(v25 - 68);
        v25 += 32;
        *((_DWORD *)v26 - 1) = v32 ^ v33;
        v26 += 32;
      }
      while ( !v17 );

      v19 = v24;
      v8 = v64;
      v11 = v30;
    }

    v34 = 0;
    do
    {
      ++v22;
      *(_DWORD *)&v31[v34] = *(_DWORD *)(v11 + v34) ^ *(_DWORD *)(v14 + v34);
      v34 += 4;
    }
    while ( v19 > v22 );

    v35 = v62;
    if ( v8 != v62 )
    {
      goto LABEL_xDDA;
    }
  }

LABEL_xDF4:
  if ( EVP_Cipher(a1) )
  {
    return 1;
  }

  OPENSSL_cleanse(a2, v8);
  return 0;
}
