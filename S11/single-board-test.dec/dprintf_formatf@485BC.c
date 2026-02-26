int __fastcall dprintf_formatf(int a1, int (__fastcall *a2)(int, int), char *a3, int *a4)
{
  int v4; // r5
  int v6; // r10
  char *v7; // r0
  char *v9; // r3
  int v10; // r2
  int v11; // t1
  unsigned int v12; // r4
  int v13; // r6
  int v14; // r0
  int v15; // r9
  char *v16; // r0
  int v17; // r12
  int v18; // r2
  unsigned int v19; // r1
  int v20; // r9
  int v21; // r0
  int v22; // r0
  char *v23; // r6
  char *v24; // r3
  int v25; // r12
  int v26; // r1
  int v27; // r1
  int v28; // r0
  int v29; // r4
  int (__fastcall *v30)(int, int); // r7
  int v31; // r11
  _QWORD *v33; // r1
  int v34; // r4
  int v35; // r1
  int v36; // r1
  int v37; // r0
  int v38; // r2
  int v39; // r1
  int v40; // r1
  _BYTE *v41; // r10
  int v42; // r9
  int v43; // r6
  int v44; // r2
  int v45; // r12
  const char *v46; // r4
  int v47; // r5
  int v48; // r9
  int v49; // r2
  int v50; // r6
  int v51; // r6
  int v52; // r5
  bool v54; // zf
  int v55; // r3
  int v56; // r9
  _QWORD *v57; // r7
  __int64 v58; // r4
  int v59; // r0
  int v60; // r4
  int v61; // r12
  int v62; // r3
  int v63; // r9
  char *v64; // r5
  int v65; // r0
  int v66; // r3
  char v67; // r3
  _BYTE *v68; // r5
  char *v69; // r4
  _QWORD *v70; // r3
  __int64 v71; // r4
  int v72; // r3
  int v73; // r6
  int v74; // r4
  const char *v75; // r6
  int v76; // r9
  int v77; // r6
  char *v78; // r6
  char *v79; // r7
  int v80; // r0
  int v81; // r5
  int v82; // r0
  char *v83; // r3
  int v84; // r0
  int v85; // r3
  int v86; // r4
  int v87; // r3
  int v88; // r2
  int v89; // t1
  int v90; // r5
  int v91; // r0
  int v92; // r1
  int v93; // r2
  int v94; // r3
  _DWORD *v95; // r3
  _DWORD *v96; // r3
  int v97; // r3
  int v98; // r2
  int v99; // r1
  int v100; // r3
  int v101; // r1
  int v102; // r0
  bool v103; // cf
  char v104; // r3
  bool v105; // cc
  size_t v106; // r0
  int v107; // r2
  int v108; // r4
  int v109; // r5
  int v110; // r0
  char *v111; // r5
  _BOOL4 v112; // r3
  int v113; // r4
  int v114; // [sp+4h] [bp-F68h]
  int v115; // [sp+4h] [bp-F68h]
  _DWORD *v116; // [sp+10h] [bp-F5Ch]
  const char *v117; // [sp+10h] [bp-F5Ch]
  int v119; // [sp+14h] [bp-F58h]
  int v120; // [sp+14h] [bp-F58h]
  int v122; // [sp+18h] [bp-F54h]
  char **v123; // [sp+1Ch] [bp-F50h]
  int v124; // [sp+20h] [bp-F4Ch]
  _DWORD *v125; // [sp+24h] [bp-F48h]
  int v126; // [sp+28h] [bp-F44h]
  int v127; // [sp+2Ch] [bp-F40h]
  int v128; // [sp+30h] [bp-F3Ch]
  int (__fastcall *v129)(int, int); // [sp+3Ch] [bp-F30h]
  char *endptr; // [sp+44h] [bp-F28h] BYREF
  char s[4]; // [sp+48h] [bp-F24h] BYREF
  int v132; // [sp+4Ch] [bp-F20h]
  int v133; // [sp+50h] [bp-F1Ch]
  int v134; // [sp+54h] [bp-F18h]
  int v135; // [sp+58h] [bp-F14h]
  int v136; // [sp+5Ch] [bp-F10h]
  int v137; // [sp+60h] [bp-F0Ch]
  int v138; // [sp+64h] [bp-F08h]
  char v139[255]; // [sp+68h] [bp-F04h] BYREF
  char v140; // [sp+167h] [bp-E05h] BYREF
  _BYTE v141[552]; // [sp+168h] [bp-E04h] BYREF
  char v142; // [sp+390h] [bp-BDCh] BYREF

  v4 = 0;
  v6 = 0;
  v7 = a3;
  endptr = a3;
  v116 = v141;
  while ( 1 )
  {
    v9 = v7;
    v11 = (unsigned __int8)*v7++;
    v10 = v11;
    if ( !v11 )
    {
      break;
    }

    endptr = v7;
    if ( v10 == 37 )
    {
      if ( v9[1] == 37 )
      {
        v7 = v9 + 2;
        endptr = v9 + 2;
      }
      else
      {
        v12 = 0;
        ++v6;
        v13 = 0;
        v14 = dprintf_DollarString((unsigned __int8 *)v7, &endptr);
        if ( v14 )
        {
          v15 = v14;
        }
        else
        {
          v15 = v6;
        }

        v16 = endptr;
        if ( v4 < v15 )
        {
          v4 = v15;
        }

        v17 = 0;
        while ( 1 )
        {
          v18 = (unsigned __int8)*v16;
          v19 = (unsigned __int8)(v18 - 32);
          if ( v19 > 90 || !lower_digits[v19 + 88] )
          {
            break;
          }

          endptr = v16 + 1;
          switch ( v18 )
          {
            case ' ':
              v12 |= 1u;
              ++v16;
              continue;

            case '#':
              v12 |= 8u;
              ++v16;
              continue;

            case '*':
              ++v6;
              v12 |= 16384u;
              v22 = dprintf_DollarString((unsigned __int8 *)v16 + 1, &endptr);
              if ( v22 )
              {
                v17 = v22;
              }
              else
              {
                v17 = v6;
              }

              v16 = endptr;
              if ( v4 < v17 )
              {
                v4 = v17;
              }

              continue;

            case '+':
              v12 |= 2u;
              ++v16;
              continue;

            case '-':
              ++v16;
              v12 = v12 & 0xFFFFFEFB | 4;
              continue;

            case '.':
              if ( v16[1] == 42 )
              {
                ++v6;
                v115 = v17;
                v12 |= 98304u;
                endptr = v16 + 2;
                v91 = dprintf_DollarString((unsigned __int8 *)v16 + 2, &endptr);
                if ( v91 )
                {
                  v13 = v91;
                }
                else
                {
                  v13 = v6;
                }

                v17 = v115;
                v16 = endptr;
                if ( v13 > v4 )
                {
                  v4 = v13;
                }
              }
              else
              {
                v114 = v17;
                v12 |= 32768u;
                v21 = strtol(v16 + 1, &endptr, 10);
                v17 = v114;
                v13 = v21;
                v16 = endptr;
              }

              continue;

            case '0':
              if ( (v12 & 4) == 0 )
              {
                v12 |= 256u;
              }

              goto LABEL_x8726;

            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
LABEL_x8726:
              v12 |= 8192u;
              v17 = strtol(v16, &endptr, 10);
              v16 = endptr;
              continue;

            case 'L':
              v12 |= 128u;
              ++v16;
              continue;

            case 'O':
            case 'q':
              goto LABEL_x8716;

            case 'h':
              v12 |= 16u;
              ++v16;
              continue;

            case 'l':
              if ( (v12 & 0x20) == 0 )
              {
                goto LABEL_x8738;
              }

LABEL_x8716:
              v12 |= 64u;
              ++v16;
              break;

            case 'z':
LABEL_x8738:
              v12 |= 32u;
              ++v16;
              break;

            default:
              ++v16;
              break;
          }
        }

        v20 = v15 - 1;
        switch ( *v16 )
        {
          case 'E':
            v99 = 2 * v20;
            v12 |= 266240u;
            v124 = 2 * v20;
            goto LABEL_x8EA0;

          case 'G':
            v99 = 2 * v20;
            v12 |= 528384u;
            v124 = 2 * v20;
            goto LABEL_x8EA0;

          case 'S':
            v12 |= 8u;
            goto LABEL_x8DBA;

          case 'X':
            v12 |= 6656u;
            v97 = 3;
            v124 = 2 * v20;
            v98 = 3 * v20;
            goto LABEL_x8E5A;

          case 'c':
            v12 |= 131072u;
            v97 = 3;
            v124 = 2 * v20;
            v98 = 3 * v20;
            goto LABEL_x8E5A;

          case 'd':
          case 'i':
            v124 = 2 * v20;
            *(_DWORD *)&v141[24 * v20 + 512] = 3;
            v125 = &v141[24 * v20 + 512];
            break;

          case 'e':
            v99 = 2 * v20;
            v12 |= 262144u;
            v124 = 2 * v20;
            goto LABEL_x8EA0;

          case 'f':
            v99 = 2 * v20;
            v124 = 2 * v20;
            goto LABEL_x8EA0;

          case 'g':
            v99 = 2 * v20;
            v12 |= 524288u;
            v124 = 2 * v20;

LABEL_x8EA0:
            v98 = v99 + v20;
            v97 = 7;
            goto LABEL_x8E5A;

          case 'n':
            v100 = 2 * v20;
            v93 = 4;
            v124 = 2 * v20;
            goto LABEL_x8F1A;

          case 'o':
            v12 |= 1024u;
            v97 = 3;
            v124 = 2 * v20;
            v98 = 3 * v20;
            goto LABEL_x8E5A;

          case 'p':
            v100 = 2 * v20;
            v93 = 2;
            v124 = 2 * v20;

LABEL_x8F1A:
            v94 = v100 + v20;
            goto LABEL_x8DC6;

          case 's':
LABEL_x8DBA:
            v93 = 1;
            v94 = 3 * v20;
            v124 = 2 * v20;

LABEL_x8DC6:
            *(_DWORD *)&v141[8 * v94 + 512] = v93;
            v125 = &v141[8 * v94 + 512];
            break;

          case 'u':
            v12 |= 512u;
            v97 = 3;
            v124 = 2 * v20;
            v98 = 3 * v20;
            goto LABEL_x8E5A;

          case 'x':
            v12 |= 2560u;
            v97 = 3;
            v124 = 2 * v20;
            v98 = 3 * v20;

LABEL_x8E5A:
            *(_DWORD *)&v141[8 * v98 + 512] = v97;
            v125 = &v141[8 * v98 + 512];
            break;

          default:
            v124 = 2 * v20;
            v125 = &v141[24 * v20 + 512];
            *v125 = 0;
            break;
        }

        v125[1] = v12;
        v125[2] = v17;
        v125[3] = v13;
        if ( (v12 & 0x4000) != 0 )
        {
          v20 = v17 - 1;
          v125[2] = v17 - 1;
          v124 = 2 * (v17 - 1);
          v95 = &v141[24 * v17 + 488];
          *v95 = 9;
          v95[1] = 0;
          v95[2] = 0;
          v95[3] = 0;
        }

        if ( (v12 & 0x10000) != 0 )
        {
          v96 = &v141[24 * v13 + 488];
          *(_DWORD *)&v141[8 * v124 + 524 + 8 * v20] = v13 - 1;
          v96[1] = 0;
          *v96 = 9;
          v96[2] = 0;
          v96[3] = 0;
        }

        *v116 = v16 + 1;
        v7 = endptr;
        ++v116;
      }
    }
  }

  v23 = a3;
  if ( v4 > 0 )
  {
    v24 = &v142;
    v25 = v4;
    do
    {
      if ( ++v10 < v25 && *((_DWORD *)v24 - 4) == 9 )
      {
        v26 = *a4++;
        *(_QWORD *)v24 = v26;
      }

      switch ( *((_DWORD *)v24 - 10) )
      {
        case 0:
        case 1:
        case 2:
        case 4:
          v27 = *a4++;
          *((_DWORD *)v24 - 6) = v27;
          break;

        case 3:
          v34 = *((_DWORD *)v24 - 9);
          if ( (v34 & 0x240) == 576 || (v35 = *((_DWORD *)v24 - 9), (v35 & 0x40) != 0) )
          {
            v57 = (_QWORD *)(((unsigned int)a4 + 7) & 0xFFFFFFF8);
            v58 = *v57;
            a4 = (int *)(v57 + 1);
            *((_QWORD *)v24 - 3) = v58;
          }

          else if ( (v34 & 0x220) == 544 )
          {
            v101 = *a4++;
            *((_DWORD *)v24 - 5) = 0;
            *((_DWORD *)v24 - 6) = v101;
          }

          else if ( (v35 & 0x20) != 0 )
          {
            v36 = *a4++;
            *((_QWORD *)v24 - 3) = v36;
          }
          else
          {
            v92 = *a4++;
            if ( (*((_DWORD *)v24 - 9) & 0x200) != 0 )
            {
              *((_DWORD *)v24 - 5) = 0;
              *((_DWORD *)v24 - 6) = v92;
            }
            else
            {
              *((_QWORD *)v24 - 3) = v92;
            }
          }

          break;

        case 7:
          v33 = (_QWORD *)(((unsigned int)a4 + 7) & 0xFFFFFFF8);
          a4 = (int *)(v33 + 1);
          *((_QWORD *)v24 - 3) = *v33;
          break;

        case 9:
          *((_DWORD *)v24 - 10) = 3;
          break;

        default:
          break;
      }

      v24 += 24;
    }
    while ( v25 != v10 );
  }

  v28 = (unsigned __int8)*a3;
  v29 = 0;
  v30 = a2;
  v31 = 0;
  endptr = a3;
  v123 = (char **)v141;
  v117 = "0123456789abcdefghijklmnopqrstuvwxyz";
  while ( 1 )
  {
LABEL_x8824:
    if ( !v28 )
    {
      return v31;
    }

    while ( v28 != 37 )
    {
      if ( v30(v28, a1) != -1 )
      {
        ++v31;
        v23 = endptr + 1;
        endptr = v23;
        v28 = (unsigned __int8)*v23;
        if ( *v23 )
        {
          continue;
        }
      }

      return v31;
    }

    endptr = v23 + 1;
    if ( v23[1] != 37 )
    {
      break;
    }

    endptr = v23 + 2;
    if ( v30(37, a1) == -1 )
    {
      return v31;
    }

    v23 = endptr;
    ++v31;
    v28 = (unsigned __int8)*endptr;
  }

  v37 = dprintf_DollarString((unsigned __int8 *)v23 + 1, &endptr);
  v39 = v37 - 1;
  if ( !v37 )
  {
    v39 = v29;
  }

  v40 = 3 * v39;
  v41 = &v141[8 * v40 + 512];
  v122 = v29 + 1;
  v42 = *((_DWORD *)v41 + 2);
  v43 = *((_DWORD *)v41 + 1);
  if ( (v43 & 0x4000) != 0 )
  {
    v38 = 3 * v42;
  }
  else
  {
    v124 = *((_DWORD *)v41 + 2);
  }

  if ( (v43 & 0x4000) != 0 )
  {
    v124 = *(_DWORD *)&v141[8 * v38 + 528];
  }

  v44 = v43 & 0x10000;
  if ( (v43 & 0x10000) != 0 )
  {
    v122 = v29 + 2;
    v119 = *(_DWORD *)&v141[24 * *((_DWORD *)v41 + 3) + 528];
  }
  else
  {
    if ( (v43 & 0x8000) != 0 )
    {
      v59 = *((_DWORD *)v41 + 3);
    }
    else
    {
      v59 = -1;
    }

    v119 = v59;
  }

  v45 = *((_DWORD *)v41 + 1) & 8;
  switch ( *(_DWORD *)&v141[8 * v40 + 512] )
  {
    case 1:
      v46 = *((const char **)v41 + 4);
      v47 = v119;
      if ( v46 )
      {
        if ( v119 == -1 )
        {
          v106 = strlen(*((const char **)v41 + 4));
          v45 = *((_DWORD *)v41 + 1) & 8;
          v47 = v106;
          v119 = v106;
        }
      }
      else
      {
        v112 = v119 == -1;
        if ( v119 > 4 )
        {
          v112 = 1;
        }

        if ( v112 )
        {
          v43 &= ~8u;
          v47 = 5;
          v45 = *((_DWORD *)v41 + 4);
          v119 = 5;
          *((_DWORD *)v41 + 1) = v43;
          v46 = "(nil)";
        }
        else
        {
          v119 = *((_DWORD *)v41 + 4);
          v47 = 0;
          v46 = &ptr;
        }
      }

      v48 = v124 - v119;
      if ( !v45 )
      {
        goto LABEL_x894C;
      }

      if ( v30(34, a1) == -1 )
      {
        return v31;
      }

      v43 = *((_DWORD *)v41 + 1);
      ++v31;

LABEL_x894C:
      v49 = v43 << 29;
      if ( (v43 & 4) != 0 )
      {
        goto LABEL_x8974;
      }

      v50 = v48 - 1;
      if ( v48 <= 0 )
      {
        goto LABEL_x8972;
      }

      while ( 1 )
      {
        --v50;
        if ( ((int (__fastcall *)(int, int, int))v30)(32, a1, v49) == -1 )
        {
          return v31;
        }

        ++v31;
        if ( v50 == -1 )
        {
LABEL_x8972:
          v48 = v50;

LABEL_x8974:
          v51 = v47 - 1;
          if ( v47 && *v46 )
          {
            v52 = 0;
            while ( ((int (*)(void))v30)() != -1 )
            {
              v54 = v51 == v52;
              ++v31;
              ++v52;
              if ( !v54 )
              {
                if ( *++v46 )
                {
                  continue;
                }
              }

              goto LABEL_x899C;
            }
          }
          else
          {
LABEL_x899C:
            v55 = *((_DWORD *)v41 + 1);
            if ( (v55 & 4) != 0 && v48 > 0 )
            {
              v56 = v48 + v31;
              while ( ((int (__fastcall *)(int, int, int))v30)(32, a1, v49) != -1 )
              {
                if ( ++v31 == v56 )
                {
                  v55 = *((_DWORD *)v41 + 1);
                  goto LABEL_x89C4;
                }
              }
            }
            else
            {
LABEL_x89C4:
              if ( (v55 & 8) == 0 )
              {
                goto LABEL_x89D8;
              }

              if ( v30(34, a1) != -1 )
              {
                ++v31;
                goto LABEL_x89D8;
              }
            }
          }

          return v31;
        }
      }

    case 2:
      if ( *((_DWORD *)v41 + 4) )
      {
        v127 = 0;
        v71 = *((unsigned int *)v41 + 4);
        v128 = 0;
        v75 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        if ( (*((_DWORD *)v41 + 1) & 0x1000) == 0 )
        {
          v75 = "0123456789abcdefghijklmnopqrstuvwxyz";
        }

        v76 = 16;
        v117 = v75;
        v126 = 1;
        goto LABEL_x8BFE;
      }

      v107 = v43 << 29;
      v108 = v124 - 5;
      if ( (v43 & 4) == 0 )
      {
        goto LABEL_x909E;
      }

      v109 = v124 - 6;
      if ( v108 <= 0 )
      {
        goto LABEL_x909C;
      }

      while ( 1 )
      {
        --v109;
        if ( ((int (__fastcall *)(int, int, int))v30)(32, a1, v107) == -1 )
        {
          return v31;
        }

        ++v31;
        if ( v109 == -1 )
        {
LABEL_x909C:
          v108 = v109;

LABEL_x909E:
          v110 = 40;
          v111 = &strnil_8335[-v31];
          while ( ((int (__fastcall *)(int, int, int))v30)(v110, a1, v107) != -1 )
          {
            v110 = (unsigned __int8)v111[++v31];
            if ( !v111[v31] )
            {
              if ( (*((_DWORD *)v41 + 1) & 4) != 0 || v108 <= 0 )
              {
                goto LABEL_x89D8;
              }

              v113 = v108 + v31;
              while ( v30(32, a1) != -1 )
              {
                if ( ++v31 == v113 )
                {
                  goto LABEL_x89D8;
                }
              }

              return v31;
            }
          }

          return v31;
        }
      }

    case 3:
      v71 = *((_QWORD *)v41 + 2);
      if ( (v43 & 0x20000) != 0 )
      {
        v72 = v43 << 29;
        if ( (v43 & 4) == 0 )
        {
          v73 = --v124;
          if ( v124 > 0 )
          {
            do
            {
              if ( ((int (__fastcall *)(int, int, int, int))v30)(32, a1, v44, v72) == -1 )
              {
                return v31;
              }

              --v73;
              ++v31;
            }
            while ( v73 );

            v124 = 0;
          }
        }

        if ( v30((unsigned __int8)v71, a1) != -1 )
        {
          if ( (*((_DWORD *)v41 + 1) & 4) == 0 || v124 <= 1 )
          {
            ++v31;
            goto LABEL_x89D8;
          }

          v74 = v31 + v124;
          ++v31;
          while ( v30(32, a1) != -1 )
          {
            if ( ++v31 == v74 )
            {
              goto LABEL_x89D8;
            }
          }
        }

        return v31;
      }

      v102 = *((_DWORD *)v41 + 1) & 8;
      if ( (v43 & 8) != 0 )
      {
        v102 = 1;
      }

      v127 = v102;
      if ( (v43 & 0x400) != 0 )
      {
        v126 = v43 & 0x20000;
        v76 = 8;
        v128 = v43 & 0x20000;
      }

      else if ( (v43 & 0x800) != 0 )
      {
        v76 = 16;
        if ( (v43 & 0x1000) != 0 )
        {
          v126 = v102;
          v127 = 0;
          v128 = 0;
          v117 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        }
        else
        {
          v127 = 0;
          v128 = 0;
          v126 = v102;
          v117 = "0123456789abcdefghijklmnopqrstuvwxyz";
        }
      }

      else if ( (v43 & 0x200) != 0 )
      {
        v126 = 0;
        v76 = 10;
        v127 = 0;
        v128 = 0;
      }
      else
      {
        v126 = 0;
        if ( v71 >= 0 )
        {
          v76 = 10;
          v127 = 0;
          v128 = 0;
        }
        else
        {
          v127 = 0;
          v103 = (_DWORD)v71 == 0;
          LODWORD(v71) = -(int)v71;
          HIDWORD(v71) -= 2 * HIDWORD(v71) + !v103;
          v76 = 10;
          v128 = 1;
        }
      }

LABEL_x8BFE:
      v77 = v119;
      if ( v119 == -1 )
      {
        v77 = 1;
      }

      v120 = v77;
      v78 = &v140;
      if ( v71 )
      {
        v129 = v30;
        v79 = &v140;
        do
        {
          *v79 = v117[v71 % (unsigned __int64)v76];
          v78 = --v79;
          v71 /= (unsigned __int64)v76;
        }
        while ( v71 );

        v30 = v129;
        v80 = v78 - &v140;
      }
      else
      {
        v80 = 0;
      }

      v81 = v124 + v80;
      v82 = v120 + v80;
      if ( v127 )
      {
        if ( v82 <= 0 )
        {
          --v81;
          *v78-- = 48;
          goto LABEL_x8CA2;
        }
      }

      else if ( v82 <= 0 )
      {
        goto LABEL_x8CA2;
      }

      v81 -= v82;
      v83 = v78;
      v84 = v82 - (_DWORD)v78;
      do
      {
        *v83-- = 48;
        v78 = v83;
      }
      while ( (int)&v83[v84] > 0 );

LABEL_x8CA2:
      if ( v126 )
      {
        v81 -= 2;
      }

      v85 = *((_DWORD *)v41 + 1);
      if ( v128 || v85 << 30 )
      {
        --v81;
      }

      if ( (v85 & 0x104) == 0 )
      {
        v86 = v81 - 1;
        if ( v81 > 0 )
        {
          do
          {
            --v86;
            if ( v30(32, a1) == -1 )
            {
              return v31;
            }

            ++v31;
          }
          while ( v86 != -1 );
        }

        v81 = v86;
      }

      if ( v128 )
      {
        if ( v30(45, a1) == -1 )
        {
          return v31;
        }
      }
      else
      {
        v87 = *((_DWORD *)v41 + 1);
        v88 = v87 << 30;
        if ( (v87 & 2) != 0 )
        {
          if ( ((int (__fastcall *)(int, int, int))v30)(43, a1, v88) == -1 )
          {
            return v31;
          }
        }
        else
        {
          if ( (v87 & 1) == 0 )
          {
            goto LABEL_x8CF6;
          }

          if ( ((int (__fastcall *)(int, int, int))v30)(32, a1, v88) == -1 )
          {
            return v31;
          }
        }
      }

      ++v31;

LABEL_x8CF6:
      if ( !v126 )
      {
        goto LABEL_x8CFE;
      }

      if ( v30(48, a1) == -1 )
      {
        return v31;
      }

      if ( (*((_DWORD *)v41 + 1) & 0x1000) != 0 )
      {
        if ( v30(88, a1) == -1 )
        {
          return ++v31;
        }
      }

      else if ( v30(120, a1) == -1 )
      {
        return ++v31;
      }

      v31 += 2;

LABEL_x8CFE:
      if ( (*((_DWORD *)v41 + 1) & 0x104) != 256 || (v105 = v81 <= 0, --v81, v105) )
      {
LABEL_x8D0E:
        if ( &v140 >= v78 + 1 )
        {
          do
          {
            v89 = (unsigned __int8)*++v78;
            if ( v30(v89, a1) == -1 )
            {
              return v31;
            }

            ++v31;
          }
          while ( v78 != &v140 );
        }

        if ( (*((_DWORD *)v41 + 1) & 4) == 0 || v81 <= 0 )
        {
          goto LABEL_x89D8;
        }

        v90 = v81 + v31;
        while ( v30(32, a1) != -1 )
        {
          if ( ++v31 == v90 )
          {
            goto LABEL_x89D8;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          --v81;
          if ( v30(48, a1) == -1 )
          {
            break;
          }

          ++v31;
          if ( v81 == -1 )
          {
            goto LABEL_x8D0E;
          }
        }
      }

      return v31;

    case 4:
      v70 = *((_QWORD **)v41 + 4);
      if ( (v43 & 0x40) != 0 )
      {
        *v70 = v31;
      }

      else if ( (v43 & 0x20) != 0 || (v43 & 0x10) == 0 )
      {
        *(_DWORD *)v70 = v31;
      }
      else
      {
        *(_WORD *)v70 = v31;
      }

      goto LABEL_x89D8;

    case 7:
      v132 = 0;
      v133 = 0;
      v134 = 0;
      v135 = 0;
      v136 = 0;
      v137 = 0;
      v138 = 0;
      *(_DWORD *)s = 37;
      v60 = 32 - strlen(s);
      v61 = v43 & 8;
      if ( (v43 & 0x2000) != 0 )
      {
        v62 = v42;
      }

      else if ( (v43 & 0x4000) != 0 )
      {
        v62 = *(_DWORD *)&v141[24 * v42 + 528];
      }
      else
      {
        v62 = -1;
      }

      if ( (v43 & 0x8000) != 0 )
      {
        v63 = *((_DWORD *)v41 + 3);
      }
      else
      {
        v63 = -1;
        if ( (v43 & 0x10000) != 0 )
        {
          v63 = *(_DWORD *)&v141[24 * *((_DWORD *)v41 + 3) + 528];
        }
      }

      if ( (v43 & 4) != 0 )
      {
        v64 = &s[2];
        s[1] = 45;
      }
      else
      {
        v64 = &s[1];
      }

      if ( (v43 & 2) != 0 )
      {
        *v64++ = 43;
      }

      if ( (v43 & 1) != 0 )
      {
        *v64++ = 32;
        v61 = *((_DWORD *)v41 + 1) & 8;
      }

      if ( v61 )
      {
        *v64++ = 35;
      }

      *v64 = 0;
      if ( v62 >= 0 )
      {
        v65 = curl_msnprintf((int)v64, v60, "%ld", v62);
        v64 += v65;
        v60 -= v65;
      }

      if ( v63 >= 0 )
      {
        v64 += curl_msnprintf((int)v64, v60, ".%ld", v63);
      }

      v66 = *((_DWORD *)v41 + 1);
      if ( (v66 & 0x20) != 0 )
      {
        *v64++ = 108;
        v66 = *((_DWORD *)v41 + 1);
      }

      if ( (v66 & 0x40000) != 0 )
      {
        if ( (v66 & 0x1000) != 0 )
        {
          v67 = 69;
        }
        else
        {
          v67 = 101;
        }

        *v64 = v67;
        v68 = v64 + 1;
      }

      else if ( (v66 & 0x80000) != 0 )
      {
        if ( (v66 & 0x1000) != 0 )
        {
          v104 = 71;
        }
        else
        {
          v104 = 103;
        }

        *v64 = v104;
        v68 = v64 + 1;
      }
      else
      {
        *v64 = 102;
        v68 = v64 + 1;
      }

      *v68 = 0;
      sprintf(v139, s, *((_DWORD *)v41 + 4), *((_DWORD *)v41 + 5));
      if ( !v139[0] )
      {
        goto LABEL_x89D8;
      }

      v69 = &v139[-v31];
      do
      {
        if ( ((int (*)(void))v30)() == -1 )
        {
          return v31;
        }

        ++v31;
      }
      while ( v69[v31] );

LABEL_x89D8:
      v29 = v122;
      v23 = *v123++;
      endptr = v23;
      v28 = (unsigned __int8)*v23;
      goto LABEL_x8824;

    default:
      goto LABEL_x89D8;
  }
}
