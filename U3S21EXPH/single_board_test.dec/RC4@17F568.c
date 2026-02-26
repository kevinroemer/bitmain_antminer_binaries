_BYTE *__fastcall RC4(_BYTE *result, unsigned int a2, unsigned int a3, unsigned int a4)
{
  bool v4; // zf
  _BYTE *v5; // r1
  unsigned int v6; // r6
  _BYTE *v7; // r4
  _BYTE *v8; // r12
  _BYTE *v9; // r9
  char v10; // r5
  _BYTE *v11; // r8
  int v12; // r10
  char v13; // r3
  unsigned __int8 v14; // r5
  char v15; // r3
  int v16; // r12
  int v17; // r5
  char v18; // r3
  int v19; // r5
  int v20; // r10
  _BYTE *v21; // r9
  int v22; // r12
  char v23; // r11
  int v24; // r1
  int v25; // r8
  int v26; // r12
  int v27; // r9
  unsigned int v28; // r1
  unsigned int v29; // r6
  _BYTE *v30; // r4
  _BYTE *v31; // r1
  int v32; // r5
  _BYTE *v33; // r11
  _BYTE *v34; // r12
  char v35; // r2
  _BYTE *v36; // r7
  _BYTE *v37; // r10
  int v38; // r9
  char v39; // r8
  char v40; // r2
  _BYTE *v41; // r8
  char v42; // r3
  int v43; // r9
  _BYTE *v44; // r12
  char v45; // r3
  int v46; // r9
  _BYTE *v47; // r7
  char v48; // r3
  int v49; // r9
  char v50; // r3
  int v51; // r9
  char v52; // r3
  int v53; // r9
  char v54; // r3
  int v55; // r9
  char v56; // r2
  int v57; // r1
  int v58; // r12
  char v59; // r4
  char v60; // r7
  char v61; // r4
  char v62; // r7
  char v63; // r4
  char v64; // r7
  char v65; // r4
  char v66; // r7
  char v67; // r4
  char v68; // r7
  char v69; // r4
  char v70; // r7
  char v71; // r1
  char v72; // r6
  char v73; // r10
  char v74; // r1
  char v75; // r6
  int v76; // r11
  char v77; // r1
  char v78; // r6
  char v79; // r1
  char v80; // r6
  char v81; // r9
  int v82; // r11
  _BYTE *v83; // [sp+4h] [bp-14h]
  int v84; // [sp+4h] [bp-14h]
  _BYTE *v85; // [sp+8h] [bp-10h]
  unsigned int v86; // [sp+Ch] [bp-Ch]
  unsigned int v87; // [sp+10h] [bp-8h]
  char v88; // [sp+14h] [bp-4h]

  v4 = ((a4 | a3) & 3) == 0;
  v85 = (_BYTE *)a3;
  v83 = (_BYTE *)a4;
  v86 = a2;
  LOBYTE(a3) = *result;
  LOBYTE(a4) = result[1];
  if ( !v4 )
  {
    v28 = a2 >> 3;
    v87 = v28;
    if ( v28 )
    {
      v29 = v28;
      v30 = v83;
      v31 = v85;
      LOBYTE(v32) = *result;
      v88 = *result;
      do
      {
        v33 = &result[(unsigned __int8)(v32 + 1)];
        v34 = &result[(unsigned __int8)(v32 + 2)];
        v35 = v33[2];
        v36 = &result[(unsigned __int8)(v32 + 3)];
        v37 = &result[(unsigned __int8)(v32 + 4)];
        --v29;
        v38 = (unsigned __int8)(a4 + v35);
        v39 = result[v38 + 2];
        v33[2] = v39;
        result[v38 + 2] = v35;
        v40 = result[(unsigned __int8)(v39 + v35) + 2];
        v41 = &result[(unsigned __int8)(v32 + 5)];
        *v30 = v40 ^ *v31;
        v42 = v34[2];
        v43 = (unsigned __int8)(v38 + v42);
        LOBYTE(v33) = result[v43 + 2];
        v34[2] = (_BYTE)v33;
        result[v43 + 2] = v42;
        v44 = &result[(unsigned __int8)(v32 + 6)];
        v30[1] = result[(unsigned __int8)((_BYTE)v33 + v42) + 2] ^ v31[1];
        v45 = v36[2];
        v46 = (unsigned __int8)(v43 + v45);
        LOBYTE(v33) = result[v46 + 2];
        v36[2] = (_BYTE)v33;
        result[v46 + 2] = v45;
        v47 = &result[(unsigned __int8)(v32 + 7)];
        v32 = (unsigned __int8)(v32 + 8);
        v30[2] = result[(unsigned __int8)((_BYTE)v33 + v45) + 2] ^ v31[2];
        v48 = v37[2];
        v49 = (unsigned __int8)(v46 + v48);
        LOBYTE(v33) = result[v49 + 2];
        v37[2] = (_BYTE)v33;
        result[v49 + 2] = v48;
        v30[3] = result[(unsigned __int8)((_BYTE)v33 + v48) + 2] ^ v31[3];
        v50 = v41[2];
        v51 = (unsigned __int8)(v49 + v50);
        LOBYTE(v33) = result[v51 + 2];
        v41[2] = (_BYTE)v33;
        result[v51 + 2] = v50;
        v30[4] = result[(unsigned __int8)((_BYTE)v33 + v50) + 2] ^ v31[4];
        v52 = v44[2];
        v53 = (unsigned __int8)(v51 + v52);
        LOBYTE(v37) = result[v53 + 2];
        v44[2] = (_BYTE)v37;
        result[v53 + 2] = v52;
        v30[5] = result[(unsigned __int8)((_BYTE)v37 + v52) + 2] ^ v31[5];
        v54 = v47[2];
        v55 = (unsigned __int8)(v53 + v54);
        LOBYTE(v41) = result[v55 + 2];
        v47[2] = (_BYTE)v41;
        result[v55 + 2] = v54;
        v30[6] = result[(unsigned __int8)(v54 + (_BYTE)v41) + 2] ^ v31[6];
        LOBYTE(v47) = result[v32 + 2];
        a4 = (unsigned __int8)(v55 + (_BYTE)v47);
        LOBYTE(v41) = result[a4 + 2];
        result[v32 + 2] = (_BYTE)v41;
        result[a4 + 2] = (_BYTE)v47;
        v56 = v31[7];
        v31 += 8;
        v30[7] = result[(unsigned __int8)((_BYTE)v47 + (_BYTE)v41) + 2] ^ v56;
        v30 += 8;
      }
      while ( v29 );

      LOBYTE(a3) = v88 + 8 * v87;
      v83 += 8 * v87;
      v85 += 8 * v87;
    }

    v57 = v86 & 7;
    if ( (v86 & 7) != 0 )
    {
      v58 = (unsigned __int8)(a3 + 1);
      v59 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v59);
      v60 = result[a4 + 2];
      result[v58 + 2] = v60;
      result[a4 + 2] = v59;
      *v83 = result[(unsigned __int8)(v59 + v60) + 2] ^ *v85;
      if ( v57 == 1 )
      {
        goto LABEL_xFA8A;
      }

      v58 = (unsigned __int8)(a3 + 2);
      v61 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v61);
      v62 = result[a4 + 2];
      result[v58 + 2] = v62;
      result[a4 + 2] = v61;
      v83[1] = result[(unsigned __int8)(v61 + v62) + 2] ^ v85[1];
      if ( v57 == 2 )
      {
        goto LABEL_xFA8A;
      }

      v58 = (unsigned __int8)(a3 + 3);
      v63 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v63);
      v64 = result[a4 + 2];
      result[v58 + 2] = v64;
      result[a4 + 2] = v63;
      v83[2] = result[(unsigned __int8)(v63 + v64) + 2] ^ v85[2];
      if ( v57 == 3 )
      {
        goto LABEL_xFA8A;
      }

      v58 = (unsigned __int8)(a3 + 4);
      v65 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v65);
      v66 = result[a4 + 2];
      result[v58 + 2] = v66;
      result[a4 + 2] = v65;
      v83[3] = result[(unsigned __int8)(v65 + v66) + 2] ^ v85[3];
      if ( v57 == 4 )
      {
        goto LABEL_xFA8A;
      }

      v58 = (unsigned __int8)(a3 + 5);
      v67 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v67);
      v68 = result[a4 + 2];
      result[v58 + 2] = v68;
      result[a4 + 2] = v67;
      v83[4] = result[(unsigned __int8)(v67 + v68) + 2] ^ v85[4];
      if ( v57 == 5 )
      {
        goto LABEL_xFA8A;
      }

      v58 = (unsigned __int8)(a3 + 6);
      v69 = result[v58 + 2];
      a4 = (unsigned __int8)(a4 + v69);
      v70 = result[a4 + 2];
      result[v58 + 2] = v70;
      result[a4 + 2] = v69;
      v83[5] = result[(unsigned __int8)(v69 + v70) + 2] ^ v85[5];
      if ( v57 == 6 )
      {
LABEL_xFA8A:
        LOBYTE(a3) = v58;
      }
      else
      {
        a3 = (unsigned __int8)(a3 + 7);
        v71 = result[a3 + 2];
        a4 = (unsigned __int8)(a4 + v71);
        v72 = result[a4 + 2];
        result[a3 + 2] = v72;
        result[a4 + 2] = v71;
        v83[6] = v85[6] ^ result[(unsigned __int8)(v71 + v72) + 2];
      }
    }

    goto LABEL_xF6C0;
  }

  if ( (a2 & 0xFFFFFFFC) != 0 )
  {
    v5 = v83 + 4;
    v6 = v86;
    v7 = v85 + 4;
    do
    {
      v8 = &result[(unsigned __int8)(a3 + 1)];
      v9 = &result[(unsigned __int8)(a3 + 2)];
      v10 = v8[2];
      v11 = &result[(unsigned __int8)(a3 + 3)];
      a3 = (unsigned __int8)(a3 + 4);
      v84 = *((_DWORD *)v7 - 1);
      v85 = v7;
      v12 = (unsigned __int8)(a4 + v10);
      v6 -= 4;
      v7 += 4;
      v13 = result[v12 + 2];
      result[v12 + 2] = v10;
      v8[2] = v13;
      v14 = v10 + v13;
      v15 = v9[2];
      v16 = (unsigned __int8)result[v14 + 2];
      v17 = (unsigned __int8)(v12 + v15);
      LOBYTE(v12) = result[v17 + 2];
      result[v17 + 2] = v15;
      v9[2] = v12;
      LOBYTE(v12) = v12 + v15;
      v18 = v11[2];
      v19 = (unsigned __int8)(v17 + v18);
      v20 = v16 | ((unsigned __int8)result[(unsigned __int8)v12 + 2] << 8);
      LOBYTE(v16) = result[v19 + 2];
      result[v19 + 2] = v18;
      v21 = v5;
      v11[2] = v16;
      LOBYTE(v11) = result[a3 + 2];
      v22 = (unsigned __int8)result[(unsigned __int8)(v18 + v16) + 2];
      a4 = (unsigned __int8)(v19 + (_BYTE)v11);
      v23 = result[a4 + 2];
      result[a4 + 2] = (_BYTE)v11;
      result[a3 + 2] = v23;
      *((_DWORD *)v5 - 1) = (v20 | (v22 << 16) | ((unsigned __int8)result[(unsigned __int8)((_BYTE)v11 + v23) + 2] << 24))
                          ^ v84;
      v5 += 4;
    }
    while ( (v6 & 0xFFFFFFFC) != 0 );

    v86 = v6;
    v83 = v21;
  }

  if ( v86 )
  {
    v24 = v86 & 3;
    v25 = *(_DWORD *)v85;
    v26 = *(_DWORD *)v83;
    switch ( v24 )
    {
      case 2:
        v73 = 0;
        v81 = 8;
        v76 = 0;
        break;

      case 3:
        v81 = 16;
        a3 = (unsigned __int8)(a3 + 1);
        v73 = 8;
        v74 = result[a3 + 2];
        a4 = (unsigned __int8)(v74 + a4);
        v75 = result[a4 + 2];
        result[a4 + 2] = v74;
        result[a3 + 2] = v75;
        v76 = (unsigned __int8)result[(unsigned __int8)(v74 + v75) + 2];
        break;

      case 1:
        v81 = 0;
        v82 = 0;

LABEL_xFA64:
        a3 = (unsigned __int8)(a3 + 1);
        v79 = result[a3 + 2];
        a4 = (unsigned __int8)(v79 + a4);
        v80 = result[a4 + 2];
        result[a4 + 2] = v79;
        result[a3 + 2] = v80;
        v27 = ((unsigned __int8)result[(unsigned __int8)(v79 + v80) + 2] << v81) | v82;
        goto LABEL_xF6AC;

      default:
        v27 = 0;

LABEL_xF6AC:
        *(_DWORD *)v83 = (v27 ^ v25) & (4294967295u >> (8 * (4 - v86))) | v26 & ~(4294967295u >> (8 * (4 - v86)));
        goto LABEL_xF6C0;
    }

    a3 = (unsigned __int8)(a3 + 1);
    v77 = result[a3 + 2];
    a4 = (unsigned __int8)(v77 + a4);
    v78 = result[a4 + 2];
    result[a4 + 2] = v77;
    result[a3 + 2] = v78;
    v82 = ((unsigned __int8)result[(unsigned __int8)(v77 + v78) + 2] << v73) | v76;
    goto LABEL_xFA64;
  }

LABEL_xF6C0:
  *result = a3;
  result[1] = a4;
  return result;
}
