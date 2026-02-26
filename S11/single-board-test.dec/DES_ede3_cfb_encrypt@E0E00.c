unsigned int __fastcall DES_ede3_cfb_encrypt(
        unsigned int result,
        int a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        int *a6,
        _DWORD *a7,
        unsigned __int8 *a8,
        int a9)
{
  unsigned int v10; // r2
  unsigned int v11; // r10
  unsigned int v12; // r7
  int v13; // r6
  unsigned int v14; // r11
  int v15; // r2
  unsigned int v16; // r2
  int v17; // r2
  int v18; // r4
  int v19; // r9
  unsigned int v20; // r12
  unsigned int v21; // r8
  unsigned int v22; // r10
  char v23; // r11
  unsigned int v24; // r3
  int v25; // r4
  int v26; // r4
  int v27; // r2
  int v28; // r4
  int v29; // r2
  int v30; // r4
  int v31; // r2
  int v32; // r4
  int v33; // r5
  int v34; // r5
  int v35; // r2
  int v36; // r5
  int v37; // r2
  int v38; // r5
  int v39; // r0
  int v40; // r5
  int v41; // r2
  int v42; // r3
  unsigned __int8 v43; // r1
  int v44; // r12
  int v45; // r7
  int v46; // r9
  int v47; // r6
  int v48; // r0
  int v49; // r5
  int v50; // r3
  int v51; // r4
  int v52; // r2
  int v53; // r2
  int v54; // r2
  int v55; // r1
  int v56; // r1
  int v57; // r3
  int v58; // r3
  int v59; // r1
  int v60; // r3
  int v61; // r1
  int v62; // r3
  int v63; // r8
  int v64; // r8
  int v65; // r1
  int v66; // r8
  int v67; // r1
  int v68; // r8
  int v69; // r1
  int v70; // r8
  int v71; // r8
  int v72; // r3
  int v73; // r2
  int v74; // r1
  int v75; // r1
  int v76; // r1
  int v77; // r1
  int v78; // r8
  int v79; // r3
  int v80; // r9
  int v81; // r2
  int v82; // r12
  int v83; // r6
  int v84; // r9
  int v85; // r8
  int v86; // r7
  int v87; // r4
  int v88; // r0
  int v89; // [sp+0h] [bp-64h]
  unsigned int v90; // [sp+14h] [bp-50h]
  int v91; // [sp+18h] [bp-4Ch]
  char v92; // [sp+18h] [bp-4Ch]
  unsigned int v93; // [sp+1Ch] [bp-48h]
  char v95; // [sp+24h] [bp-40h]
  int v96; // [sp+24h] [bp-40h]
  char *v97; // [sp+28h] [bp-3Ch]
  int v98; // [sp+2Ch] [bp-38h]
  int v99; // [sp+2Ch] [bp-38h]
  void *src; // [sp+3Ch] [bp-28h]
  char *srca; // [sp+3Ch] [bp-28h]
  unsigned int v102; // [sp+48h] [bp-1Ch] BYREF
  int v103; // [sp+4Ch] [bp-18h]
  unsigned int v104; // [sp+50h] [bp-14h] BYREF
  int v105; // [sp+54h] [bp-10h]
  int v106; // [sp+58h] [bp-Ch]
  int v107; // [sp+5Ch] [bp-8h]

  v93 = result;
  if ( a3 <= 64 )
  {
    v10 = a3 + 7;
    v11 = v10 >> 3;
    v12 = (a8[2] << 16) | (a8[1] << 8) | *a8 | (a8[3] << 24);
    v13 = (a8[6] << 16) | (a8[5] << 8) | a8[4] | (a8[7] << 24);
    if ( a9 )
    {
      if ( a4 >= v11 )
      {
        v14 = a4 - v11;
        v98 = a3;
        v15 = v10 & (a3 >> 31);
        if ( a3 >= 0 )
        {
          v15 = a3;
        }

        v97 = (char *)&v104 + (v15 >> 3);
        src = (void *)(a3 & 7);
        v91 = a3 % 8;
        v95 = 8 - a3 % 8;
        while ( 1 )
        {
          v102 = v12;
          v103 = v13;
          DES_encrypt3((int *)&v102, a5, a6, a7);
          v16 = v93 + v11;
          switch ( v11 )
          {
            case 1u:
              v62 = 0;
              v68 = 0;
              goto LABEL_x1270;

            case 2u:
              v62 = 0;
              v66 = 0;
              goto LABEL_x1266;

            case 3u:
              v62 = 0;
              v64 = 0;
              goto LABEL_x125C;

            case 4u:
              v62 = 0;
              goto LABEL_x1252;

            case 5u:
              v60 = 0;
              goto LABEL_x124A;

            case 6u:
              v58 = 0;
              goto LABEL_x1240;

            case 7u:
              v56 = 0;
              goto LABEL_x1236;

            case 8u:
              v55 = *(unsigned __int8 *)--v16;
              v56 = v55 << 24;

LABEL_x1236:
              v57 = *(unsigned __int8 *)--v16;
              v58 = v56 | (v57 << 16);

LABEL_x1240:
              v59 = *(unsigned __int8 *)--v16;
              v60 = v58 | (v59 << 8);

LABEL_x124A:
              v61 = *(unsigned __int8 *)--v16;
              v62 = v60 | v61;

LABEL_x1252:
              v63 = *(unsigned __int8 *)--v16;
              v64 = v63 << 24;

LABEL_x125C:
              v65 = *(unsigned __int8 *)--v16;
              v66 = v64 | (v65 << 16);

LABEL_x1266:
              v67 = *(unsigned __int8 *)--v16;
              v68 = v66 | (v67 << 8);

LABEL_x1270:
              v69 = *(unsigned __int8 *)--v16;
              v70 = v69 | v68;
              break;

            default:
              v62 = 0;
              v70 = 0;
              break;
          }

          v71 = v70 ^ v102;
          v93 = v16 + v11;
          v72 = v62 ^ v103;
          v73 = a2 + v11;
          switch ( v11 )
          {
            case 1u:
              v76 = a2 + v11;
              goto LABEL_x12E6;

            case 2u:
              goto LABEL_x12DC;

            case 3u:
              v75 = a2 + v11;
              goto LABEL_x12D2;

            case 4u:
              goto LABEL_x12C8;

            case 5u:
              v74 = a2 + v11;
              goto LABEL_x12C2;

            case 6u:
              goto LABEL_x12BA;

            case 7u:
              goto LABEL_x12B2;

            case 8u:
              *(_BYTE *)--v73 = HIBYTE(v72);

LABEL_x12B2:
              *(_BYTE *)--v73 = BYTE2(v72);

LABEL_x12BA:
              v74 = v73 - 1;
              *(_BYTE *)(v73 - 1) = BYTE1(v72);

LABEL_x12C2:
              v73 = v74 - 1;
              *(_BYTE *)(v74 - 1) = v72;

LABEL_x12C8:
              v75 = v73 - 1;
              *(_BYTE *)(v73 - 1) = HIBYTE(v71);

LABEL_x12D2:
              v73 = v75 - 1;
              *(_BYTE *)(v75 - 1) = BYTE2(v71);

LABEL_x12DC:
              v76 = v73 - 1;
              *(_BYTE *)(v73 - 1) = BYTE1(v71);

LABEL_x12E6:
              v73 = v76 - 1;
              *(_BYTE *)(v76 - 1) = v71;
              break;

            default:
              break;
          }

          a2 = v73 + v11;
          if ( v98 == 32 )
          {
            v12 = v13;
            v13 = v71;
          }

          else if ( v98 == 64 )
          {
            v13 = v72;
            v12 = v71;
          }
          else
          {
            v104 = v12;
            v105 = v13;
            v106 = v71;
            v107 = v72;
            if ( src )
            {
              memmove(&v104, v97, 9u);
              v77 = (unsigned __int8)(((unsigned __int8)v104 << v91) | ((int)BYTE1(v104) >> v95));
              v78 = (int)BYTE2(v104) >> v95;
              LOBYTE(v104) = ((unsigned __int8)v104 << v91) | ((int)BYTE1(v104) >> v95);
              v79 = (unsigned __int8)((BYTE2(v104) << v91) | ((int)HIBYTE(v104) >> v95));
              BYTE2(v104) = (BYTE2(v104) << v91) | ((int)HIBYTE(v104) >> v95);
              v80 = (int)(unsigned __int8)v105 >> v95;
              v81 = (unsigned __int8)(v78 | (BYTE1(v104) << v91));
              BYTE1(v104) = v78 | (BYTE1(v104) << v91);
              v82 = (unsigned __int8)(((int)BYTE1(v105) >> v95) | ((unsigned __int8)v105 << v91));
              LOBYTE(v105) = ((int)BYTE1(v105) >> v95) | ((unsigned __int8)v105 << v91);
              v83 = (unsigned __int8)((BYTE1(v105) << v91) | ((int)BYTE2(v105) >> v95));
              v84 = (unsigned __int8)(v80 | (HIBYTE(v104) << v91));
              BYTE1(v105) = (BYTE1(v105) << v91) | ((int)BYTE2(v105) >> v95);
              v85 = (int)HIBYTE(v105) >> v95;
              v86 = (int)(unsigned __int8)v106 >> v95;
              HIBYTE(v104) = v84;
              v87 = (unsigned __int8)(v85 | (BYTE2(v105) << v91));
              v88 = (unsigned __int8)((HIBYTE(v105) << v91) | v86);
              BYTE2(v105) = v85 | (BYTE2(v105) << v91);
              HIBYTE(v105) = (HIBYTE(v105) << v91) | v86;
            }
            else
            {
              memmove(&v104, v97, 8u);
              v77 = (unsigned __int8)v104;
              v81 = BYTE1(v104);
              v79 = BYTE2(v104);
              v84 = HIBYTE(v104);
              v82 = (unsigned __int8)v105;
              v83 = BYTE1(v105);
              v87 = BYTE2(v105);
              v88 = HIBYTE(v105);
            }

            v12 = (v79 << 16) | (v81 << 8) | v77 | (v84 << 24);
            v13 = (v87 << 16) | (v83 << 8) | v82 | (v88 << 24);
          }

          if ( v11 > v14 )
          {
            break;
          }

          v14 -= v11;
        }
      }
    }

    else if ( a4 >= v11 )
    {
      v96 = a3;
      v17 = v10 & (a3 >> 31);
      if ( a3 >= 0 )
      {
        v17 = a3;
      }

      v18 = a3 & 7;
      v19 = a3 % 8;
      v20 = v11 - 1;
      v21 = v11;
      v22 = a4 - v11;
      v23 = v19;
      v99 = v18;
      srca = (char *)&v104 + (v17 >> 3);
      v90 = v20;
      v92 = 8 - v19;
      while ( 1 )
      {
        v102 = v12;
        v103 = v13;
        DES_encrypt3((int *)&v102, a5, a6, a7);
        v24 = v93 + v21;
        switch ( v90 )
        {
          case 0u:
            v32 = 0;
            v38 = 0;
            goto LABEL_xFC2;

          case 1u:
            v32 = 0;
            v36 = 0;
            goto LABEL_xFB8;

          case 2u:
            v32 = 0;
            v34 = 0;
            goto LABEL_xFAE;

          case 3u:
            v32 = 0;
            goto LABEL_xFA6;

          case 4u:
            v30 = 0;
            goto LABEL_xF9E;

          case 5u:
            v28 = 0;
            goto LABEL_xF94;

          case 6u:
            v26 = 0;
            goto LABEL_xF8A;

          case 7u:
            v25 = *(unsigned __int8 *)--v24;
            v26 = v25 << 24;

LABEL_xF8A:
            v27 = *(unsigned __int8 *)--v24;
            v28 = v26 | (v27 << 16);

LABEL_xF94:
            v29 = *(unsigned __int8 *)--v24;
            v30 = v28 | (v29 << 8);

LABEL_xF9E:
            v31 = *(unsigned __int8 *)--v24;
            v32 = v30 | v31;

LABEL_xFA6:
            v33 = *(unsigned __int8 *)--v24;
            v34 = v33 << 24;

LABEL_xFAE:
            v35 = *(unsigned __int8 *)--v24;
            v36 = v34 | (v35 << 16);

LABEL_xFB8:
            v37 = *(unsigned __int8 *)--v24;
            v38 = v36 | (v37 << 8);

LABEL_xFC2:
            v39 = v96;
            v93 = v24 - 1 + v21;
            v40 = *(unsigned __int8 *)(v24 - 1) | v38;
            if ( v96 != 32 )
            {
              goto LABEL_xFD8;
            }

            goto LABEL_x1228;

          default:
            v39 = v96;
            v32 = 0;
            v40 = 0;
            v93 = v24 + v21;
            if ( v96 == 32 )
            {
LABEL_x1228:
              v12 = v13;
              v13 = v40;
            }
            else
            {
LABEL_xFD8:
              if ( v39 == 64 )
              {
                v13 = v32;
                v12 = v40;
              }
              else
              {
                v104 = v12;
                v105 = v13;
                v107 = v32;
                v106 = v40;
                if ( v99 )
                {
                  memmove(&v104, srca, 9u);
                  v41 = (unsigned __int8)(((int)BYTE2(v104) >> v92) | (BYTE1(v104) << v23));
                  v42 = (unsigned __int8)(((int)HIBYTE(v104) >> v92) | (BYTE2(v104) << v23));
                  v89 = (unsigned __int8)(((unsigned __int8)v104 << v23) | ((int)BYTE1(v104) >> v92));
                  LOBYTE(v104) = ((unsigned __int8)v104 << v23) | ((int)BYTE1(v104) >> v92);
                  BYTE1(v104) = ((int)BYTE2(v104) >> v92) | (BYTE1(v104) << v23);
                  v43 = ((int)(unsigned __int8)v105 >> v92) | (HIBYTE(v104) << v23);
                  v44 = (unsigned __int8)(((int)BYTE1(v105) >> v92) | ((unsigned __int8)v105 << v23));
                  BYTE2(v104) = ((int)HIBYTE(v104) >> v92) | (BYTE2(v104) << v23);
                  v45 = (unsigned __int8)(((int)BYTE2(v105) >> v92) | (BYTE1(v105) << v23));
                  LOBYTE(v105) = ((int)BYTE1(v105) >> v92) | ((unsigned __int8)v105 << v23);
                  BYTE1(v105) = ((int)BYTE2(v105) >> v92) | (BYTE1(v105) << v23);
                  v46 = v43;
                  HIBYTE(v104) = v43;
                  v47 = (unsigned __int8)(((int)HIBYTE(v105) >> v92) | (BYTE2(v105) << v23));
                  v48 = (unsigned __int8)(((int)(unsigned __int8)v106 >> v92) | (HIBYTE(v105) << v23));
                  BYTE2(v105) = ((int)HIBYTE(v105) >> v92) | (BYTE2(v105) << v23);
                  HIBYTE(v105) = ((int)(unsigned __int8)v106 >> v92) | (HIBYTE(v105) << v23);
                }
                else
                {
                  memmove(&v104, srca, 8u);
                  v41 = BYTE1(v104);
                  v42 = BYTE2(v104);
                  v89 = (unsigned __int8)v104;
                  v46 = HIBYTE(v104);
                  v44 = (unsigned __int8)v105;
                  v45 = BYTE1(v105);
                  v47 = BYTE2(v105);
                  v48 = HIBYTE(v105);
                }

                v13 = (v47 << 16) | (v45 << 8) | v44 | (v48 << 24);
                v12 = (v42 << 16) | (v41 << 8) | v89 | (v46 << 24);
              }
            }

            v49 = v40 ^ v102;
            v50 = a2 + v21;
            v51 = v32 ^ v103;
            switch ( v90 )
            {
              case 0u:
                v54 = a2 + v21;
                goto LABEL_x11D0;

              case 1u:
                goto LABEL_x11C8;

              case 2u:
                v53 = a2 + v21;
                goto LABEL_x11C0;

              case 3u:
                goto LABEL_x11B8;

              case 4u:
                v52 = a2 + v21;
                goto LABEL_x11B2;

              case 5u:
                goto LABEL_x11AA;

              case 6u:
                goto LABEL_x11A2;

              case 7u:
                *(_BYTE *)--v50 = HIBYTE(v51);

LABEL_x11A2:
                *(_BYTE *)--v50 = BYTE2(v51);

LABEL_x11AA:
                v52 = v50 - 1;
                *(_BYTE *)(v50 - 1) = BYTE1(v51);

LABEL_x11B2:
                v50 = v52 - 1;
                *(_BYTE *)(v52 - 1) = v51;

LABEL_x11B8:
                v53 = v50 - 1;
                *(_BYTE *)(v50 - 1) = HIBYTE(v49);

LABEL_x11C0:
                v50 = v53 - 1;
                *(_BYTE *)(v53 - 1) = BYTE2(v49);

LABEL_x11C8:
                v54 = v50 - 1;
                *(_BYTE *)(v50 - 1) = BYTE1(v49);

LABEL_x11D0:
                v50 = v54 - 1;
                *(_BYTE *)(v54 - 1) = v49;
                break;

              default:
                break;
            }

            a2 = v50 + v21;
            if ( v21 > v22 )
            {
              goto LABEL_xEC6;
            }

            v22 -= v21;
            break;
        }
      }
    }

LABEL_xEC6:
    result = HIBYTE(v12);
    *a8 = v12;
    a8[4] = v13;
    a8[1] = BYTE1(v12);
    a8[2] = BYTE2(v12);
    a8[3] = HIBYTE(v12);
    a8[5] = BYTE1(v13);
    a8[6] = BYTE2(v13);
    a8[7] = HIBYTE(v13);
  }

  return result;
}
