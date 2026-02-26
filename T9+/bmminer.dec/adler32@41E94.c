int __fastcall adler32(unsigned int a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int8 *v3; // r3
  unsigned int v4; // r6
  unsigned __int8 *v5; // r2
  int v6; // t1
  unsigned __int8 *v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r5
  unsigned int v11; // r4
  unsigned int v12; // r10
  unsigned int v13; // r4
  unsigned int v14; // r1
  unsigned int v15; // r10
  unsigned int v16; // r1
  unsigned int v17; // r0
  unsigned int v18; // r10
  unsigned int v19; // r0
  unsigned int v20; // r5
  int v21; // r10
  int v22; // r5
  int v23; // r4
  int v24; // r5
  int v25; // r4
  int v26; // r1
  int v27; // r5
  int v28; // r4
  int v29; // r5
  int v30; // r1
  int v31; // r0
  int v32; // r1
  unsigned int v33; // r0
  unsigned int v34; // r6
  unsigned int v35; // r1
  unsigned __int8 *v36; // r4
  unsigned int v37; // r0
  unsigned int v38; // r7
  unsigned int v39; // r5
  unsigned int v40; // r12
  unsigned int v41; // r5
  unsigned int v42; // r0
  unsigned int v43; // r12
  unsigned int v44; // r0
  unsigned int v45; // r7
  unsigned int v46; // r5
  unsigned int v47; // r12
  unsigned int v48; // r5
  int v49; // r0
  int v50; // r12
  int v51; // r0
  int v52; // r7
  int v53; // r5
  int v54; // r12
  int v55; // r5
  int v56; // r0
  int v57; // r5
  int v58; // r1
  unsigned int v59; // r4
  int v60; // r2
  unsigned __int8 *v61; // r1
  int v62; // t1

  v3 = a2;
  v4 = HIWORD(a1);
  a1 = (unsigned __int16)a1;
  if ( a3 != 1 )
  {
    if ( !a2 )
    {
      return 1;
    }

    if ( a3 <= 15 )
    {
      if ( a3 )
      {
        v5 = &a2[a3];
        do
        {
          v6 = *v3++;
          a1 += v6;
          v4 += a1;
        }
        while ( v3 != v5 );
      }

      if ( a1 > 65520 )
      {
        a1 -= 65521;
      }

      return a1 | ((v4 % 65521) << 16);
    }

    if ( a3 <= 5551 )
    {
      goto LABEL_x1FE0;
    }

    do
    {
      a3 -= 5552;
      v8 = v3 + 5552;
      do
      {
        v9 = a1 + *v3;
        v10 = v9 + v3[1];
        v11 = v10 + v3[2];
        v12 = v10 + v9 + v11;
        v13 = v11 + v3[3];
        v14 = v13 + v3[4];
        v15 = v12 + v13 + v14;
        v16 = v14 + v3[5];
        v17 = v16 + v3[6];
        v18 = v15 + v16 + v17;
        v19 = v17 + v3[7];
        v20 = v19 + v3[8];
        v21 = v18 + v19 + v20;
        v22 = v20 + v3[9];
        v23 = v22 + v3[10];
        v24 = v21 + v22 + v23;
        v25 = v23 + v3[11];
        v26 = v25 + v3[12];
        v27 = v24 + v25;
        v28 = v3[15];
        v29 = v27 + v26;
        v30 = v26 + v3[13];
        v31 = v30 + v3[14];
        v3 += 16;
        v32 = v29 + v30 + v31;
        a1 = v31 + v28;
        v4 += v32 + a1;
      }
      while ( v3 != v8 );

      a1 %= 65521u;
      v4 %= 65521u;
    }
    while ( a3 > 5551 );

    if ( !a3 )
    {
      return a1 | (v4 << 16);
    }

    if ( a3 <= 15 )
    {
      v60 = a3 - 1;
    }
    else
    {
LABEL_x1FE0:
      v35 = a3;
      v36 = v3;
      do
      {
        v35 -= 16;
        v37 = a1 + *v36;
        v38 = v36[1] + v37;
        v39 = v36[2] + v38;
        v40 = v37 + v38 + v39;
        v41 = v39 + v36[3];
        v42 = v41 + v36[4];
        v43 = v40 + v41 + v42;
        v44 = v42 + v36[5];
        v45 = v36[6] + v44;
        v46 = v36[7] + v45;
        v47 = v43 + v44 + v45 + v46;
        v48 = v46 + v36[8];
        v49 = v36[9] + v48;
        v50 = v47 + v48 + v49;
        v51 = v49 + v36[10];
        v52 = v36[11] + v51;
        v53 = v36[12] + v52;
        v54 = v50 + v51 + v52 + v53;
        v55 = v53 + v36[13];
        v56 = v36[14] + v55;
        v57 = v54 + v55 + v56;
        a1 = v56 + v36[15];
        v36 += 16;
        v4 += v57 + a1;
      }
      while ( v35 > 15 );

      v58 = a3 & 0xF;
      v59 = (a3 - 16) & 0xFFFFFFF0;
      v60 = v58 - 1;
      v3 += v59 + 16;
      if ( !v58 )
      {
        return (a1 % 65521) | ((v4 % 65521) << 16);
      }
    }

    v61 = &v3[v60 + 1];
    do
    {
      v62 = *v3++;
      a1 += v62;
      v4 += a1;
    }
    while ( v3 != v61 );

    return (a1 % 65521) | ((v4 % 65521) << 16);
  }

  v33 = *a2 + (unsigned __int16)a1;
  if ( v33 > 65520 )
  {
    v33 -= 65521;
  }

  v34 = v33 + v4;
  if ( v34 > 65520 )
  {
    v34 -= 65521;
  }

  return v33 | (v34 << 16);
}
