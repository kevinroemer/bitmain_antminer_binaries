int __fastcall bn_mul_add_words(unsigned int *a1, unsigned int *a2, int a3, unsigned int a4)
{
  unsigned int v6; // r10
  int result; // r0
  int v8; // r12
  unsigned int *v9; // r7
  unsigned int *v10; // r6
  unsigned __int64 v11; // r2
  unsigned __int64 v12; // r10
  __int64 v13; // r4
  unsigned __int64 v14; // r0
  unsigned __int64 v15; // r2
  __int64 v16; // r4
  unsigned int *v17; // r11
  unsigned int *v18; // r12
  unsigned int v19; // r3
  unsigned __int64 v20; // r4
  unsigned int v21; // r8
  unsigned int v22; // r7
  unsigned int v23; // r6
  unsigned __int64 v24; // r0
  unsigned int v25; // r7
  __int64 v26; // r4
  unsigned __int64 v27; // r0
  unsigned __int64 v28; // r2
  __int64 v29; // r0
  __int64 v30; // r2
  unsigned __int64 v31; // r2
  unsigned __int64 v32; // r4
  unsigned __int64 v33; // r2
  __int64 v34; // r2
  int v35; // r5
  unsigned int *v36; // r4
  unsigned int *v37; // r1
  unsigned int v38; // t1
  unsigned __int64 v39; // r2
  __int64 v40; // [sp+0h] [bp-68h]
  __int64 v42; // [sp+8h] [bp-60h]
  __int64 v43; // [sp+10h] [bp-58h]
  __int64 v44; // [sp+18h] [bp-50h]
  int v45; // [sp+24h] [bp-44h]
  unsigned int *v46; // [sp+28h] [bp-40h]
  __int64 v47; // [sp+58h] [bp-10h]
  unsigned int v48; // [sp+60h] [bp-8h]
  unsigned int *v49; // [sp+64h] [bp-4h]

  v6 = a4;
  v45 = a3;
  if ( a3 <= 0 )
  {
    return 0;
  }

  result = a3 & 0x7FFFFFFC;
  if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    goto LABEL_xE38;
  }

  v8 = a3;
  v9 = a1 + 4;
  result = 0;
  v10 = a1 + 4;
  do
  {
    v8 -= 4;
    v11 = a4 * (unsigned __int64)*a2 + *(v10 - 4);
    *(v10 - 4) = v11 + result;
    v12 = (v11 + (unsigned int)result) >> 32;
    v10 += 4;
    LODWORD(v11) = a1[2];
    HIDWORD(v11) = HIDWORD(v12);
    LODWORD(v13) = a1[3];
    HIDWORD(v13) = HIDWORD(v12);
    v14 = a4 * (unsigned __int64)a2[1] + a1[1] + v12;
    a1[1] = v14;
    v15 = a4 * (unsigned __int64)a2[2] + v11 + HIDWORD(v14);
    a1[2] = v15;
    v44 = HIDWORD(v15);
    HIDWORD(v15) = a2[3];
    a2 += 4;
    v16 = a4 * (unsigned __int64)HIDWORD(v15) + v13 + v44;
    a1[3] = v16;
    result = HIDWORD(v16);
    a1 = v9;
    v9 += 4;
  }
  while ( (v8 & 0xFFFFFFFC) != 0 );

  v45 = v8;
  v6 = a4;
  if ( v8 )
  {
LABEL_xE38:
    if ( v45 > 8 )
    {
      v17 = a2 + 8;
      v18 = a1 + 8;
      v48 = v45 - ((v45 - 9) & 0xFFFFFFF8) - 8;
      do
      {
        v19 = *(v18 - 7);
        v20 = v6 * (unsigned __int64)*(v17 - 8) + (unsigned int)result + (unsigned __int64)*(v18 - 8);
        v40 = *(v18 - 5);
        v45 -= 8;
        v42 = *(v18 - 4);
        *(v18 - 8) = v20;
        v21 = HIDWORD(v20);
        v22 = *(v17 - 7);
        __pld(v17 + 9);
        v23 = *(v18 - 6);
        __pld(v18 + 9);
        v24 = v6 * (unsigned __int64)v22 + v19;
        v25 = *(v18 - 1);
        v26 = *(v18 - 3);
        v27 = v24 + v21;
        *(v18 - 7) = v27;
        v49 = v17;
        v43 = *(v18 - 2);
        v46 = v18;
        v28 = v6 * (unsigned __int64)*(v17 - 6) + v23 + HIDWORD(v27);
        *(v18 - 6) = v28;
        v29 = v6 * (unsigned __int64)*(v17 - 5) + v40;
        v30 = HIDWORD(v28);
        *(v18 - 5) = v29 + v30;
        v31 = ((unsigned __int64)(v29 + v30) >> 32) + v6 * (unsigned __int64)*(v17 - 4) + v42;
        *(v18 - 4) = v31;
        v32 = v6 * (unsigned __int64)*(v17 - 3) + v26 + HIDWORD(v31);
        *(v18 - 3) = v32;
        v33 = HIDWORD(v32) + v6 * (unsigned __int64)*(v17 - 2) + v43;
        *(v18 - 2) = v33;
        v47 = HIDWORD(v33);
        HIDWORD(v33) = *(v17 - 1);
        v17 += 8;
        v34 = v47 + v6 * (unsigned __int64)HIDWORD(v33) + v25;
        *(v18 - 1) = v34;
        result = HIDWORD(v34);
        v18 += 8;
      }
      while ( v45 != v48 );

      a1 = v46;
      a2 = v49;
    }

    v35 = v45;
    v36 = a2 - 1;
    v37 = a1;
    do
    {
      v38 = v36[1];
      ++v36;
      v39 = v38 * (unsigned __int64)v6 + (unsigned int)result + *v37;
      --v35;
      *v37++ = v39;
      result = HIDWORD(v39);
    }
    while ( v35 );
  }

  return result;
}
