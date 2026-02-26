int __fastcall SipHash_Update(__int64 a1, size_t a2)
{
  int v2; // r3
  signed __int64 v3; // r4
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r8
  __int64 v6; // r6
  int v7; // r12
  int v8; // lr
  int v9; // r2
  unsigned __int64 v10; // r4
  unsigned __int64 v11; // r6
  unsigned int v12; // r3
  unsigned int v13; // r0
  unsigned __int64 v14; // r4
  unsigned __int64 v15; // r2
  __int64 v16; // r4
  int v17; // r12
  unsigned int v18; // r3
  int v19; // r2
  unsigned __int64 v20; // r4
  unsigned __int64 v21; // r6
  unsigned int v22; // r3
  unsigned int v23; // lr
  unsigned __int64 v24; // r4
  __int64 v25; // r2
  __int64 v27; // [sp+0h] [bp-74h]
  unsigned __int64 v28; // [sp+8h] [bp-6Ch]
  __int64 v29; // [sp+10h] [bp-64h]
  int v30; // [sp+24h] [bp-50h]
  __int64 v31; // [sp+28h] [bp-4Ch]
  int v32; // [sp+28h] [bp-4Ch]
  unsigned __int64 v33; // [sp+30h] [bp-44h]
  __int64 v34; // [sp+30h] [bp-44h]
  __int64 v35; // [sp+38h] [bp-3Ch]
  unsigned int *v36; // [sp+38h] [bp-3Ch]
  void *src; // [sp+40h] [bp-34h]
  unsigned int v38; // [sp+4Ch] [bp-28h]
  __int64 v39; // [sp+50h] [bp-24h]
  unsigned int *v40; // [sp+58h] [bp-1Ch]
  size_t n; // [sp+5Ch] [bp-18h]
  size_t v42; // [sp+60h] [bp-14h]
  int v43; // [sp+64h] [bp-10h]

  v2 = *(_DWORD *)(a1 + 40);
  n = a1;
  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)a1 += a2;
  v40 = (unsigned int *)HIDWORD(a1);
  v4 = *(_QWORD *)(a1 + 8);
  v42 = a2;
  v39 = v3;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v43 = 8 - v2;
    if ( a2 < 8 - v2 )
    {
      LODWORD(a1) = memcpy((void *)(v2 + 56 + a1), (const void *)HIDWORD(a1), a2);
      *(_DWORD *)(n + 40) += v42;
      return a1;
    }

    v42 = a2 - (8 - v2);
    memcpy((void *)(v2 + 56 + a1), (const void *)HIDWORD(a1), 8 - v2);
    v7 = *(_DWORD *)(n + 48);
    a1 = *(_QWORD *)(n + 56) ^ v6;
    v40 = (unsigned int *)((char *)v40 + v43);
    v6 = a1;
    if ( v7 > 0 )
    {
      v8 = 0;
      do
      {
        HIDWORD(v31) = v3 >> 19;
        HIDWORD(v35) = v6 >> 16;
        v9 = ((_DWORD)v3 << 13) | (HIDWORD(v3) >> 19);
        v10 = v3 + v4;
        LODWORD(v31) = v9;
        LODWORD(v35) = ((_DWORD)v6 << 16) | HIWORD(HIDWORD(v6));
        v11 = v6 + v5;
        ++v8;
        v33 = __PAIR64__(v10, HIDWORD(v10));
        v12 = HIDWORD(v31) ^ HIDWORD(v10);
        v38 = (__int64)(v31 ^ v10) >> 15;
        v13 = (v9 ^ (unsigned int)v10) << 17;
        v14 = (v31 ^ v10) + v11;
        LODWORD(a1) = v13 | (v12 >> 15);
        v5 = __PAIR64__(v14, HIDWORD(v14));
        v4 = v33 + (v35 ^ v11);
        v15 = __PAIR64__(v38, a1) ^ v14;
        v3 = __PAIR64__(v38, a1) ^ v14;
        v6 = (((v35 ^ v11) << 21) | ((unsigned int)(HIDWORD(v35) ^ HIDWORD(v11)) >> 11)) ^ (unsigned int)v4;
        HIDWORD(v6) ^= HIDWORD(v4);
      }
      while ( v8 != v7 );

      v39 = v15;
    }

    v4 ^= *(_QWORD *)(n + 56);
  }

  src = (void *)(v42 & 7);
  v36 = (unsigned int *)((char *)v40 + v42 - (_DWORD)src);
  if ( v40 != v36 )
  {
    v16 = v39;
    v17 = *(_DWORD *)(n + 48);
    do
    {
      v18 = *v40;
      __pld(v40 + 16);
      LODWORD(v34) = v18;
      HIDWORD(v34) = v40[1];
      v6 ^= __PAIR64__(HIDWORD(v34), v18);
      if ( v17 > 0 )
      {
        v32 = 0;
        do
        {
          HIDWORD(v27) = v16 >> 19;
          HIDWORD(v29) = v6 >> 16;
          v19 = ((_DWORD)v16 << 13) | (HIDWORD(v16) >> 19);
          v20 = v16 + v4;
          LODWORD(v27) = v19;
          LODWORD(v29) = ((_DWORD)v6 << 16) | HIWORD(HIDWORD(v6));
          v21 = v6 + v5;
          v22 = HIDWORD(v27) ^ HIDWORD(v20);
          v23 = (v19 ^ (unsigned int)v20) << 17;
          v28 = __PAIR64__(v20, HIDWORD(v20));
          v30 = (__int64)(v27 ^ v20) >> 15;
          LODWORD(a1) = ((unsigned int)v29 ^ (unsigned int)v21) << 21;
          v24 = (v27 ^ v20) + v21;
          v5 = __PAIR64__(v24, HIDWORD(v24));
          ++v32;
          v4 = v28 + (v29 ^ v21);
          v6 = (((v29 ^ v21) << 21) | ((unsigned int)(HIDWORD(v29) ^ HIDWORD(v21)) >> 11)) ^ (unsigned int)v4;
          HIDWORD(v6) ^= HIDWORD(v4);
          LODWORD(v25) = (v23 | (v22 >> 15)) ^ v24;
          HIDWORD(v25) = v30 ^ HIDWORD(v24);
          v16 = v25;
        }
        while ( v32 != v17 );
      }

      v4 ^= v34;
      v40 += 2;
    }
    while ( v36 != v40 );

    v39 = v16;
  }

  if ( (v42 & 7) != 0 )
  {
    LODWORD(a1) = memcpy((void *)(n + 56), v36, (size_t)src);
  }

  *(_QWORD *)(n + 8) = v4;
  *(_DWORD *)(n + 40) = src;
  *(_QWORD *)(n + 16) = v39;
  *(_QWORD *)(n + 24) = v5;
  *(_QWORD *)(n + 32) = v6;
  return a1;
}
