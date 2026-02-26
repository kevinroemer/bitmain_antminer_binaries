// runtime.(*pageBits).popcntRange
uint __gostk runtime__ptr_pageBits_popcntRange(runtime_pageBits *b, uint i, uint n)
{
  int v3; // r10
  int v4; // r1
  uint v5; // r0
  int v6; // r11
  uint v7; // r5
  unsigned int v8; // r1
  unsigned int v9; // r2
  unsigned int v10; // r7
  int v11; // r9
  unsigned int v12; // r2
  uint v13; // r0
  unsigned int v14; // r2
  unsigned __int64 v15; // kr08_8
  unsigned int v16; // r2
  unsigned __int64 v17; // kr10_8
  unsigned __int64 v18; // kr18_8
  int v19; // r1
  char v20; // r3
  unsigned int v21; // r5
  int v22; // r7
  int v23; // r9
  unsigned int v24; // lr
  int v25; // r8
  int v26; // r1
  unsigned int v27; // r0
  signed __int64 v28; // kr20_8
  unsigned __int64 v29; // kr28_8
  int v30; // r1
  uint v31; // r0
  int v32; // r11
  unsigned int v33; // r3
  unsigned int v34; // r0
  uint v35; // r2
  int v36; // r4
  unsigned int v37; // r0
  __int64 v38; // r2
  signed __int64 v39; // r2
  unsigned __int64 v40; // r2
  unsigned __int64 v41; // r2
  unsigned int v42; // r4
  unsigned int v43; // r6
  unsigned int v44; // r7
  int v45; // r8
  unsigned int v46; // r3
  int v47; // r5
  unsigned int v48; // r0
  __int64 v49; // r2
  unsigned int v50; // r4
  unsigned int v51; // r0
  __int64 v52; // kr38_8
  unsigned __int64 v53; // kr40_8
  unsigned int v54; // [sp+Ch] [bp-8h]
  uint v55; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n == 1 )
  {
    v31 = i >> 6;
    if ( i >> 6 >= 8 )
    {
      runtime_panicIndexU();
    }

    v32 = (*b)[0];
    v33 = (*b)[v31];
    v34 = HIDWORD((*b)[v31]);
    v35 = 32 - (i & 0x3F);
    v36 = v34 << v35;
    v37 = v34 >> ((i & 0x3F) - 32);
    if ( v35 >= 256 )
    {
      LOBYTE(v36) = 0;
    }

    if ( (i & 0x3F) - 32 >= 256 )
    {
      LOBYTE(v37) = 0;
    }

    return ((unsigned __int8)(v36 | (v33 >> (i & 0x3F))) | (unsigned __int8)v37) & 1;
  }
  else
  {
    v5 = i >> 6;
    if ( i >> 6 >= 8 )
    {
      runtime_panicIndexU();
    }

    v6 = (*b)[0];
    v7 = n + i - 1;
    if ( v7 >> 6 == i >> 6 )
    {
      v54 = HIDWORD((*b)[v5]);
      v20 = i & 0x3F;
      v21 = v54 >> ((i & 0x3F) - 32);
      v22 = v54 << (32 - (i & 0x3F));
      v23 = 1 << n;
      v24 = 1u >> (32 - n);
      v25 = 1 << (n - 32);
      if ( (i & 0x3F) - 32 >= 256 )
      {
        v21 = 0;
      }

      if ( 32 - (i & 0x3F) >= 256 )
      {
        v22 = 0;
      }

      v26 = v22 | (LODWORD((*b)[v5]) >> v20) | v21;
      if ( n >= 256 )
      {
        v23 = 0;
      }

      if ( n - 32 >= 256 )
      {
        v25 = 0;
      }

      if ( 32 - n >= 256 )
      {
        v24 = 0;
      }

      v27 = ((__PAIR64__(v25 | v24, v23) - 1) >> 32) & (v54 >> v20);
      v28 = __PAIR64__(v27 & 0x55555555, v26 & (v23 - 1) & 0x55555555)
          + __PAIR64__((v27 >> 1) & 0x55555555, ((v26 & (unsigned int)(v23 - 1)) >> 1) & 0x55555555);
      v29 = __PAIR64__(HIDWORD(v28) & 0x33333333, v28 & 0x33333333)
          + __PAIR64__((HIDWORD(v28) >> 2) & 0x33333333, (v28 >> 2) & 0x33333333);
      v30 = (__PAIR64__((((v29 >> 4) + v29) >> 32) & 0xF0F0F0F, ((v29 >> 4) + v29) & 0xF0F0F0F) >> 8)
          + (((v29 >> 4) + v29) & 0xF0F0F0F);
      return ((unsigned __int8)(((((__PAIR64__((((v29 >> 4) + v29) >> 32) & 0xF0F0F0F, ((v29 >> 4) + v29) & 0xF0F0F0F) >> 8)
                                 + __PAIR64__((((v29 >> 4) + v29) >> 32) & 0xF0F0F0F, ((v29 >> 4) + v29) & 0xF0F0F0F)) >> 16)
                               + (__PAIR64__((((v29 >> 4) + v29) >> 32) & 0xF0F0F0F, ((v29 >> 4) + v29) & 0xF0F0F0F) >> 8)
                               + __PAIR64__((((v29 >> 4) + v29) >> 32) & 0xF0F0F0F, ((v29 >> 4) + v29) & 0xF0F0F0F)) >> 32)
            + BYTE2(v30)
            + (_BYTE)v30)
           & 0x7F;
    }
    else
    {
      if ( v7 >> 6 >= 8 )
      {
        runtime_panicIndexU();
      }

      v55 = v7 >> 6;
      v8 = (*b)[v5];
      v9 = HIDWORD((*b)[v5]);
      v10 = v9 >> (i & 0x3F);
      v11 = v9 << (32 - (i & 0x3F));
      v12 = v9 >> ((i & 0x3F) - 32);
      v13 = v5 + 1;
      if ( (i & 0x3F) - 32 >= 256 )
      {
        v12 = 0;
      }

      if ( 32 - (i & 0x3F) >= 256 )
      {
        v11 = 0;
      }

      v15 = __PAIR64__(v10 & 0x55555555, (v11 | (v8 >> (i & 0x3F)) | v12) & 0x55555555)
          + __PAIR64__((v10 >> 1) & 0x55555555, ((v11 | (v8 >> (i & 0x3F)) | v12) >> 1) & 0x55555555);
      v14 = (__PAIR64__(v10 & 0x55555555, (v11 | (v8 >> (i & 0x3F)) | v12) & 0x55555555)
           + __PAIR64__((v10 >> 1) & 0x55555555, ((v11 | (v8 >> (i & 0x3F)) | v12) >> 1) & 0x55555555)) >> 32;
      v17 = __PAIR64__(v14 & 0x33333333, v15 & 0x33333333)
          + __PAIR64__((v14 >> 2) & 0x33333333, (__SPAIR64__(v14, v15) >> 2) & 0x33333333);
      v16 = (__PAIR64__(v14 & 0x33333333, v15 & 0x33333333)
           + __PAIR64__((v14 >> 2) & 0x33333333, (__SPAIR64__(v14, v15) >> 2) & 0x33333333)) >> 32;
      v18 = (__PAIR64__(
               (((__PAIR64__(v16, v17) >> 4) + __PAIR64__(v16, v17)) >> 32) & 0xF0F0F0F,
               ((__PAIR64__(v16, v17) >> 4) + v17) & 0xF0F0F0F) >> 8)
          + __PAIR64__(
              (((__PAIR64__(v16, v17) >> 4) + __PAIR64__(v16, v17)) >> 32) & 0xF0F0F0F,
              ((__PAIR64__(v16, v17) >> 4) + v17) & 0xF0F0F0F);
      v19 = ((unsigned __int8)(((v18 >> 16) + v18) >> 32) + BYTE2(v18) + (_BYTE)v18) & 0x7F;
      while ( v13 < v7 >> 6 )
      {
        v38 = (*b)[v13++];
        v39 = (v38 & 0x5555555555555555LL) + __PAIR64__((HIDWORD(v38) >> 1) & 0x55555555, (v38 >> 1) & 0x55555555);
        v40 = (((v39 & 0x3333333333333333LL) + __PAIR64__((HIDWORD(v39) >> 2) & 0x33333333, (v39 >> 2) & 0x33333333)) >> 4)
            + (v39 & 0x3333333333333333LL)
            + __PAIR64__((HIDWORD(v39) >> 2) & 0x33333333, (v39 >> 2) & 0x33333333);
        v41 = ((((v40 & 0xF0F0F0F0F0F0F0FLL) >> 8) + (v40 & 0xF0F0F0F0F0F0F0FLL)) >> 16)
            + ((v40 & 0xF0F0F0F0F0F0F0FLL) >> 8)
            + (v40 & 0xF0F0F0F0F0F0F0FLL);
        v19 += (BYTE4(v41) + (_BYTE)v41) & 0x7F;
      }

      v42 = 31 - (v7 & 0x3F);
      v43 = 1u >> v42;
      v44 = (v7 & 0x3F) - 31;
      v45 = 1 << ((v7 & 0x3F) - 31);
      v46 = (v7 & 0x3F) + 1;
      v47 = 1 << v46;
      if ( v46 >= 256 )
      {
        v47 = 0;
      }

      if ( v44 >= 256 )
      {
        v45 = 0;
      }

      if ( v42 >= 256 )
      {
        v43 = 0;
      }

      v48 = ((__PAIR64__(v45 | v43, v47) - 1) >> 32) & HIDWORD((*b)[v55]);
      LODWORD(v49) = (*b)[v55] & (v47 - 1);
      v50 = ((unsigned int)v49 >> 1) & 0x55555555;
      HIDWORD(v49) = (v48 >> 1) & 0x55555555;
      LODWORD(v49) = v49 & 0x55555555;
      v52 = v49 + __PAIR64__(v48 & 0x55555555, v50);
      v51 = (v49 + __PAIR64__(v48 & 0x55555555, v50)) >> 32;
      HIDWORD(v49) = (v51 >> 2) & 0x33333333;
      LODWORD(v49) = v52 & 0x33333333;
      v53 = ((v49 + __PAIR64__(v51 & 0x33333333, (__SPAIR64__(v51, v52) >> 2) & 0x33333333)) >> 4)
          + v49
          + __PAIR64__(v51 & 0x33333333, (__SPAIR64__(v51, v52) >> 2) & 0x33333333);
      LODWORD(v49) = (__PAIR64__(HIDWORD(v53) & 0xF0F0F0F, v53 & 0xF0F0F0F) >> 8) + (v53 & 0xF0F0F0F);
      return v19
           + (((unsigned __int8)(((((__PAIR64__(HIDWORD(v53) & 0xF0F0F0F, v53 & 0xF0F0F0F) >> 8)
                                  + __PAIR64__(HIDWORD(v53) & 0xF0F0F0F, v53 & 0xF0F0F0F)) >> 16)
                                + (__PAIR64__(HIDWORD(v53) & 0xF0F0F0F, v53 & 0xF0F0F0F) >> 8)
                                + __PAIR64__(HIDWORD(v53) & 0xF0F0F0F, v53 & 0xF0F0F0F)) >> 32)
             + BYTE2(v49)
             + (_BYTE)v49)
            & 0x7F);
    }
  }
}
