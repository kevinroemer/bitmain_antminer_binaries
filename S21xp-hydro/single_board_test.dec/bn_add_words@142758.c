int __fastcall bn_add_words(_DWORD *a1, unsigned int *a2, unsigned int *a3, int a4)
{
  int v4; // r7
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r4
  unsigned __int64 v9; // r2
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r2
  __int64 v12; // r4
  unsigned __int64 v13; // r2
  int v14; // kr04_4
  unsigned int v15; // r6
  unsigned __int64 v16; // r2
  unsigned int *v17; // r5
  unsigned int *v18; // r4
  _DWORD *v19; // r6
  unsigned int v20; // r1
  __int64 v21; // r2
  unsigned __int64 v22; // r2
  __int64 v23; // r2
  __int64 v24; // r2
  __int64 v25; // r2
  __int64 v26; // r2
  __int64 v27; // r2
  __int64 v28; // r2
  __int64 v29; // r2
  _DWORD *v30; // r3
  int v31; // r5
  unsigned __int64 v32; // r2
  __int64 v33; // [sp+0h] [bp-48h]
  __int64 v34; // [sp+30h] [bp-18h]
  unsigned int v35; // [sp+38h] [bp-10h]
  unsigned int *v36; // [sp+40h] [bp-8h]

  v4 = a4;
  if ( a4 <= 0 )
  {
    return 0;
  }

  v7 = 0;
  if ( (a4 & 0xFFFFFFFC) == 0 )
  {
    goto LABEL_x2806;
  }

  v8 = 0;
  do
  {
    v4 -= 4;
    v9 = *a2 + (unsigned __int64)*a3;
    *a1 = v9 + v8;
    v10 = (v9 + v8) >> 32;
    v11 = a3[1] + (unsigned __int64)a2[1] + v10;
    a1[1] = v11;
    v12 = HIDWORD(v11);
    v13 = __PAIR64__(HIDWORD(v10), a2[2]) + a3[2];
    v14 = a2[2] + a3[2];
    a1[2] = v14 + v12;
    v15 = a3[3];
    LODWORD(v13) = a2[3];
    a3 += 4;
    a2 += 4;
    v16 = __PAIR64__(HIDWORD(v10), v13) + v15 + __PAIR64__(HIDWORD(v10), (__PAIR64__(HIDWORD(v13), v14) + v12) >> 32);
    a1[3] = v16;
    v8 = __PAIR64__(HIDWORD(v10), HIDWORD(v16));
    a1 += 4;
  }
  while ( (v4 & 0xFFFFFFFC) != 0 );

  v7 = __PAIR64__(HIDWORD(v10), HIDWORD(v16));
  if ( v4 )
  {
LABEL_x2806:
    if ( v4 > 8 )
    {
      v17 = a2 + 8;
      v18 = a3 + 8;
      v19 = a1 + 8;
      v35 = v4 - ((v4 - 9) & 0xFFFFFFF8) - 8;
      do
      {
        v20 = *(v18 - 8);
        v21 = *(v17 - 8);
        v4 -= 8;
        v36 = v17;
        __pld(v17 + 9);
        __pld(v18 + 9);
        a3 = v18;
        v22 = v21 + v20 + v7;
        *(v19 - 8) = v22;
        v33 = *(v17 - 7);
        v23 = v33 + *(v18 - 7) + HIDWORD(v22);
        *(v19 - 7) = v23;
        LODWORD(v33) = *(v17 - 6);
        v24 = v33 + *(v18 - 6) + HIDWORD(v23);
        *(v19 - 6) = v24;
        LODWORD(v33) = *(v17 - 5);
        v25 = v33 + *(v18 - 5) + HIDWORD(v24);
        *(v19 - 5) = v25;
        LODWORD(v33) = *(v17 - 4);
        v26 = v33 + *(v18 - 4) + HIDWORD(v25);
        *(v19 - 4) = v26;
        LODWORD(v33) = *(v17 - 3);
        v27 = v33 + *(v18 - 3) + HIDWORD(v26);
        *(v19 - 3) = v27;
        LODWORD(v33) = *(v17 - 2);
        v28 = v33 + *(v18 - 2) + HIDWORD(v27);
        *(v19 - 2) = v28;
        v34 = HIDWORD(v28);
        HIDWORD(v28) = *(v17 - 1);
        v17 += 8;
        LODWORD(v28) = *(v18 - 1);
        v18 += 8;
        LODWORD(v33) = HIDWORD(v28);
        v29 = v33 + (unsigned int)v28;
        *(v19 - 1) = v29 + v34;
        LODWORD(v7) = (unsigned __int64)(v29 + v34) >> 32;
        HIDWORD(v7) = 0;
        v30 = v19;
        v19 += 8;
      }
      while ( v4 != v35 );

      a2 = v36;
      a1 = v30;
    }

    v31 = 0;
    do
    {
      v32 = a2[v31] + (unsigned __int64)a3[v31] + v7;
      --v4;
      a1[v31] = v32;
      v7 = HIDWORD(v32);
      ++v31;
    }
    while ( v4 );
  }

  return v7;
}
