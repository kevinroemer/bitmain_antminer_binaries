int __fastcall dopr(const void **a1, int *a2, size_t *a3, _DWORD *a4, _BOOL4 *a5, unsigned __int8 *a6, int *a7)
{
  int v8; // r6
  int result; // r0
  int v12; // r5
  int v13; // r4
  unsigned __int8 *v14; // r8
  int v15; // r10
  int v16; // t1
  size_t v17; // r2
  unsigned int v18; // r3
  _BOOL4 v19; // r2
  size_t v20; // r2
  int v21; // r3
  int v22; // r3
  int v23; // t1
  int v24; // r3
  int v25; // t1
  int *v26; // r12
  __int64 v27; // r2
  unsigned int v28; // r4
  int v29; // t1
  int v30; // t1
  int v31; // t1
  int v32; // t1
  int v33; // t1
  int v34; // t1
  int v35; // t1
  int v36; // t1
  int v37; // t1
  int v38; // t1
  int v39; // t1
  int v40; // r0
  _DWORD *v41; // r2
  int v42; // r2
  double *v43; // r3
  double v44; // d5
  int v45; // r4
  int v46; // r1
  int v47; // r3
  int v48; // r2
  double v49; // d7
  int v50; // r2
  int v51; // r4
  double v52; // d7
  int v53; // r6
  double v54; // d7
  int v55; // r2
  int i; // r4
  int v57; // r10
  int v58; // r0
  int v59; // r5
  char v60; // r5
  int v61; // r5
  int v62; // r6
  int v63; // r3
  int v64; // r4
  int v65; // r6
  int v66; // r3
  int v67; // r4
  int v68; // r5
  int v69; // r4
  int v70; // r6
  bool v71; // r5
  const char *v72; // r4
  int v73; // r3
  const char *v74; // r1
  int v75; // r2
  int v76; // t1
  int v77; // r6
  int v78; // r5
  bool v79; // cc
  int *v80; // r6
  int v81; // t1
  unsigned int v82; // r3
  unsigned int v83; // r8
  unsigned int v84; // r3
  int v85; // r4
  int v86; // r3
  int v87; // r2
  int *v88; // r2
  size_t v89; // r2
  size_t *v90; // r3
  __int64 *v91; // r3
  _WORD *v92; // r2
  _DWORD *v93; // r2
  __int64 v94; // [sp+0h] [bp-6Ch]
  int v95; // [sp+18h] [bp-54h]
  int v96; // [sp+1Ch] [bp-50h]
  int v97; // [sp+1Ch] [bp-50h]
  unsigned __int8 *v98; // [sp+1Ch] [bp-50h]
  int v99; // [sp+20h] [bp-4Ch]
  int *v100; // [sp+24h] [bp-48h]
  int v101; // [sp+28h] [bp-44h]
  _DWORD *v102; // [sp+2Ch] [bp-40h]
  int v103; // [sp+30h] [bp-3Ch]
  int v104; // [sp+34h] [bp-38h]
  size_t v105[12]; // [sp+3Ch] [bp-30h] BYREF

  v8 = 0;
  result = 1717986919;
  v100 = a7;
  v12 = 0;
  v14 = a6 + 1;
  v13 = *a6;
  v15 = -1;
  v102 = a4;
  v96 = 0;
  v99 = 0;
  v101 = 1717986919;
  v105[0] = 0;

LABEL_xE200:
  while ( v13 )
  {
    while ( 2 )
    {
      if ( !a2 )
      {
        v17 = *a3;
        v18 = v105[0];
        if ( *a3 <= v105[0] )
        {
          goto LABEL_xE38A;
        }
      }

      switch ( v12 )
      {
        case 0:
          if ( v13 == 37 )
          {
            v12 = 1;
          }
          else
          {
            result = (int)doapr_outch(a1, a2, v105, a3, v13);
          }

LABEL_xE37C:
          v16 = *v14++;
          v13 = v16;
          if ( !v16 )
          {
            goto LABEL_xE386;
          }

          continue;

        case 1:
          switch ( v13 )
          {
            case ' ':
              v96 |= 4u;
              v38 = *v14++;
              v13 = v38;
              goto LABEL_xE200;

            case '#':
              v96 |= 8u;
              v37 = *v14++;
              v13 = v37;
              goto LABEL_xE200;

            case '+':
              v96 |= 2u;
              v36 = *v14++;
              v13 = v36;
              goto LABEL_xE200;

            case '-':
              v96 |= 1u;
              goto LABEL_xE37C;

            case '0':
              v96 |= 16u;
              v35 = *v14++;
              v13 = v35;
              goto LABEL_xE200;

            default:
              v12 = 2;
              goto LABEL_xE200;
          }

        case 2:
          v21 = (*sub_4B450())[v13];
          result = v21 << 20;
          if ( (v21 & 0x800) != 0 )
          {
            result = v99;
            v22 = v13 - 48;
            v23 = *v14++;
            v13 = v23;
            v99 = v22 + 10 * v99;
          }
          else
          {
            v12 = 3;
            if ( v13 == 42 )
            {
              v99 = *v100++;
              v30 = *v14++;
              v13 = v30;
            }
          }

          goto LABEL_xE200;

        case 3:
          if ( v13 != 46 )
          {
            goto LABEL_xE3DA;
          }

          v39 = *v14++;
          v13 = v39;
          v12 = 4;
          goto LABEL_xE200;

        case 4:
          result = (int)sub_4B450();
          if ( (*(_WORD *)(*(_DWORD *)result + 2 * v13) & 0x800) != 0 )
          {
            v24 = v13 - 48;
            v25 = *v14++;
            v13 = v25;
            v15 = v24 + 10 * (v15 & ~(v15 >> 31));
          }

          else if ( v13 == 42 )
          {
            v12 = 5;
            v15 = *v100++;
            v31 = *v14++;
            v13 = v31;
          }
          else
          {
LABEL_xE3DA:
            v12 = 5;
          }

          goto LABEL_xE200;

        case 5:
          switch ( v13 )
          {
            case 'L':
              v34 = *v14++;
              v13 = v34;
              v8 = 3;
              v12 = 6;
              break;

            case 'h':
              v33 = *v14++;
              v13 = v33;
              v8 = 1;
              v12 = 6;
              break;

            case 'l':
              v13 = *v14;
              v12 = 6;
              if ( v13 == 108 )
              {
                v13 = *++v14;
                v8 = 4;
              }
              else
              {
                v8 = 2;
              }

              ++v14;
              break;

            case 'q':
              v32 = *v14++;
              v13 = v32;
              v8 = 4;
              v12 = 6;
              break;

            default:
              v12 = 6;
              break;
          }

          goto LABEL_xE200;

        case 6:
          switch ( v13 )
          {
            case '%':
              result = (int)doapr_outch(a1, a2, v105, a3, 37);
              goto LABEL_xE482;

            case 'E':
            case 'G':
            case 'e':
            case 'g':
              v100 = (int *)((((unsigned int)v100 + 7) & 0xFFFFFFF8) + 8);
              goto LABEL_xE482;

            case 'X':
              LOBYTE(v96) = v96 | 0x20;
              goto LABEL_xE42E;

            case 'c':
              v85 = *v100++;
              result = (int)doapr_outch(a1, a2, v105, a3, v85);
              goto LABEL_xE482;

            case 'd':
            case 'i':
              switch ( v8 )
              {
                case 2:
                  goto LABEL_xE9C0;

                case 4:
                  v88 = (int *)(((unsigned int)v100 + 7) & 0xFFFFFFF8);
                  v86 = *v88;
                  v100 = v88 + 2;
                  v87 = v88[1];
                  break;

                case 1:
                  v86 = *(__int16 *)v100++;
                  v87 = v86 >> 31;
                  break;

                default:
LABEL_xE9C0:
                  v86 = *v100++;
                  v87 = v86 >> 31;
                  break;
              }

              result = (int)fmtint(a1, a2, v105, a3, __SPAIR64__(v87, v86), 10u, v99, v15, v96);
              goto LABEL_xE482;

            case 'f':
              v43 = (double *)(((unsigned int)v100 + 7) & 0xFFFFFFF8);
              v44 = *v43;
              v100 = (int *)(v43 + 1);
              if ( v15 < 0 )
              {
                v103 = 6;
              }
              else
              {
                if ( v15 >= 9 )
                {
                  v45 = 9;
                }
                else
                {
                  v45 = v15;
                }

                v103 = v45;
              }

              if ( v44 < 0.0 )
              {
                v46 = 1;
                v44 = -v44;
                v95 = 1;
                v104 = 45;
              }

              else if ( (v96 & 2) != 0 )
              {
                v46 = 1;
                v104 = 43;
                v95 = 1;
              }
              else
              {
                v46 = v96 & 4;
                if ( (v96 & 4) != 0 )
                {
                  v46 = 1;
                  v104 = 32;
                  v95 = 1;
                }
                else
                {
                  v95 = 0;
                  v104 = 0;
                }
              }

              v47 = (int)v44;
              if ( v103 )
              {
                v48 = v103;
                v49 = 1.0;
                do
                {
                  --v48;
                  v49 = v49 * 10.0;
                }
                while ( v48 );

                v50 = v103;
                v51 = (int)v49;
                if ( v49 - (double)(int)v49 >= 0.5 )
                {
                  ++v51;
                }

                v52 = 1.0;
                do
                {
                  --v50;
                  v52 = v52 * 10.0;
                }
                while ( v50 );
              }
              else
              {
                v51 = 1;
                v52 = 1.0;
              }

              v53 = v101;
              v54 = v52 * (v44 - (double)v47);
              v55 = (int)v54;
              if ( v54 - (double)(int)v54 >= 0.5 )
              {
                ++v55;
              }

              if ( v55 >= v51 )
              {
                v55 -= v51;
                ++v47;
              }

              for ( i = 0; ; ++i )
              {
                v57 = i + 1;
                v58 = ((int)((unsigned __int64)(v53 * (__int64)v47) >> 32) >> 2) - (v47 >> 31);
                v59 = v47 - 10 * v58;
                v47 = v58;
                if ( i + 1 > 19 )
                {
                  v58 = 0;
                }

                v60 = a0123456789[v59];
                if ( i + 1 <= 19 )
                {
                  v58 = 1;
                }

                if ( !v47 )
                {
                  v58 = 0;
                }

                *((_BYTE *)&v105[1] + i) = v60;
                if ( !v58 )
                {
                  break;
                }
              }

              v61 = v103;
              if ( i == 19 )
              {
                v57 = 19;
              }

              v62 = v101;
              v63 = 0;
              *((_BYTE *)&v105[1] + v57) = 0;
              do
              {
                v64 = v55 - 10 * (((int)((unsigned __int64)(v62 * (__int64)v55) >> 32) >> 2) - (v55 >> 31));
                v55 = ((int)((unsigned __int64)(v62 * (__int64)v55) >> 32) >> 2) - (v55 >> 31);
                *((_BYTE *)&v105[6] + v63++) = a0123456789[v64];
              }
              while ( v63 < v61 );

              v65 = v103;
              result = 0;
              v66 = v99 - v57;
              v67 = v103;
              if ( v103 < 1 )
              {
                v65 = 1;
              }

              *((_BYTE *)&v105[6] + v65) = 0;
              v99 = (v67 - v65) & ~((v67 - v65) >> 31);
              v68 = (v66 - v67 - 1 - v46) & ~((v66 - v67 - 1 - v46) >> 31);
              if ( (v96 & 1) != 0 )
              {
                v68 = -v68;
                if ( (v96 & 0x10) == 0 )
                {
                  goto LABEL_xEA50;
                }
              }
              else
              {
                result = v96 << 27;
                if ( (v96 & 0x10) == 0 )
                {
                  if ( v68 > 0 )
                  {
                    do
                    {
                      result = (int)doapr_outch_constprop_1(a1, a2, v105, a3);
                      --v68;
                    }
                    while ( v68 );
                  }

                  goto LABEL_xEA50;
                }
              }

              if ( v68 > 0 )
              {
                if ( !v95 || (result = (int)doapr_outch(a1, a2, v105, a3, v104), --v68, v68) )
                {
                  do
                  {
                    result = (int)doapr_outch_constprop_0(a1, a2, v105, a3);
                    --v68;
                  }
                  while ( v68 );
                }

                v68 = 0;
                goto LABEL_xE7E0;
              }

LABEL_xEA50:
              if ( v104 )
              {
                result = (int)doapr_outch(a1, a2, v105, a3, v104);
              }

LABEL_xE7E0:
              if ( v57 )
              {
                v104 = v68;
                v69 = v57;
                do
                {
                  --v69;
                  result = (int)doapr_outch(a1, a2, v105, a3, *((_BYTE *)&v105[1] + v69));
                }
                while ( v69 );

                v68 = v104;
              }

              if ( v103 || (v96 & 8) != 0 )
              {
                doapr_outch(a1, a2, v105, a3, 46);
                do
                {
                  --v65;
                  result = (int)doapr_outch(a1, a2, v105, a3, *((_BYTE *)&v105[6] + v65));
                }
                while ( v65 );
              }

              if ( v99 )
              {
                v70 = v99;
                do
                {
                  result = (int)doapr_outch_constprop_0(a1, a2, v105, a3);
                  --v70;
                }
                while ( v70 );
              }

              for ( ; v68; ++v68 )
              {
                result = (int)doapr_outch_constprop_1(a1, a2, v105, a3);
              }

              goto LABEL_xE482;

            case 'n':
              switch ( v8 )
              {
                case 1:
                  v92 = (_WORD *)*v100++;
                  *v92 = v105[0];
                  break;

                case 2:
                  v93 = (_DWORD *)*v100++;
                  *v93 = v105[0];
                  break;

                case 4:
                  result = 0;
                  v89 = v105[0];
                  v90 = (size_t *)*v100++;
                  v90[1] = 0;
                  *v90 = v89;
                  break;

                default:
                  v41 = (_DWORD *)*v100++;
                  *v41 = v105[0];
                  break;
              }

              goto LABEL_xE482;

            case 'o':
            case 'u':
            case 'x':
LABEL_xE42E:
              if ( v8 == 2 )
              {
                v26 = v100;

LABEL_xE44A:
                v27 = (unsigned int)*v26;
                v100 = v26 + 1;
                goto LABEL_xE456;
              }

              if ( v8 == 4 )
              {
                v91 = (__int64 *)(((unsigned int)v100 + 7) & 0xFFFFFFF8);
                v100 = (int *)(v91 + 1);
                v27 = *v91;
              }
              else
              {
                v26 = v100;
                if ( v8 != 1 )
                {
                  goto LABEL_xE44A;
                }

                v27 = *(unsigned __int16 *)v100++;
              }

LABEL_xE456:
              if ( v13 == 111 )
              {
                v28 = 8;
              }

              else if ( v13 == 117 )
              {
                v28 = 10;
              }
              else
              {
                v28 = 16;
              }

              result = (int)fmtint(a1, a2, v105, a3, v27, v28, v99, v15, v96 | 0x40);

LABEL_xE482:
              v8 = 0;
              v29 = *v14++;
              v13 = v29;
              v96 = 0;
              v12 = 0;
              v99 = 0;
              v15 = -1;
              break;

            case 'p':
              LODWORD(v94) = *v100;
              v42 = *v100++ >> 31;
              HIDWORD(v94) = v42;
              result = (int)fmtint(a1, a2, v105, a3, v94, 16u, v99, v15, v96 | 8);
              goto LABEL_xE482;

            case 's':
              v103 = (int)(v100 + 1);
              v100 = (int *)*v100;
              if ( v15 < 0 )
              {
                if ( a2 )
                {
                  v71 = 1;
                  v15 = 2147483647;
                }
                else
                {
                  v15 = *a3;
                  v71 = (int)*a3 > 0;
                }
              }
              else
              {
                v71 = v15 > 0;
              }

              v72 = (const char *)v100;
              if ( !v100 )
              {
                v72 = "<NULL>";
              }

              v73 = *(unsigned __int8 *)v72;
              v100 = (int *)v72;
              if ( v73 )
              {
                v74 = v72;
                v75 = 0;
                do
                {
                  v76 = *(unsigned __int8 *)++v74;
                  result = v76;
                  ++v75;
                }
                while ( v76 );
              }
              else
              {
                v75 = 0;
              }

              v77 = (v99 - v75) & ~((v99 - v75) >> 31);
              if ( (v96 & 1) != 0 )
              {
                v77 = -v77;
              }

              v78 = v77 > 0 && v71;
              if ( v78 )
              {
                v78 = 0;
                do
                {
                  --v77;
                  ++v78;
                  result = (int)doapr_outch_constprop_1(a1, a2, v105, a3);
                  v79 = v15 <= v78;
                  if ( v15 > v78 )
                  {
                    v79 = v77 <= 0;
                  }
                }
                while ( !v79 );

                v73 = *(unsigned __int8 *)v100;
              }

              if ( !v73 || v15 <= v78 )
              {
                goto LABEL_xE948;
              }

              v97 = v77;
              v80 = v100;
              while ( 1 )
              {
                ++v78;
                result = (int)doapr_outch(a1, a2, v105, a3, v73);
                v81 = *((unsigned __int8 *)v80 + 1);
                v80 = (int *)((char *)v80 + 1);
                LOBYTE(v73) = v81;
                if ( !v81 )
                {
                  break;
                }

                if ( v78 == v15 )
                {
                  goto LABEL_xEA8E;
                }
              }

              v77 = v97;

LABEL_xE948:
              if ( v78 < v15 )
              {
                v82 = (unsigned int)v77 >> 31;
              }
              else
              {
                v82 = 0;
              }

              if ( !v82 )
              {
LABEL_xEA8E:
                v100 = (int *)v103;
                goto LABEL_xE482;
              }

              v98 = v14;
              v83 = v77;
              do
              {
                ++v83;
                result = (int)doapr_outch_constprop_1(a1, a2, v105, a3);
                if ( v15 > (int)(v83 - v77 + v78) )
                {
                  v84 = v83 >> 31;
                }
                else
                {
                  v84 = 0;
                }
              }
              while ( v84 );

              v14 = v98;
              v100 = (int *)v103;
              goto LABEL_xE482;

            case 'w':
              ++v14;
              goto LABEL_xE482;

            default:
              goto LABEL_xE482;
          }

          break;
      }

      break;
    }
  }

LABEL_xE386:
  v17 = *a3;
  v18 = v105[0];

LABEL_xE38A:
  v19 = v17 - 1 < v18;
  *a5 = v19;
  if ( v19 )
  {
    v20 = *a3;
    v18 = *a3 - 1;
    v105[0] = v18;
  }
  else
  {
    v20 = *a3;
  }

  if ( !a2 || v20 != v18 )
  {
    goto LABEL_xE3B0;
  }

  v40 = *a2;
  *a3 = v18 + 1024;
  if ( !v40 )
  {
    result = (int)CRYPTO_malloc(v18 + 1024, (int)"b_print.c", 713);
    *a2 = result;
    if ( result )
    {
      v18 = v105[0];
      if ( v105[0] )
      {
        result = (int)sub_4B2D8((void *)result, *a1, v105[0]);
        v18 = v105[0];
      }

      v20 = *a3;
      *a1 = nullptr;
      goto LABEL_xE3B0;
    }

LABEL_xEA18:
    v18 = v105[0];
    goto LABEL_xE3C4;
  }

  result = (int)CRYPTO_realloc(v40, v18 + 1024, (int)"b_print.c", 724);
  *a2 = result;
  if ( !result )
  {
    goto LABEL_xEA18;
  }

  v20 = *a3;
  v18 = v105[0];

LABEL_xE3B0:
  if ( v18 < v20 )
  {
    if ( *a1 )
    {
      *((_BYTE *)*a1 + v18) = 0;
    }
    else
    {
      *(_BYTE *)(*a2 + v18) = 0;
    }

    ++v18;
  }

LABEL_xE3C4:
  *v102 = v18 - 1;
  return result;
}
