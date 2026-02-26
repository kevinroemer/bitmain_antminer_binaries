int __fastcall bn_sub_words(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v4; // r6
  int v5; // r4
  _BOOL4 v6; // r5
  unsigned int v7; // r6
  unsigned int v8; // r5
  bool v9; // cf
  bool v10; // zf
  int v11; // r6
  int v12; // r5
  unsigned int v13; // r6
  unsigned int v14; // r5
  bool v15; // zf
  int v16; // r6
  int v17; // r5
  unsigned int v18; // r6
  unsigned int v19; // r5
  bool v20; // zf
  int v21; // r5
  int v22; // r7
  _DWORD *v23; // r6
  _DWORD *v24; // r5
  _DWORD *v25; // r7
  unsigned int v26; // r9
  unsigned int v27; // r8
  unsigned int v28; // r12
  bool v29; // zf
  int v30; // r8
  int v31; // r12
  unsigned int v32; // r8
  unsigned int v33; // r12
  bool v34; // zf
  int v35; // r8
  int v36; // r12
  unsigned int v37; // r8
  unsigned int v38; // r12
  bool v39; // zf
  int v40; // r8
  int v41; // r12
  unsigned int v42; // r8
  unsigned int v43; // r12
  bool v44; // zf
  int v45; // r8
  int v46; // r12
  unsigned int v47; // r8
  unsigned int v48; // r12
  bool v49; // zf
  int v50; // r8
  int v51; // r12
  unsigned int v52; // r8
  unsigned int v53; // r12
  bool v54; // zf
  int v55; // r8
  int v56; // r12
  unsigned int v57; // r8
  unsigned int v58; // r12
  bool v59; // zf
  int v60; // r8
  int v61; // r12
  unsigned int v62; // r8
  unsigned int v63; // r12
  bool v64; // zf
  unsigned int v65; // r12
  int v66; // r10
  unsigned int v67; // r12
  int v68; // r5
  unsigned int v69; // r7
  unsigned int v70; // r6
  bool v71; // zf
  unsigned int v72; // r6
  int v73; // r12
  unsigned int v74; // r6

  if ( a4 <= 0 )
  {
    return 0;
  }

  v5 = a4 & 0x7FFFFFFC;
  if ( (a4 & 0xFFFFFFFC) == 0 )
  {
    goto LABEL_xB34;
  }

  v5 = 0;
  do
  {
    a4 -= 4;
    v10 = *a2 == *a3;
    v6 = *a2 < *a3;
    *a1 = *a2 - *a3 - v5;
    if ( !v10 )
    {
      v5 = v6;
    }

    v7 = a2[1];
    v8 = a3[1];
    v9 = v7 >= v8;
    v10 = v7 == v8;
    v11 = v7 - v8 - v5;
    v12 = !v9;
    a1[1] = v11;
    if ( !v10 )
    {
      v5 = v12;
    }

    v13 = a2[2];
    v14 = a3[2];
    v9 = v13 >= v14;
    v15 = v13 == v14;
    v16 = v13 - v14 - v5;
    v17 = !v9;
    if ( !v15 )
    {
      v5 = v17;
    }

    a1[2] = v16;
    v18 = a2[3];
    a2 += 4;
    v19 = a3[3];
    a3 += 4;
    v9 = v18 >= v19;
    v20 = v18 == v19;
    v21 = v18 - v19 - v5;
    v22 = !v9;
    if ( !v20 )
    {
      v5 = v22;
    }

    a1[3] = v21;
    v4 = v5;
    a1 += 4;
  }
  while ( (a4 & 0xFFFFFFFC) != 0 );

  if ( a4 )
  {
LABEL_xB34:
    if ( a4 > 8 )
    {
      v23 = a2 + 8;
      v24 = a3 + 8;
      v25 = a1 + 8;
      v26 = a4 - ((a4 - 9) & 0xFFFFFFF8) - 8;
      do
      {
        v27 = *(v23 - 8);
        a4 -= 8;
        v28 = *(v24 - 8);
        __pld(v23 + 5);
        __pld(v24 + 5);
        a2 = v23;
        a3 = v24;
        a1 = v25;
        v9 = v27 >= v28;
        v29 = v27 == v28;
        v30 = v27 - v28 - v5;
        v31 = !v9;
        *(v25 - 8) = v30;
        if ( !v29 )
        {
          v5 = v31;
        }

        v32 = *(v23 - 7);
        v33 = *(v24 - 7);
        v9 = v32 >= v33;
        v34 = v32 == v33;
        v35 = v32 - v33 - v5;
        v36 = !v9;
        *(v25 - 7) = v35;
        if ( !v34 )
        {
          v5 = v36;
        }

        v37 = *(v23 - 6);
        v38 = *(v24 - 6);
        v9 = v37 >= v38;
        v39 = v37 == v38;
        v40 = v37 - v38 - v5;
        v41 = !v9;
        *(v25 - 6) = v40;
        if ( !v39 )
        {
          v5 = v41;
        }

        v42 = *(v23 - 5);
        v43 = *(v24 - 5);
        v9 = v42 >= v43;
        v44 = v42 == v43;
        v45 = v42 - v43 - v5;
        v46 = !v9;
        *(v25 - 5) = v45;
        if ( !v44 )
        {
          v5 = v46;
        }

        v47 = *(v23 - 4);
        v48 = *(v24 - 4);
        v9 = v47 >= v48;
        v49 = v47 == v48;
        v50 = v47 - v48 - v5;
        v51 = !v9;
        *(v25 - 4) = v50;
        if ( !v49 )
        {
          v5 = v51;
        }

        v52 = *(v23 - 3);
        v53 = *(v24 - 3);
        v9 = v52 >= v53;
        v54 = v52 == v53;
        v55 = v52 - v53 - v5;
        v56 = !v9;
        *(v25 - 3) = v55;
        if ( !v54 )
        {
          v5 = v56;
        }

        v57 = *(v23 - 2);
        v58 = *(v24 - 2);
        v9 = v57 >= v58;
        v59 = v57 == v58;
        v60 = v57 - v58 - v5;
        v61 = !v9;
        if ( !v59 )
        {
          v5 = v61;
        }

        *(v25 - 2) = v60;
        v62 = *(v23 - 1);
        v23 += 8;
        v63 = *(v24 - 1);
        v24 += 8;
        v9 = v62 >= v63;
        v64 = v62 == v63;
        v65 = v62 - v63;
        v66 = !v9;
        v67 = v65 - v5;
        if ( !v64 )
        {
          v5 = v66;
        }

        *(v25 - 1) = v67;
        v25 += 8;
      }
      while ( a4 != v26 );
    }

    v68 = 0;
    do
    {
      v69 = a2[v68];
      v70 = a3[v68];
      v9 = v69 >= v70;
      v71 = v69 == v70;
      v72 = v69 - v70;
      v73 = !v9;
      v74 = v72 - v5;
      if ( !v71 )
      {
        v5 = v73;
      }

      --a4;
      a1[v68] = v74;
      v4 = v5;
      ++v68;
    }
    while ( a4 );
  }

  return v4;
}
