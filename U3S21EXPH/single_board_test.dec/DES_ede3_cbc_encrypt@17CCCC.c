unsigned int __fastcall DES_ede3_cbc_encrypt(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        int *a4,
        int *a5,
        int *a6,
        unsigned __int8 *a7,
        int a8)
{
  unsigned __int8 *v9; // r11
  int v10; // r6
  unsigned int v11; // r2
  _BYTE *v12; // r5
  unsigned __int8 *v13; // r4
  unsigned int v14; // r3
  int v15; // r1
  int v16; // r7
  int v17; // r11
  int v18; // r3
  int v19; // r2
  int v20; // r12
  int v21; // r5
  unsigned __int8 *v22; // r4
  int v23; // r6
  _BYTE *v24; // r5
  unsigned int v25; // r9
  unsigned __int8 *v26; // r4
  int v27; // r8
  int v28; // r3
  int v29; // r7
  int v30; // r10
  int v31; // r12
  int v32; // lr
  int v33; // r10
  int v34; // r7
  int v35; // r2
  int v36; // r3
  int v37; // r5
  int *v38; // r1
  int v39; // r12
  int v40; // lr
  int v41; // r4
  int v42; // r7
  _BYTE *v43; // r5
  int v44; // r9
  int v45; // r3
  _BYTE *v46; // r2
  _BYTE *v47; // r3
  _BYTE *v48; // r3
  unsigned int result; // r0
  unsigned __int8 v50; // r12
  unsigned __int8 v51; // r7
  unsigned __int8 v52; // r6
  unsigned __int8 v53; // r4
  unsigned int v54; // r2
  unsigned __int8 v55; // r1
  unsigned int v56; // r3
  int v57; // r1
  int v58; // r1
  int v59; // r0
  int v60; // r1
  int v61; // r0
  int v62; // r1
  int v63; // r0
  int v64; // r0
  int v65; // r6
  int v66; // r0
  int v67; // r6
  int v68; // r0
  int v69; // r6
  unsigned int v70; // r1
  int v72; // [sp+0h] [bp-2Ch]
  unsigned int v76; // [sp+18h] [bp-14h]
  unsigned int v77; // [sp+18h] [bp-14h]
  unsigned int v78; // [sp+20h] [bp-Ch] BYREF
  unsigned int v79; // [sp+24h] [bp-8h]

  v9 = a7;
  if ( a8 )
  {
    v10 = a3 - 8;
    v76 = a3 - 8;
    v11 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
    v12 = a2;
    v13 = a1;
    v14 = (a7[6] << 16) | (a7[5] << 8) | a7[4] | (a7[7] << 24);
    if ( a3 - 8 >= 0 )
    {
      v15 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
      v16 = (a7[6] << 16) | (a7[5] << 8) | a7[4] | (a7[7] << 24);
      do
      {
        v17 = (v13[6] << 16) | (v13[5] << 8);
        v18 = v13[7];
        v19 = (v13[2] << 16) | (v13[1] << 8) | *v13 | (v13[3] << 24);
        v20 = v13[4];
        v13 += 8;
        v78 = v19 ^ v15;
        v79 = v16 ^ (v17 | v20 | (v18 << 24));
        DES_encrypt3((int *)&v78, a4, a5, a6);
        v15 = v78;
        v10 -= 8;
        v16 = v79;
        *(_WORD *)v12 = v78;
        v12[2] = BYTE2(v15);
        v12[3] = HIBYTE(v15);
        *((_DWORD *)v12 + 1) = v16;
        v12 += 8;
      }
      while ( v10 >= 0 );

      v14 = v16;
      v11 = v15;
      v9 = a7;
      v21 = 8 * ((v76 >> 3) + 1);
      v10 = a3 - 16 - 8 * (v76 >> 3);
      v13 = &a1[v21];
      v12 = &a2[v21];
    }

    if ( v10 == -8 )
    {
      v50 = v11;
      v51 = BYTE1(v11);
      v52 = BYTE2(v11);
      v53 = v14;
      result = BYTE1(v14);
      v54 = HIBYTE(v11);
      v55 = BYTE2(v14);
      v56 = HIBYTE(v14);
    }
    else
    {
      v22 = &v13[v10 + 8];
      switch ( v10 )
      {
        case -7:
          v62 = 0;
          v68 = 0;
          goto LABEL_xD098;

        case -6:
          v62 = 0;
          v66 = 0;
          goto LABEL_xD08E;

        case -5:
          v62 = 0;
          v64 = 0;
          goto LABEL_xD084;

        case -4:
          v62 = 0;
          goto LABEL_xD07C;

        case -3:
          v60 = 0;
          goto LABEL_xD074;

        case -2:
          v58 = 0;
          goto LABEL_xD06A;

        case -1:
          v57 = *--v22;
          v58 = v57 << 16;

LABEL_xD06A:
          v59 = *--v22;
          v60 = v58 | (v59 << 8);

LABEL_xD074:
          v61 = *--v22;
          v62 = v60 | v61;

LABEL_xD07C:
          v63 = *--v22;
          v64 = v63 << 24;

LABEL_xD084:
          v65 = *--v22;
          v66 = v64 | (v65 << 16);

LABEL_xD08E:
          v67 = *--v22;
          v68 = v66 | (v67 << 8);

LABEL_xD098:
          v69 = *(v22 - 1) | v68;
          break;

        default:
          v62 = 0;
          v69 = 0;
          break;
      }

      v78 = v69 ^ v11;
      v79 = v62 ^ v14;
      DES_encrypt3((int *)&v78, a4, a5, a6);
      v70 = v79;
      v51 = BYTE1(v78);
      v52 = BYTE2(v78);
      v50 = v78;
      v54 = HIBYTE(v78);
      v53 = v79;
      v56 = HIBYTE(v79);
      *v12 = v78;
      result = BYTE1(v70);
      v55 = BYTE2(v70);
      v12[3] = v54;
      v12[1] = v51;
      v12[2] = v52;
      v12[4] = v53;
      v12[7] = v56;
      v12[5] = BYTE1(v70);
      v12[6] = BYTE2(v70);
    }

    *v9 = v50;
    v9[1] = v51;
    v9[2] = v52;
    v9[3] = v54;
    v9[4] = v53;
    v9[5] = result;
    v9[6] = v55;
    v9[7] = v56;
  }
  else
  {
    v23 = a3 - 8;
    v77 = a3 - 8;
    v24 = a2;
    v25 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
    v26 = a1;
    v27 = (a7[6] << 16) | (a7[5] << 8) | a7[4] | (a7[7] << 24);
    if ( a3 - 8 >= 0 )
    {
      do
      {
        v28 = v26[3];
        v29 = (v26[6] << 16) | (v26[5] << 8);
        v30 = (v26[2] << 16) | (v26[1] << 8) | *v26;
        v31 = v26[4];
        v32 = v26[7];
        v26 += 8;
        v33 = v30 | (v28 << 24);
        v34 = v29 | v31 | (v32 << 24);
        v78 = v33;
        v79 = v34;
        DES_decrypt3((int *)&v78, a4, a5, a6);
        v23 -= 8;
        v35 = v25 ^ v78;
        v25 = v33;
        v36 = v27 ^ v79;
        *v24 = v35;
        v24[4] = v36;
        v24[1] = BYTE1(v35);
        v27 = v34;
        v24[2] = BYTE2(v35);
        v24[3] = HIBYTE(v35);
        v24[5] = BYTE1(v36);
        v24[6] = BYTE2(v36);
        v24[7] = HIBYTE(v36);
        v24 += 8;
      }
      while ( v23 >= 0 );

      v9 = a7;
      v37 = 8 * ((v77 >> 3) + 1);
      v23 = a3 - 16 - 8 * (v77 >> 3);
      v26 = &a1[v37];
      v24 = &a2[v37];
    }

    if ( v23 != -8 )
    {
      v38 = a4;
      v39 = (v26[2] << 16) | (v26[1] << 8);
      v72 = *v26;
      v40 = v26[3];
      v41 = (v26[6] << 16) | (v26[5] << 8) | v26[4] | (v26[7] << 24);
      v42 = v39 | v72 | (v40 << 24);
      v79 = v41;
      v78 = v42;
      DES_decrypt3((int *)&v78, v38, a5, a6);
      v43 = &v24[v23 + 8];
      v44 = v25 ^ v78;
      v45 = v27 ^ v79;
      switch ( v23 )
      {
        case -7:
          v48 = v43;
          goto LABEL_xCFE0;

        case -6:
          goto LABEL_xCFD6;

        case -5:
          v47 = v43;
          goto LABEL_xCFCC;

        case -4:
          goto LABEL_xCFC2;

        case -3:
          v46 = v43;
          goto LABEL_xCFBC;

        case -2:
          goto LABEL_xCFB4;

        case -1:
          *--v43 = BYTE2(v45);

LABEL_xCFB4:
          v46 = v43 - 1;
          *(v43 - 1) = BYTE1(v45);

LABEL_xCFBC:
          v43 = v46 - 1;
          *(v46 - 1) = v45;

LABEL_xCFC2:
          v47 = v43 - 1;
          *(v43 - 1) = HIBYTE(v44);

LABEL_xCFCC:
          v43 = v47 - 1;
          *(v47 - 1) = BYTE2(v44);

LABEL_xCFD6:
          v48 = v43 - 1;
          *(v43 - 1) = BYTE1(v44);

LABEL_xCFE0:
          *(v48 - 1) = v44;
          v27 = v41;
          v25 = v42;
          break;

        default:
          v27 = v41;
          v25 = v42;
          break;
      }
    }

    *v9 = v25;
    v9[4] = v27;
    v9[1] = BYTE1(v25);
    v9[2] = BYTE2(v25);
    v9[3] = HIBYTE(v25);
    v9[5] = BYTE1(v27);
    v9[6] = BYTE2(v27);
    v9[7] = HIBYTE(v27);
    return HIBYTE(v25);
  }

  return result;
}
