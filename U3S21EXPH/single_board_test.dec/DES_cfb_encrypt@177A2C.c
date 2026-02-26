unsigned int __fastcall DES_cfb_encrypt(
        unsigned int result,
        unsigned int a2,
        int a3,
        unsigned int a4,
        int a5,
        unsigned __int8 *a6,
        int a7)
{
  unsigned int v7; // r10
  unsigned int v8; // r9
  unsigned int v9; // r7
  int v10; // r11
  int v11; // r6
  unsigned int v12; // r5
  unsigned int v13; // r3
  int v14; // r4
  int v15; // r2
  int v16; // r2
  int v17; // r4
  int v18; // r4
  int v19; // r1
  int v20; // r4
  int v21; // r2
  int v22; // r2
  int v23; // r1
  int v24; // r2
  int v25; // r5
  int v26; // r5
  int v27; // r5
  _BYTE *v28; // r1
  _BYTE *v29; // r6
  _BYTE *v30; // r10
  _BYTE *v31; // r8
  int v32; // r7
  int v33; // r12
  int v34; // r0
  int v35; // r2
  int v36; // r1
  int v37; // r6
  int v38; // r10
  int v39; // r3
  int v40; // r5
  unsigned int v41; // r3
  int v42; // r4
  unsigned int v43; // r2
  unsigned int v44; // r2
  unsigned int v45; // r2
  int v46; // r4
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int v52; // r3
  int v53; // r0
  int v54; // r12
  int v55; // r12
  int v56; // r3
  int v57; // r12
  int v58; // r4
  int v59; // r12
  unsigned int v60; // r3
  int v61; // r1
  int v62; // r0
  int v63; // r0
  unsigned int v64; // r2
  unsigned int v65; // r2
  unsigned int v66; // r2
  _BYTE *v67; // r1
  _BYTE *v68; // r4
  _BYTE *v69; // r12
  _BYTE *v70; // r6
  int v71; // r0
  int v72; // r5
  int v73; // r7
  int v74; // r8
  int v75; // r2
  int v76; // r1
  int v77; // r4
  int v78; // r12
  int v79; // r8
  int v80; // r6
  int v81; // r3
  int v82; // [sp+0h] [bp-4Ch]
  _BYTE *v83; // [sp+8h] [bp-44h]
  int v84; // [sp+8h] [bp-44h]
  int v85; // [sp+Ch] [bp-40h]
  unsigned int v87; // [sp+14h] [bp-38h]
  _BYTE *v89; // [sp+1Ch] [bp-30h]
  unsigned int v90; // [sp+1Ch] [bp-30h]
  _BYTE *v91; // [sp+20h] [bp-2Ch]
  _BYTE *v92; // [sp+24h] [bp-28h]
  int v93; // [sp+24h] [bp-28h]
  _BYTE *v94; // [sp+28h] [bp-24h]
  _BYTE *v95; // [sp+2Ch] [bp-20h]
  unsigned int v96; // [sp+30h] [bp-1Ch] BYREF
  int v97; // [sp+34h] [bp-18h]
  unsigned int v98; // [sp+38h] [bp-14h] BYREF
  int v99; // [sp+3Ch] [bp-10h]
  int v100; // [sp+40h] [bp-Ch]
  int v101; // [sp+44h] [bp-8h]
  _BYTE v102[4]; // [sp+48h] [bp-4h] BYREF

  v87 = result;
  if ( (unsigned int)(a3 - 1) <= 63 )
  {
    v7 = a4;
    v8 = (a3 + 7) >> 3;
    v85 = a3 >> 3;
    v9 = (a6[2] << 16) | (a6[1] << 8) | *a6 | (a6[3] << 24);
    v10 = a3 & 7;
    v11 = a6[4] | (a6[6] << 16) | (a6[5] << 8) | (a6[7] << 24);
    if ( a7 )
    {
      v83 = &v102[v85 + 1];
      v89 = &v102[v85 + 2];
      v91 = &v102[v85 + 3];
      while ( v7 >= v8 )
      {
        v96 = v9;
        v97 = v11;
        DES_encrypt1(&v96, a5, 1);
        v7 -= v8;
        v12 = v87 + v8;
        switch ( v8 )
        {
          case 2u:
            v53 = 0;
            v57 = 0;
            goto LABEL_x77E5C;

          case 3u:
            v53 = 0;
            v55 = 0;
            goto LABEL_x77E52;

          case 4u:
            v53 = 0;
            goto LABEL_x77E48;

          case 5u:
            v51 = 0;
            goto LABEL_x77E40;

          case 6u:
            v49 = 0;
            goto LABEL_x77E36;

          case 7u:
            v47 = 0;
            goto LABEL_x77E2C;

          case 8u:
            v63 = *(unsigned __int8 *)--v12;
            v47 = v63 << 24;

LABEL_x77E2C:
            v48 = *(unsigned __int8 *)--v12;
            v49 = v47 | (v48 << 16);

LABEL_x77E36:
            v50 = *(unsigned __int8 *)--v12;
            v51 = v49 | (v50 << 8);

LABEL_x77E40:
            v52 = *(unsigned __int8 *)--v12;
            v53 = v51 | v52;

LABEL_x77E48:
            v54 = *(unsigned __int8 *)--v12;
            v55 = v54 << 24;

LABEL_x77E52:
            v56 = *(unsigned __int8 *)--v12;
            v57 = v55 | (v56 << 16);

LABEL_x77E5C:
            v58 = *(unsigned __int8 *)--v12;
            v59 = v57 | (v58 << 8);
            break;

          default:
            v53 = 0;
            v59 = 0;
            break;
        }

        v60 = a2 + v8;
        v87 = v12 - 1 + v8;
        v61 = v96 ^ (*(unsigned __int8 *)(v12 - 1) | v59);
        v62 = v53 ^ v97;
        switch ( v8 )
        {
          case 2u:
            v66 = a2 + v8;
            goto LABEL_x77EF0;

          case 3u:
            goto LABEL_x77EE8;

          case 4u:
            v65 = a2 + v8;
            goto LABEL_x77EE0;

          case 5u:
            goto LABEL_x77EDA;

          case 6u:
            v64 = a2 + v8;
            goto LABEL_x77ED2;

          case 7u:
            goto LABEL_x77ECA;

          case 8u:
            *(_BYTE *)--v60 = HIBYTE(v62);

LABEL_x77ECA:
            v64 = v60 - 1;
            *(_BYTE *)(v60 - 1) = BYTE2(v62);

LABEL_x77ED2:
            v60 = v64 - 1;
            *(_BYTE *)(v64 - 1) = BYTE1(v62);

LABEL_x77EDA:
            v65 = v60 - 1;
            *(_BYTE *)(v60 - 1) = v62;

LABEL_x77EE0:
            v60 = v65 - 1;
            *(_BYTE *)(v65 - 1) = HIBYTE(v61);

LABEL_x77EE8:
            v66 = v60 - 1;
            *(_BYTE *)(v60 - 1) = BYTE2(v61);

LABEL_x77EF0:
            v60 = v66 - 1;
            *(_BYTE *)(v66 - 1) = BYTE1(v61);
            break;

          default:
            break;
        }

        *(_BYTE *)(v60 - 1) = v61;
        a2 = v60 - 1 + v8;
        if ( a3 == 32 )
        {
          v9 = v11;
          v11 = v61;
        }

        else if ( a3 == 64 )
        {
          v11 = v62;
          v9 = v61;
        }
        else
        {
          v98 = v9;
          v99 = v11;
          v100 = v61;
          v101 = v62;
          if ( v10 )
          {
            v67 = &v102[v85 + 4];
            v68 = &v102[v85 + 5];
            v69 = &v102[v85 + 6];
            v70 = &v102[v85 + 7];
            v71 = (unsigned __int8)(((int)(unsigned __int8)*(v83 - 16) >> (8 - v10))
                                  | (*((unsigned __int8 *)&v98 + v85) << v10));
            LOBYTE(v98) = ((int)(unsigned __int8)*(v83 - 16) >> (8 - v10)) | (*((unsigned __int8 *)&v98 + v85) << v10);
            v72 = (unsigned __int8)(((int)(unsigned __int8)*(v89 - 16) >> (8 - v10))
                                  | ((unsigned __int8)*(v83 - 16) << v10));
            BYTE1(v98) = ((int)(unsigned __int8)*(v89 - 16) >> (8 - v10)) | ((unsigned __int8)*(v83 - 16) << v10);
            v73 = (unsigned __int8)(((int)(unsigned __int8)*(v91 - 16) >> (8 - v10))
                                  | ((unsigned __int8)*(v89 - 16) << v10));
            BYTE2(v98) = ((int)(unsigned __int8)*(v91 - 16) >> (8 - v10)) | ((unsigned __int8)*(v89 - 16) << v10);
            v74 = (int)(unsigned __int8)*(v67 - 16) >> (8 - v10);
            v93 = (unsigned __int8)*(v91 - 16);
            v75 = (unsigned __int8)(v74 | (v93 << v10));
            HIBYTE(v98) = v74 | (v93 << v10);
            v76 = (unsigned __int8)(((int)(unsigned __int8)*(v68 - 16) >> (8 - v10))
                                  | ((unsigned __int8)*(v67 - 16) << v10));
            LOBYTE(v99) = v76;
            v77 = (unsigned __int8)(((int)(unsigned __int8)*(v69 - 16) >> (8 - v10))
                                  | ((unsigned __int8)*(v68 - 16) << v10));
            BYTE1(v99) = v77;
            v78 = (unsigned __int8)(((int)(unsigned __int8)*(v70 - 16) >> (8 - v10))
                                  | ((unsigned __int8)*(v69 - 16) << v10));
            BYTE2(v99) = v78;
            v79 = *((unsigned __int8 *)&v100 + v85);
            v80 = (unsigned __int8)*(v70 - 16) << v10;
            v81 = (unsigned __int8)((v79 >> (8 - v10)) | v80);
            HIBYTE(v99) = (v79 >> (8 - v10)) | v80;
          }
          else
          {
            sub_4B4EC(&v98, (char *)&v98 + v85, 8u);
            v71 = (unsigned __int8)v98;
            v72 = BYTE1(v98);
            v73 = BYTE2(v98);
            v75 = HIBYTE(v98);
            v76 = (unsigned __int8)v99;
            v77 = BYTE1(v99);
            v78 = BYTE2(v99);
            v81 = HIBYTE(v99);
          }

          v9 = (v73 << 16) | (v72 << 8) | v71 | (v75 << 24);
          v11 = (v78 << 16) | (v77 << 8) | v76 | (v81 << 24);
        }
      }
    }

    else if ( a4 >= v8 )
    {
      v90 = a4 - v8;
      v92 = &v102[v85 + 1];
      v94 = &v102[v85 + 2];
      v95 = &v102[v85 + 3];
      v84 = a3 & 7;
      while ( 1 )
      {
        v96 = v9;
        v97 = v11;
        DES_encrypt1(&v96, a5, 1);
        v13 = v87 + v8;
        switch ( v8 )
        {
          case 2u:
            v20 = 0;
            v24 = 0;
            goto LABEL_x77BBA;

          case 3u:
            v20 = 0;
            v22 = 0;
            goto LABEL_x77BB0;

          case 4u:
            v20 = 0;
            goto LABEL_x77BA8;

          case 5u:
            v18 = 0;
            goto LABEL_x77BA0;

          case 6u:
            v16 = 0;
            goto LABEL_x77B96;

          case 7u:
            v14 = 0;
            goto LABEL_x77B8C;

          case 8u:
            v46 = *(unsigned __int8 *)--v13;
            v14 = v46 << 24;

LABEL_x77B8C:
            v15 = *(unsigned __int8 *)--v13;
            v16 = v14 | (v15 << 16);

LABEL_x77B96:
            v17 = *(unsigned __int8 *)--v13;
            v18 = v16 | (v17 << 8);

LABEL_x77BA0:
            v19 = *(unsigned __int8 *)--v13;
            v20 = v18 | v19;

LABEL_x77BA8:
            v21 = *(unsigned __int8 *)--v13;
            v22 = v21 << 24;

LABEL_x77BB0:
            v23 = *(unsigned __int8 *)--v13;
            v24 = v22 | (v23 << 16);

LABEL_x77BBA:
            v25 = *(unsigned __int8 *)--v13;
            v26 = v24 | (v25 << 8);
            break;

          default:
            v20 = 0;
            v26 = 0;
            break;
        }

        v87 = v13 - 1 + v8;
        v27 = v26 | *(unsigned __int8 *)(v13 - 1);
        if ( a3 == 32 )
        {
          v9 = v11;
          v11 = v27;
        }

        else if ( a3 == 64 )
        {
          v11 = v20;
          v9 = v27;
        }
        else
        {
          v98 = v9;
          v99 = v11;
          v100 = v27;
          v101 = v20;
          if ( v84 )
          {
            v28 = &v102[v85 + 4];
            v29 = &v102[v85 + 5];
            v30 = &v102[v85 + 6];
            v31 = &v102[v85 + 7];
            LOBYTE(v98) = ((int)(unsigned __int8)*(v92 - 16) >> (8 - v84)) | (*((unsigned __int8 *)&v98 + v85) << v84);
            v82 = (unsigned __int8)v98;
            v32 = (unsigned __int8)(((int)(unsigned __int8)*(v94 - 16) >> (8 - v84))
                                  | ((unsigned __int8)*(v92 - 16) << v84));
            BYTE1(v98) = ((int)(unsigned __int8)*(v94 - 16) >> (8 - v84)) | ((unsigned __int8)*(v92 - 16) << v84);
            v33 = (unsigned __int8)(((int)(unsigned __int8)*(v95 - 16) >> (8 - v84))
                                  | ((unsigned __int8)*(v94 - 16) << v84));
            BYTE2(v98) = ((int)(unsigned __int8)*(v95 - 16) >> (8 - v84)) | ((unsigned __int8)*(v94 - 16) << v84);
            v34 = (unsigned __int8)*(v95 - 16) << v84;
            v35 = (unsigned __int8)(((int)(unsigned __int8)*(v28 - 16) >> (8 - v84)) | v34);
            HIBYTE(v98) = ((int)(unsigned __int8)*(v28 - 16) >> (8 - v84)) | v34;
            v36 = (unsigned __int8)(((int)(unsigned __int8)*(v29 - 16) >> (8 - v84))
                                  | ((unsigned __int8)*(v28 - 16) << v84));
            LOBYTE(v99) = v36;
            v37 = (unsigned __int8)(((int)(unsigned __int8)*(v30 - 16) >> (8 - v84))
                                  | ((unsigned __int8)*(v29 - 16) << v84));
            BYTE1(v99) = v37;
            v38 = (unsigned __int8)(((int)(unsigned __int8)*(v31 - 16) >> (8 - v84))
                                  | ((unsigned __int8)*(v30 - 16) << v84));
            BYTE2(v99) = v38;
            v39 = (unsigned __int8)(((int)*((unsigned __int8 *)&v100 + v85) >> (8 - v84))
                                  | ((unsigned __int8)*(v31 - 16) << v84));
            HIBYTE(v99) = ((int)*((unsigned __int8 *)&v100 + v85) >> (8 - v84)) | ((unsigned __int8)*(v31 - 16) << v84);
          }
          else
          {
            sub_4B4EC(&v98, (char *)&v98 + v85, 8u);
            v32 = BYTE1(v98);
            v33 = BYTE2(v98);
            v82 = (unsigned __int8)v98;
            v35 = HIBYTE(v98);
            v36 = (unsigned __int8)v99;
            v37 = BYTE1(v99);
            v38 = BYTE2(v99);
            v39 = HIBYTE(v99);
          }

          v9 = (v33 << 16) | (v32 << 8) | v82 | (v35 << 24);
          v11 = (v38 << 16) | (v37 << 8) | v36 | (v39 << 24);
        }

        v40 = v27 ^ v96;
        v41 = a2 + v8;
        v42 = v20 ^ v97;
        switch ( v8 )
        {
          case 2u:
            v45 = a2 + v8;
            goto LABEL_x77DD4;

          case 3u:
            goto LABEL_x77DCC;

          case 4u:
            v44 = a2 + v8;
            goto LABEL_x77DC4;

          case 5u:
            goto LABEL_x77DBE;

          case 6u:
            v43 = a2 + v8;
            goto LABEL_x77DB6;

          case 7u:
            goto LABEL_x77DAE;

          case 8u:
            *(_BYTE *)--v41 = HIBYTE(v42);

LABEL_x77DAE:
            v43 = v41 - 1;
            *(_BYTE *)(v41 - 1) = BYTE2(v42);

LABEL_x77DB6:
            v41 = v43 - 1;
            *(_BYTE *)(v43 - 1) = BYTE1(v42);

LABEL_x77DBE:
            v44 = v41 - 1;
            *(_BYTE *)(v41 - 1) = v42;

LABEL_x77DC4:
            v41 = v44 - 1;
            *(_BYTE *)(v44 - 1) = HIBYTE(v40);

LABEL_x77DCC:
            v45 = v41 - 1;
            *(_BYTE *)(v41 - 1) = BYTE2(v40);

LABEL_x77DD4:
            v41 = v45 - 1;
            *(_BYTE *)(v45 - 1) = BYTE1(v40);
            break;

          default:
            break;
        }

        *(_BYTE *)(v41 - 1) = v40;
        a2 = v41 - 1 + v8;
        if ( v8 > v90 )
        {
          break;
        }

        v90 -= v8;
      }
    }

    result = HIBYTE(v9);
    *a6 = v9;
    a6[4] = v11;
    a6[1] = BYTE1(v9);
    a6[2] = BYTE2(v9);
    a6[3] = HIBYTE(v9);
    a6[5] = BYTE1(v11);
    a6[6] = BYTE2(v11);
    a6[7] = HIBYTE(v11);
  }

  return result;
}
