unsigned int __fastcall RC2_cbc_encrypt(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        _DWORD *a4,
        unsigned __int8 *a5,
        int a6)
{
  _BYTE *v7; // r7
  int v8; // r6
  unsigned int v9; // r2
  unsigned int v10; // r3
  _BYTE *v11; // r5
  unsigned __int8 *v12; // r4
  int v13; // r1
  int v14; // r12
  int v15; // r10
  int v16; // lr
  int v17; // r1
  unsigned __int8 *v18; // r1
  int v19; // r6
  int v20; // r3
  unsigned int v21; // r11
  _BYTE *v22; // r5
  int v23; // r10
  unsigned __int8 *v24; // r4
  int v25; // r9
  int v26; // r11
  int v27; // r7
  int v28; // r2
  int v29; // r8
  int v30; // r11
  int v31; // r8
  int v32; // r7
  int v33; // r2
  int v34; // r2
  int v35; // r5
  int v36; // r4
  int v37; // r1
  _BYTE *v38; // r2
  int v39; // r3
  _BYTE *v40; // r0
  _BYTE *v41; // r1
  _BYTE *v42; // r1
  unsigned int result; // r0
  unsigned __int8 v44; // r12
  unsigned __int8 v45; // r6
  unsigned __int8 v46; // r5
  unsigned __int8 v47; // r4
  unsigned int v48; // r2
  unsigned __int8 v49; // r1
  unsigned int v50; // r3
  int v51; // r0
  int v52; // r0
  int v53; // r4
  int v54; // r0
  int v55; // r4
  int v56; // r0
  int v57; // r4
  int v58; // r4
  int v59; // r5
  int v60; // r4
  int v61; // r5
  int v62; // r4
  int v63; // r1
  unsigned int v64; // r1
  int v65; // [sp+0h] [bp-2Ch]
  _BYTE *v66; // [sp+4h] [bp-28h]
  unsigned __int8 *v67; // [sp+Ch] [bp-20h]
  int v68; // [sp+10h] [bp-1Ch]
  int v69; // [sp+14h] [bp-18h]
  unsigned int v70; // [sp+14h] [bp-18h]
  unsigned int v72; // [sp+20h] [bp-Ch] BYREF
  unsigned int v73; // [sp+24h] [bp-8h]

  v67 = a1;
  v66 = a2;
  v7 = a5;
  if ( a6 )
  {
    v69 = a3 - 8;
    v8 = v69;
    v9 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
    v10 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
    if ( v69 >= 0 )
    {
      v11 = a2;
      v12 = a1;
      do
      {
        v13 = (v12[2] << 16) | (v12[1] << 8) | *v12;
        v14 = v12[7];
        v15 = v12[3];
        v16 = (v12[6] << 16) | (v12[5] << 8) | v12[4];
        v12 += 8;
        v72 = v9 ^ (v13 | (v15 << 24));
        v73 = v10 ^ (v16 | (v14 << 24));
        RC2_encrypt((int *)&v72, a4);
        v9 = v72;
        v8 -= 8;
        v10 = v73;
        *(_WORD *)v11 = v72;
        v11[2] = BYTE2(v9);
        v11[3] = HIBYTE(v9);
        *((_DWORD *)v11 + 1) = v10;
        v11 += 8;
      }
      while ( v8 >= 0 );

      v8 = a3 - 16 - 8 * ((unsigned int)v69 >> 3);
      v17 = 8 * (((unsigned int)v69 >> 3) + 1);
      v67 += v17;
      v66 += v17;
    }

    if ( v8 == -8 )
    {
      v44 = v9;
      v45 = BYTE1(v9);
      v46 = BYTE2(v9);
      v47 = v10;
      result = BYTE1(v10);
      v48 = HIBYTE(v9);
      v49 = BYTE2(v10);
      v50 = HIBYTE(v10);
    }
    else
    {
      v18 = &v67[v8 + 8];
      switch ( v8 )
      {
        case -7:
          v56 = 0;
          v62 = 0;
          goto LABEL_xF248;

        case -6:
          v56 = 0;
          v60 = 0;
          goto LABEL_xF23E;

        case -5:
          v56 = 0;
          v58 = 0;
          goto LABEL_xF234;

        case -4:
          v56 = 0;
          goto LABEL_xF22C;

        case -3:
          v54 = 0;
          goto LABEL_xF224;

        case -2:
          v52 = 0;
          goto LABEL_xF21A;

        case -1:
          v51 = *--v18;
          v52 = v51 << 16;

LABEL_xF21A:
          v53 = *--v18;
          v54 = v52 | (v53 << 8);

LABEL_xF224:
          v55 = *--v18;
          v56 = v54 | v55;

LABEL_xF22C:
          v57 = *--v18;
          v58 = v57 << 24;

LABEL_xF234:
          v59 = *--v18;
          v60 = v58 | (v59 << 16);

LABEL_xF23E:
          v61 = *--v18;
          v62 = v60 | (v61 << 8);

LABEL_xF248:
          v63 = *(v18 - 1) | v62;
          break;

        default:
          v56 = 0;
          v63 = 0;
          break;
      }

      v72 = v9 ^ v63;
      v73 = v10 ^ v56;
      RC2_encrypt((int *)&v72, a4);
      v64 = v73;
      v45 = BYTE1(v72);
      v46 = BYTE2(v72);
      v44 = v72;
      v48 = HIBYTE(v72);
      v47 = v73;
      v50 = HIBYTE(v73);
      *v66 = v72;
      result = BYTE1(v64);
      v49 = BYTE2(v64);
      v66[3] = v48;
      v66[1] = v45;
      v66[2] = v46;
      v66[4] = v47;
      v66[7] = v50;
      v66[5] = BYTE1(v64);
      v66[6] = BYTE2(v64);
    }

    *a5 = v44;
    a5[1] = v45;
    a5[2] = v46;
    a5[3] = v48;
    a5[4] = v47;
    a5[5] = result;
    a5[6] = v49;
    a5[7] = v50;
  }
  else
  {
    v19 = a3 - 8;
    v70 = a3 - 8;
    v20 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
    v21 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
    if ( a3 - 8 >= 0 )
    {
      v22 = a2;
      v23 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
      v24 = a1;
      v68 = (int)a4;
      v25 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
      do
      {
        v26 = (v24[2] << 16) | (v24[1] << 8) | *v24;
        v27 = v24[3];
        v28 = v24[7];
        v29 = (v24[6] << 16) | (v24[5] << 8) | v24[4];
        v24 += 8;
        v30 = v26 | (v27 << 24);
        v31 = v29 | (v28 << 24);
        v72 = v30;
        v73 = v31;
        RC2_decrypt((int *)&v72, v68);
        v19 -= 8;
        v32 = v23 ^ v72;
        v23 = v30;
        v33 = v25 ^ v73;
        *v22 = v32;
        v22[4] = v33;
        v25 = v31;
        v22[1] = BYTE1(v32);
        v22[2] = BYTE2(v32);
        v22[3] = HIBYTE(v32);
        v22[5] = BYTE1(v33);
        v22[6] = BYTE2(v33);
        v22[7] = HIBYTE(v33);
        v22 += 8;
      }
      while ( v19 >= 0 );

      v20 = v30;
      v21 = v31;
      a4 = (_DWORD *)v68;
      v7 = a5;
      v34 = 8 * ((v70 >> 3) + 1);
      v19 = a3 - 16 - 8 * (v70 >> 3);
      v67 += v34;
      v66 += v34;
    }

    if ( v19 != -8 )
    {
      v65 = v20;
      v35 = (v67[2] << 16) | (v67[1] << 8) | *v67 | (v67[3] << 24);
      v36 = (v67[6] << 16) | (v67[5] << 8) | v67[4] | (v67[7] << 24);
      v72 = v35;
      v73 = v36;
      RC2_decrypt((int *)&v72, (int)a4);
      v37 = v21 ^ v73;
      v38 = &v66[v19 + 8];
      v39 = v65 ^ v72;
      switch ( v19 )
      {
        case -7:
          v42 = &v66[v19 + 8];
          goto LABEL_xF1B2;

        case -6:
          goto LABEL_xF1AA;

        case -5:
          v41 = &v66[v19 + 8];
          goto LABEL_xF1A2;

        case -4:
          goto LABEL_xF19A;

        case -3:
          v40 = &v66[v19 + 8];
          goto LABEL_xF194;

        case -2:
          goto LABEL_xF18C;

        case -1:
          *--v38 = BYTE2(v37);

LABEL_xF18C:
          v40 = v38 - 1;
          *(v38 - 1) = BYTE1(v37);

LABEL_xF194:
          v38 = v40 - 1;
          *(v40 - 1) = v37;

LABEL_xF19A:
          v41 = v38 - 1;
          *(v38 - 1) = HIBYTE(v39);

LABEL_xF1A2:
          v38 = v41 - 1;
          *(v41 - 1) = BYTE2(v39);

LABEL_xF1AA:
          v42 = v38 - 1;
          *(v38 - 1) = BYTE1(v39);

LABEL_xF1B2:
          *(v42 - 1) = v39;
          v21 = v36;
          v20 = v35;
          break;

        default:
          v21 = v36;
          v20 = v35;
          break;
      }
    }

    result = v21 >> 8;
    *v7 = v20;
    v7[4] = v21;
    v7[1] = BYTE1(v20);
    v7[2] = BYTE2(v20);
    v7[3] = HIBYTE(v20);
    v7[5] = BYTE1(v21);
    v7[6] = BYTE2(v21);
    v7[7] = HIBYTE(v21);
  }

  return result;
}
