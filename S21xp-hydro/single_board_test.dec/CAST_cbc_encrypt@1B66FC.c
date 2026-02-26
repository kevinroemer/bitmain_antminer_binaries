unsigned int __fastcall CAST_cbc_encrypt(unsigned int *a1, _BYTE *a2, int a3, int a4, int a5, int a6)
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
  char *v18; // r1
  int v19; // r6
  unsigned int v20; // r3
  unsigned int v21; // r11
  _BYTE *v22; // r5
  unsigned int v23; // r10
  unsigned __int8 *v24; // r4
  unsigned int v25; // r9
  int v26; // r11
  int v27; // r7
  int v28; // r2
  int v29; // r8
  int v30; // r11
  int v31; // r8
  int v32; // r7
  int v33; // r2
  int v34; // r2
  unsigned int v35; // r5
  unsigned int v36; // r4
  int v37; // r1
  _BYTE *v38; // r2
  unsigned int v39; // r3
  _BYTE *v40; // r0
  _BYTE *v41; // r1
  _BYTE *v42; // r1
  unsigned int v43; // r2
  unsigned int result; // r0
  unsigned int v45; // r12
  char v46; // r6
  char v47; // r5
  unsigned int v48; // r4
  char v49; // r1
  int v50; // r0
  int v51; // r0
  int v52; // r4
  int v53; // r0
  int v54; // r4
  int v55; // r0
  int v56; // r5
  char *v57; // r4
  int v58; // r4
  int v59; // r5
  int v60; // r4
  int v61; // r1
  unsigned int v62; // r1
  unsigned int v63; // [sp+0h] [bp-2Ch]
  _BYTE *v64; // [sp+4h] [bp-28h]
  unsigned int *v65; // [sp+Ch] [bp-20h]
  int v66; // [sp+10h] [bp-1Ch]
  int v67; // [sp+14h] [bp-18h]
  unsigned int v68; // [sp+14h] [bp-18h]
  unsigned int v70; // [sp+20h] [bp-Ch] BYREF
  unsigned int v71; // [sp+24h] [bp-8h]

  v65 = a1;
  v64 = a2;
  v7 = (_BYTE *)a5;
  if ( a6 )
  {
    v67 = a3 - 8;
    v8 = v67;
    v9 = _byteswap_ulong(*(_DWORD *)a5);
    v10 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
    if ( v67 >= 0 )
    {
      v11 = a2;
      v12 = (unsigned __int8 *)a1;
      do
      {
        v13 = (v12[1] << 16) | (*v12 << 24) | v12[3];
        v14 = v12[6];
        v15 = v12[2];
        v16 = (v12[5] << 16) | (v12[4] << 24) | v12[7];
        v12 += 8;
        v70 = v9 ^ (v13 | (v15 << 8));
        v71 = v10 ^ (v16 | (v14 << 8));
        CAST_encrypt((int *)&v70, a4);
        v9 = v70;
        v8 -= 8;
        v10 = v71;
        v11[3] = v70;
        *v11 = HIBYTE(v9);
        v11[1] = BYTE2(v9);
        v11[2] = BYTE1(v9);
        v11[7] = v10;
        v11[4] = HIBYTE(v10);
        v11[5] = BYTE2(v10);
        v11[6] = BYTE1(v10);
        v11 += 8;
      }
      while ( v8 >= 0 );

      v8 = a3 - 16 - 8 * ((unsigned int)v67 >> 3);
      v17 = 8 * (((unsigned int)v67 >> 3) + 1);
      v65 = (unsigned int *)((char *)v65 + v17);
      v64 += v17;
    }

    if ( v8 == -8 )
    {
      v45 = HIBYTE(v9);
      v46 = BYTE2(v9);
      v47 = BYTE1(v9);
      v48 = HIBYTE(v10);
      result = BYTE2(v10);
      v49 = BYTE1(v10);
    }
    else
    {
      v18 = (char *)v65 + v8 + 8;
      switch ( v8 )
      {
        case -7:
          v55 = 0;
          v60 = 0;
          goto LABEL_x6A96;

        case -6:
          v55 = 0;
          v58 = 0;
          goto LABEL_x6A8C;

        case -5:
          v55 = 0;
          v57 = (char *)v65 + v8 + 8;
          v56 = 0;
          goto LABEL_x6A82;

        case -4:
          v55 = 0;
          goto LABEL_x6A7C;

        case -3:
          v53 = 0;
          goto LABEL_x6A72;

        case -2:
          v51 = 0;
          goto LABEL_x6A68;

        case -1:
          v50 = (unsigned __int8)*--v18;
          v51 = v50 << 8;

LABEL_x6A68:
          v52 = (unsigned __int8)*--v18;
          v53 = v51 | (v52 << 16);

LABEL_x6A72:
          v54 = (unsigned __int8)*--v18;
          v55 = v53 | (v54 << 24);

LABEL_x6A7C:
          v56 = (unsigned __int8)*(v18 - 1);
          v57 = v18 - 1;

LABEL_x6A82:
          v18 = v57 - 1;
          v58 = v56 | ((unsigned __int8)*(v57 - 1) << 8);

LABEL_x6A8C:
          v59 = (unsigned __int8)*--v18;
          v60 = v58 | (v59 << 16);

LABEL_x6A96:
          v61 = v60 | ((unsigned __int8)*(v18 - 1) << 24);
          break;

        default:
          v55 = 0;
          v61 = 0;
          break;
      }

      v70 = v9 ^ v61;
      v71 = v10 ^ v55;
      CAST_encrypt((int *)&v70, a4);
      v62 = v71;
      v46 = BYTE2(v70);
      v47 = BYTE1(v70);
      v45 = HIBYTE(v70);
      LOBYTE(v9) = v70;
      v48 = HIBYTE(v71);
      LOBYTE(v10) = v71;
      *v64 = HIBYTE(v70);
      result = BYTE2(v62);
      v49 = BYTE1(v62);
      v64[3] = v9;
      v64[1] = v46;
      v64[2] = v47;
      v64[4] = v48;
      v64[7] = v10;
      v64[5] = BYTE2(v62);
      v64[6] = BYTE1(v62);
    }

    *(_BYTE *)a5 = v45;
    *(_BYTE *)(a5 + 1) = v46;
    *(_BYTE *)(a5 + 2) = v47;
    *(_BYTE *)(a5 + 3) = v9;
    *(_BYTE *)(a5 + 4) = v48;
    *(_BYTE *)(a5 + 5) = result;
    *(_BYTE *)(a5 + 6) = v49;
    *(_BYTE *)(a5 + 7) = v10;
  }
  else
  {
    v19 = a3 - 8;
    v68 = a3 - 8;
    v20 = _byteswap_ulong(*(_DWORD *)a5);
    v21 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
    if ( a3 - 8 >= 0 )
    {
      v22 = a2;
      v23 = v21;
      v24 = (unsigned __int8 *)a1;
      v66 = a4;
      v25 = v20;
      do
      {
        v26 = (v24[1] << 16) | (*v24 << 24) | v24[3];
        v27 = v24[2];
        v28 = v24[6];
        v29 = (v24[5] << 16) | (v24[4] << 24) | v24[7];
        v24 += 8;
        v30 = v26 | (v27 << 8);
        v31 = v29 | (v28 << 8);
        v70 = v30;
        v71 = v31;
        CAST_decrypt((int *)&v70, v66);
        v19 -= 8;
        v32 = v25 ^ v70;
        v25 = v30;
        v33 = v23 ^ v71;
        v22[3] = v32;
        v22[7] = v33;
        v23 = v31;
        *v22 = HIBYTE(v32);
        v22[1] = BYTE2(v32);
        v22[2] = BYTE1(v32);
        v22[4] = HIBYTE(v33);
        v22[5] = BYTE2(v33);
        v22[6] = BYTE1(v33);
        v22 += 8;
      }
      while ( v19 >= 0 );

      v21 = v31;
      v20 = v25;
      a4 = v66;
      v7 = (_BYTE *)a5;
      v34 = 8 * ((v68 >> 3) + 1);
      v19 = a3 - 16 - 8 * (v68 >> 3);
      v65 = (unsigned int *)((char *)v65 + v34);
      v64 += v34;
    }

    if ( v19 != -8 )
    {
      v63 = v20;
      v35 = _byteswap_ulong(*v65);
      v36 = _byteswap_ulong(v65[1]);
      v70 = v35;
      v71 = v36;
      CAST_decrypt((int *)&v70, a4);
      v37 = v21 ^ v71;
      v38 = &v64[v19 + 8];
      v39 = v63 ^ v70;
      switch ( v19 )
      {
        case -7:
          v42 = &v64[v19 + 8];
          goto LABEL_x69FE;

        case -6:
          goto LABEL_x69F6;

        case -5:
          v41 = &v64[v19 + 8];
          goto LABEL_x69EE;

        case -4:
          goto LABEL_x69E8;

        case -3:
          v40 = &v64[v19 + 8];
          goto LABEL_x69E0;

        case -2:
          goto LABEL_x69D8;

        case -1:
          *--v38 = BYTE1(v37);

LABEL_x69D8:
          v40 = v38 - 1;
          *(v38 - 1) = BYTE2(v37);

LABEL_x69E0:
          v38 = v40 - 1;
          *(v40 - 1) = HIBYTE(v37);

LABEL_x69E8:
          v41 = v38 - 1;
          *(v38 - 1) = v39;

LABEL_x69EE:
          v38 = v41 - 1;
          *(v41 - 1) = BYTE1(v39);

LABEL_x69F6:
          v42 = v38 - 1;
          *(v38 - 1) = BYTE2(v39);

LABEL_x69FE:
          v43 = HIBYTE(v39);
          v21 = v36;
          v20 = v35;
          *(v42 - 1) = v43;
          break;

        default:
          v21 = v36;
          v20 = v35;
          break;
      }
    }

    result = HIBYTE(v21);
    v7[3] = v20;
    v7[7] = v21;
    *v7 = HIBYTE(v20);
    v7[1] = BYTE2(v20);
    v7[2] = BYTE1(v20);
    v7[4] = HIBYTE(v21);
    v7[5] = BYTE2(v21);
    v7[6] = BYTE1(v21);
  }

  return result;
}
