unsigned int __fastcall DES_xcbc_encrypt(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        int *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        int a8)
{
  unsigned __int8 *v8; // r11
  int v9; // r6
  unsigned int v10; // r2
  unsigned int v11; // r3
  _BYTE *v12; // r5
  unsigned __int8 *v13; // r4
  int v14; // r11
  int v15; // r1
  int v16; // lr
  int v17; // r10
  int v18; // r3
  char v19; // r0
  char v20; // r1
  unsigned int v21; // r10
  int v22; // r1
  unsigned __int8 *v23; // r1
  int v24; // r6
  unsigned int v25; // r10
  int v26; // r9
  _BYTE *v27; // r5
  unsigned __int8 *v28; // r4
  int v29; // r2
  int v30; // r7
  int v31; // r8
  int v32; // lr
  int v33; // r3
  int v34; // r8
  int v35; // r7
  int v36; // r3
  unsigned int v37; // r10
  unsigned int v38; // r0
  int v39; // r3
  unsigned int v40; // r2
  int v41; // r3
  int v42; // r4
  int v43; // r5
  _BYTE *v44; // r3
  int v45; // r10
  int v46; // r9
  _BYTE *v47; // r2
  _BYTE *v48; // r2
  _BYTE *v49; // r2
  unsigned int result; // r0
  unsigned __int8 v51; // r7
  unsigned __int8 v52; // r6
  unsigned __int8 v53; // r5
  unsigned __int8 v54; // r4
  unsigned int v55; // r2
  unsigned __int8 v56; // r1
  unsigned int v57; // r3
  int v58; // r0
  int v59; // r0
  int v60; // r4
  int v61; // r0
  int v62; // r4
  int v63; // r0
  int v64; // r4
  int v65; // r4
  int v66; // r5
  int v67; // r4
  int v68; // r5
  int v69; // r4
  int v70; // r4
  int v71; // r0
  int v72; // r1
  int v73; // [sp+4h] [bp-38h]
  int v74; // [sp+8h] [bp-34h]
  int v75; // [sp+Ch] [bp-30h]
  int v76; // [sp+10h] [bp-2Ch]
  _BYTE *v78; // [sp+18h] [bp-24h]
  unsigned __int8 *v79; // [sp+20h] [bp-1Ch]
  unsigned int v81; // [sp+2Ch] [bp-10h]
  unsigned int v82; // [sp+30h] [bp-Ch] BYREF
  int v83; // [sp+34h] [bp-8h]

  v79 = a1;
  v73 = (a6[2] << 16) | (a6[1] << 8) | *a6 | (a6[3] << 24);
  v78 = a2;
  v8 = a5;
  v74 = (a6[6] << 16) | (a6[5] << 8) | a6[4] | (a6[7] << 24);
  v75 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
  v76 = a7[4] | (a7[6] << 16) | (a7[5] << 8) | (a7[7] << 24);
  if ( a8 )
  {
    v9 = a3 - 8;
    v10 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
    v11 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
    if ( a3 - 8 >= 0 )
    {
      v12 = a2;
      v13 = a1;
      v81 = a3 - 8;
      do
      {
        v14 = (v13[6] << 16) | (v13[5] << 8);
        v15 = v13[7];
        v16 = (v13[2] << 16) | (v13[1] << 8) | *v13 | (v13[3] << 24);
        v17 = v13[4];
        v13 += 8;
        v82 = v16 ^ v73 ^ v10;
        v83 = (v14 | v17 | (v15 << 24)) ^ v74 ^ v11;
        DES_encrypt1((int *)&v82, a4, 1);
        v9 -= 8;
        v18 = v83;
        v10 = v75 ^ v82;
        v19 = (unsigned __int16)(v75 ^ v82) >> 8;
        v20 = (v75 ^ v82) >> 16;
        v21 = (v75 ^ v82) >> 24;
        *v12 = v75 ^ v82;
        v11 = v76 ^ v18;
        v12[1] = v19;
        v12[2] = v20;
        v12[3] = v21;
        *((_DWORD *)v12 + 1) = v11;
        v12 += 8;
      }
      while ( v9 >= 0 );

      v8 = a5;
      v9 = a3 - 16 - 8 * (v81 >> 3);
      v22 = 8 * ((v81 >> 3) + 1);
      v79 += v22;
      v78 += v22;
    }

    if ( v9 == -8 )
    {
      v51 = v10;
      v52 = BYTE1(v10);
      result = BYTE2(v10);
      v53 = v11;
      v54 = BYTE1(v11);
      v55 = HIBYTE(v10);
      v56 = BYTE2(v11);
      v57 = HIBYTE(v11);
    }
    else
    {
      v23 = &v79[v9 + 8];
      switch ( v9 )
      {
        case -7:
          v63 = 0;
          v69 = 0;
          goto LABEL_x3FDA;

        case -6:
          v63 = 0;
          v67 = 0;
          goto LABEL_x3FD0;

        case -5:
          v63 = 0;
          v65 = 0;
          goto LABEL_x3FC6;

        case -4:
          v63 = 0;
          goto LABEL_x3FBE;

        case -3:
          v61 = 0;
          goto LABEL_x3FB6;

        case -2:
          v59 = 0;
          goto LABEL_x3FAC;

        case -1:
          v58 = *--v23;
          v59 = v58 << 16;

LABEL_x3FAC:
          v60 = *--v23;
          v61 = v59 | (v60 << 8);

LABEL_x3FB6:
          v62 = *--v23;
          v63 = v61 | v62;

LABEL_x3FBE:
          v64 = *--v23;
          v65 = v64 << 24;

LABEL_x3FC6:
          v66 = *--v23;
          v67 = v65 | (v66 << 16);

LABEL_x3FD0:
          v68 = *--v23;
          v69 = v67 | (v68 << 8);

LABEL_x3FDA:
          v70 = v69 | *(v23 - 1);
          break;

        default:
          v63 = 0;
          v70 = 0;
          break;
      }

      v82 = v70 ^ v10 ^ v73;
      v83 = v11 ^ v74 ^ v63;
      DES_encrypt1((int *)&v82, a4, 1);
      v71 = v75 ^ v82;
      v51 = v75 ^ v82;
      v72 = v83 ^ v76;
      v55 = (v75 ^ v82) >> 24;
      v53 = v83 ^ v76;
      v57 = (v83 ^ (unsigned int)v76) >> 24;
      *v78 = v75 ^ v82;
      v78[3] = v55;
      v52 = BYTE1(v71);
      v54 = BYTE1(v72);
      result = BYTE2(v71);
      v56 = BYTE2(v72);
      v78[1] = v52;
      v78[2] = result;
      v78[4] = v53;
      v78[7] = v57;
      v78[5] = BYTE1(v72);
      v78[6] = BYTE2(v72);
    }

    *v8 = v51;
    v8[1] = v52;
    v8[2] = result;
    v8[3] = v55;
    v8[4] = v53;
    v8[5] = v54;
    v8[6] = v56;
    v8[7] = v57;
  }
  else
  {
    v24 = a3 - 8;
    v25 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
    v26 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
    if ( a3 - 8 > 0 )
    {
      v27 = a2;
      v28 = a1;
      do
      {
        v24 -= 8;
        v29 = v28[3];
        v30 = (v28[6] << 16) | (v28[5] << 8);
        v31 = (v28[2] << 16) | (v28[1] << 8) | *v28;
        v32 = v28[4];
        v33 = v28[7];
        v28 += 8;
        v34 = v31 | (v29 << 24);
        v35 = v30 | v32 | (v33 << 24);
        v82 = v34 ^ v75;
        v83 = v35 ^ v76;
        DES_encrypt1((int *)&v82, a4, 0);
        v36 = v83;
        v37 = v73 ^ v82 ^ v25;
        v38 = HIBYTE(v37);
        *v27 = v37;
        v39 = v74 ^ v36 ^ v26;
        v27[1] = BYTE1(v37);
        v27[4] = v39;
        v27[2] = BYTE2(v37);
        v25 = v34;
        v27[3] = v38;
        v26 = v35;
        v27[5] = BYTE1(v39);
        v27[6] = BYTE2(v39);
        v27[7] = HIBYTE(v39);
        v27 += 8;
      }
      while ( v24 > 0 );

      v40 = (unsigned int)(a3 - 9) >> 3;
      v8 = a5;
      v24 = a3 - 16 - 8 * v40;
      v41 = 8 * (v40 + 1);
      v79 += v41;
      v78 += v41;
    }

    if ( v24 != -8 )
    {
      v42 = *v79 | (v79[2] << 16) | (v79[1] << 8) | (v79[3] << 24);
      v43 = v79[4] | (v79[6] << 16) | (v79[5] << 8) | (v79[7] << 24);
      v82 = v42 ^ v75;
      v83 = v43 ^ v76;
      DES_encrypt1((int *)&v82, a4, 0);
      v44 = &v78[v24 + 8];
      v45 = v73 ^ v82 ^ v25;
      v46 = v83 ^ v74 ^ v26;
      switch ( v24 )
      {
        case -7:
          v49 = &v78[v24 + 8];
          goto LABEL_x3F24;

        case -6:
          goto LABEL_x3F1A;

        case -5:
          v48 = &v78[v24 + 8];
          goto LABEL_x3F10;

        case -4:
          goto LABEL_x3F06;

        case -3:
          v47 = &v78[v24 + 8];
          goto LABEL_x3F00;

        case -2:
          goto LABEL_x3EF6;

        case -1:
          goto LABEL_x3EEC;

        case 0:
          *--v44 = HIBYTE(v46);

LABEL_x3EEC:
          *--v44 = BYTE2(v46);

LABEL_x3EF6:
          v47 = v44 - 1;
          *(v44 - 1) = BYTE1(v46);

LABEL_x3F00:
          v44 = v47 - 1;
          *(v47 - 1) = v46;

LABEL_x3F06:
          v48 = v44 - 1;
          *(v44 - 1) = HIBYTE(v45);

LABEL_x3F10:
          v44 = v48 - 1;
          *(v48 - 1) = BYTE2(v45);

LABEL_x3F1A:
          v49 = v44 - 1;
          *(v44 - 1) = BYTE1(v45);

LABEL_x3F24:
          *(v49 - 1) = v45;
          v26 = v43;
          v25 = v42;
          break;

        default:
          v26 = v43;
          v25 = v42;
          break;
      }
    }

    result = HIBYTE(v25);
    *v8 = v25;
    v8[4] = v26;
    v8[1] = BYTE1(v25);
    v8[2] = BYTE2(v25);
    v8[3] = HIBYTE(v25);
    v8[5] = BYTE1(v26);
    v8[6] = BYTE2(v26);
    v8[7] = HIBYTE(v26);
  }

  return result;
}
