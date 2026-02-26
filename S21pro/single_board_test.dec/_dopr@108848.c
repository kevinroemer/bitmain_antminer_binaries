int __fastcall dopr(const void **a1, int *a2, unsigned int *a3, _DWORD *a4, _DWORD *a5, unsigned __int8 *a6, int *a7)
{
  int v7; // r9
  int v10; // r7
  int v11; // r6
  int v12; // r8
  unsigned __int8 *v13; // r5
  int v14; // r4
  int v16; // r3
  int v17; // r2
  bool v18; // zf
  char v19; // r6
  _QWORD *v20; // r3
  __int64 v21; // d0
  int v22; // r0
  _QWORD *v23; // r3
  __int64 v24; // d0
  unsigned int v25; // r2
  unsigned int v26; // r3
  unsigned int v27; // r3
  __int64 v28; // r8
  unsigned int v29; // r0
  const char *v30; // r9
  int v31; // r0
  int v32; // r7
  int v33; // r3
  int v34; // r2
  bool v35; // cc
  int v36; // r4
  int v37; // r8
  _BOOL4 v38; // r3
  int v39; // r5
  _DWORD *v40; // r3
  _QWORD *v41; // r3
  __int64 v42; // d0
  bool v43; // zf
  bool v44; // zf
  __int64 v45; // r0
  __int64 *v46; // r3
  int v47; // r0
  int v48; // r3
  int v49; // r3
  int v50; // r2
  int v51; // r6
  const char *v52; // r7
  int v53; // r3
  int v54; // r5
  char v55; // lr
  char v56; // t1
  __int64 *v57; // r3
  int v59; // r9
  int v60; // r7
  int v63; // [sp+18h] [bp-34h]
  unsigned __int8 *v66; // [sp+20h] [bp-2Ch]
  int v68; // [sp+2Ch] [bp-20h]
  int v69; // [sp+2Ch] [bp-20h]
  int *v70; // [sp+30h] [bp-1Ch]
  unsigned int v71; // [sp+34h] [bp-18h]
  unsigned __int8 *v72; // [sp+3Ch] [bp-10h]
  size_t v73; // [sp+44h] [bp-8h] BYREF

  v7 = 0;
  v10 = *a6;
  v11 = 0;
  v12 = 0;
  v13 = a6 + 1;
  v14 = 0;
  v63 = -1;
  v73 = 0;

LABEL_x887A:
  if ( !v10 )
  {
LABEL_x887C:
    if ( !a2 )
    {
      v25 = v73;
      v26 = *a3;

LABEL_x8BEE:
      *a5 = v26 - 1 < v25;
      if ( v26 - 1 < v25 )
      {
        v73 = *a3 - 1;
      }

      if ( !*a1 )
      {
        return 0;
      }
    }

    if ( !doapr_outch_part_0(a1, a2, &v73, a3, 0) )
    {
      return 0;
    }

    *a4 = v73 - 1;
    return 1;
  }

  while ( 2 )
  {
    if ( !a2 )
    {
      v25 = v73;
      v26 = *a3;
      if ( *a3 <= v73 )
      {
        goto LABEL_x8BEE;
      }
    }

    switch ( v12 )
    {
      case 0:
        if ( v10 == 37 )
        {
          v12 = 1;
        }
        else
        {
          v18 = a2 == nullptr;
          if ( !a2 )
          {
            v18 = *a1 == nullptr;
          }

          if ( v18 || !doapr_outch_part_0(a1, a2, &v73, a3, v10) )
          {
            return 0;
          }
        }

LABEL_x8A38:
        v10 = *v13++;
        if ( !v10 )
        {
          goto LABEL_x887C;
        }

        continue;

      case 1:
        switch ( v10 )
        {
          case ' ':
            v10 = *v13;
            v11 |= 4u;
            ++v13;
            goto LABEL_x887A;

          case '#':
            v10 = *v13;
            v11 |= 8u;
            ++v13;
            goto LABEL_x887A;

          case '+':
            v10 = *v13;
            v11 |= 2u;
            ++v13;
            goto LABEL_x887A;

          case '-':
            v11 |= 1u;
            goto LABEL_x8A38;

          case '0':
            v10 = *v13;
            v11 |= 16u;
            ++v13;
            goto LABEL_x887A;

          default:
            v12 = 2;
            goto LABEL_x887A;
        }

      case 2:
        if ( !ossl_ctype_check(v10, 4) )
        {
          v12 = 3;
          if ( v10 == 42 )
          {
            v10 = *v13++;
            v14 = *a7++;
          }

          goto LABEL_x887A;
        }

        v16 = v10 - 48;
        v10 = *v13++;
        v14 = v16 + 10 * v14;
        if ( !v10 )
        {
          goto LABEL_x887C;
        }

        continue;

      case 3:
        if ( v10 != 46 )
        {
          goto LABEL_x8A4A;
        }

        v10 = *v13;
        v12 = 4;
        ++v13;
        goto LABEL_x887A;

      case 4:
        if ( ossl_ctype_check(v10, 4) )
        {
          v17 = v10 - 48;
          v10 = *v13++;
          v63 = v17 + 10 * (v63 & ~(v63 >> 31));
          if ( !v10 )
          {
            goto LABEL_x887C;
          }
        }
        else
        {
          if ( v10 == 42 )
          {
            v12 = 5;
            v10 = *v13++;
            v63 = *a7++;
            goto LABEL_x887A;
          }

LABEL_x8A4A:
          v12 = 5;
        }

        continue;

      case 5:
        switch ( v10 )
        {
          case 'L':
            v10 = *v13;
            v7 = 3;
            ++v13;
            v12 = 6;
            if ( !v10 )
            {
              goto LABEL_x887C;
            }

            continue;

          case 'h':
            v7 = 1;
            v10 = *v13;
            v12 = 6;
            ++v13;
            goto LABEL_x887A;

          case 'j':
          case 'q':
            v10 = *v13;
            v7 = 4;
            goto LABEL_x8A8C;

          case 'l':
            v10 = *v13;
            if ( v10 == 108 )
            {
              v10 = v13[1];
              v7 = 4;
              ++v13;
            }
            else
            {
              v7 = 2;
            }

LABEL_x8A8C:
            ++v13;
            goto LABEL_x8A8E;

          case 'z':
            v10 = *v13;
            v7 = 5;
            ++v13;
            v12 = 6;
            if ( !v10 )
            {
              goto LABEL_x887C;
            }

            continue;

          default:
LABEL_x8A8E:
            v12 = 6;
            if ( !v10 )
            {
              goto LABEL_x887C;
            }

            continue;
        }

      case 6:
        switch ( v10 )
        {
          case '%':
            v44 = a2 == nullptr;
            if ( !a2 )
            {
              v44 = *a1 == nullptr;
            }

            if ( v44 || !doapr_outch_part_0(a1, a2, &v73, a3, 37) )
            {
              return 0;
            }

            goto LABEL_x8B6E;

          case 'E':
            LOBYTE(v11) = v11 | 0x20;
            goto LABEL_x8B88;

          case 'G':
            LOBYTE(v11) = v11 | 0x20;
            goto LABEL_x8B38;

          case 'X':
            LOBYTE(v11) = v11 | 0x20;
            goto LABEL_x8B16;

          case 'c':
            v43 = a2 == nullptr;
            if ( !a2 )
            {
              v43 = *a1 == nullptr;
            }

            if ( v43 || !doapr_outch_part_0(a1, a2, &v73, a3, *a7) )
            {
              return 0;
            }

            ++a7;
            goto LABEL_x8B6E;

          case 'd':
          case 'i':
            switch ( v7 )
            {
              case 1:
                LODWORD(v45) = *(__int16 *)a7++;
                v45 = (int)v45;
                break;

              case 4:
                v57 = (__int64 *)(((unsigned int)a7 + 7) & 0xFFFFFFF8);
                v45 = *v57;
                a7 = (int *)(v57 + 1);
                break;

              default:
                LODWORD(v45) = *a7++;
                v45 = (int)v45;
                break;
            }

            if ( !fmtint(a1, a2, &v73, a3, v45, 10u, v14, v63, v11) )
            {
              return 0;
            }

            goto LABEL_x8B6E;

          case 'e':
LABEL_x8B88:
            v23 = (_QWORD *)(((unsigned int)a7 + 7) & 0xFFFFFFF8);
            v24 = *v23;
            a7 = (int *)(v23 + 1);
            v22 = 1;
            goto LABEL_x8B54;

          case 'f':
            v41 = (_QWORD *)(((unsigned int)a7 + 7) & 0xFFFFFFF8);
            v42 = *v41;
            a7 = (int *)(v41 + 1);
            if ( !fmtfp(a1, a2, &v73, a3, v14, v63, v11, 0) )
            {
              return 0;
            }

            goto LABEL_x8B6E;

          case 'g':
LABEL_x8B38:
            v20 = (_QWORD *)(((unsigned int)a7 + 7) & 0xFFFFFFF8);
            v21 = *v20;
            a7 = (int *)(v20 + 1);
            v22 = 2;

LABEL_x8B54:
            if ( fmtfp(a1, a2, &v73, a3, v14, v63, v11, v22) )
            {
              goto LABEL_x8B6E;
            }

            return 0;

          case 'n':
            v40 = (_DWORD *)*a7++;
            *v40 = v73;
            goto LABEL_x8B6E;

          case 'o':
          case 'u':
          case 'x':
LABEL_x8B16:
            v19 = v11 | 0x40;
            switch ( v7 )
            {
              case 1:
                v28 = *(unsigned __int16 *)a7++;
                break;

              case 4:
                v46 = (__int64 *)(((unsigned int)a7 + 7) & 0xFFFFFFF8);
                v28 = *v46;
                a7 = (int *)(v46 + 1);
                break;

              default:
                v27 = *a7++;
                v28 = v27;
                break;
            }

            if ( v10 == 111 )
            {
              v29 = 8;
            }

            else if ( v10 == 117 )
            {
              v29 = 10;
            }
            else
            {
              v29 = 16;
            }

            if ( !fmtint(a1, a2, &v73, a3, v28, v29, v14, v63, v19) )
            {
              return 0;
            }

            goto LABEL_x8B6E;

          case 'p':
            if ( !fmtint(a1, a2, &v73, a3, (unsigned int)*a7, 16u, v14, v63, v11 | 8) )
            {
              return 0;
            }

            ++a7;
            goto LABEL_x8B6E;

          case 's':
            v30 = (const char *)*a7;
            v70 = a7 + 1;
            if ( v63 >= 0 )
            {
              goto LABEL_x8C88;
            }

            if ( a2 )
            {
              v63 = 2147483647;

LABEL_x8C88:
              if ( !v30 )
              {
                v30 = "<NULL>";
              }

LABEL_x8C90:
              v31 = OPENSSL_strnlen(v30, v63);
              v32 = v14 - v31;
              v33 = 2147483647;
              if ( (v14 | (v14 - v31)) < 0 )
              {
                v32 = 0;
              }
              else
              {
                v33 = 2147483647 - v32;
              }

              v34 = v63;
              v35 = v33 <= v63;
              if ( v33 <= v63 )
              {
                v33 = 2147483647;
              }
              else
              {
                v34 = v63 + v32;
              }

              v68 = v31;
              if ( v35 )
              {
                v63 = v33;
              }
              else
              {
                v63 = v34;
              }

              goto LABEL_x8CBE;
            }

            v63 = *a3;
            if ( !v30 )
            {
              v30 = "<NULL>";
            }

            if ( (*a3 & 2147483648) == 0 )
            {
              goto LABEL_x8C90;
            }

            v47 = OPENSSL_strnlen(v30, -1);
            v32 = v14 - v47;
            v68 = v47;
            if ( ((v14 - v47) | v14) < 0 )
            {
              if ( (v11 & 1) == 0 )
              {
                v32 = 0;
                v36 = 0;
                goto LABEL_x8F90;
              }

              v32 = 0;

LABEL_x8EDE:
              v32 = -v32;
              v36 = v68;
              if ( v68 )
              {
                v36 = 0;
                v71 = (unsigned int)v63 >> 31;
                goto LABEL_x8EF0;
              }

LABEL_x8FAE:
              if ( v32 >= 0 )
              {
                goto LABEL_x8F84;
              }

              if ( v36 >= v63 && !((unsigned int)v63 >> 31) )
              {
                goto LABEL_x8F84;
              }

              v59 = (int)a2;
              v60 = v36 - v32;
              if ( a2 )
              {
                v59 = 1;
              }

              v66 = v13;
              while ( 1 )
              {
                ++v36;
                if ( !(*a1 ? v59 | 1 : v59) )
                {
                  return 0;
                }

                if ( !doapr_outch_part_0(a1, a2, &v73, a3, 32) )
                {
                  return 0;
                }

                if ( v36 != v60 && (v36 < v63 || (unsigned int)v63 >> 31) )
                {
                  continue;
                }

                goto LABEL_x8F82;
              }
            }

LABEL_x8CBE:
            v36 = v11 & 1;
            if ( (v11 & 1) != 0 )
            {
              goto LABEL_x8EDE;
            }

            if ( v32 )
            {
              v71 = (unsigned int)v63 >> 31;
              if ( v63 )
              {
                v37 = (int)a2;
                if ( a2 )
                {
                  v37 = 1;
                }

                v72 = v13;
                while ( 1 )
                {
                  ++v36;
                  if ( *a1 )
                  {
                    v39 = v37 | 1;
                  }
                  else
                  {
                    v39 = v37;
                  }

                  if ( !v39 )
                  {
                    return 0;
                  }

                  if ( !doapr_outch_part_0(a1, a2, &v73, a3, 32) )
                  {
                    return 0;
                  }

                  if ( !--v32 )
                  {
                    break;
                  }

                  v38 = v63 < 0;
                  if ( v36 < v63 )
                  {
                    v38 = 1;
                  }

                  if ( !v38 )
                  {
                    v13 = v72;
                    goto LABEL_x8F90;
                  }
                }

                v13 = v72;
                if ( !v68 )
                {
                  goto LABEL_x8F84;
                }

                goto LABEL_x8EF0;
              }

LABEL_x8F84:
              a7 = v70;

LABEL_x8B6E:
              v7 = 0;
              v10 = *v13;
              v11 = 0;
              v12 = 0;
              v14 = 0;
              ++v13;
              v63 = -1;
              goto LABEL_x887A;
            }

            v36 = 0;

LABEL_x8F90:
            if ( !v68 )
            {
              goto LABEL_x8F84;
            }

            v71 = (unsigned int)v63 >> 31;

LABEL_x8EF0:
            if ( v36 < v63 )
            {
              v48 = (unsigned __int8)v71 | 1;
            }
            else
            {
              v48 = (unsigned __int8)v71;
            }

            if ( !v48 )
            {
              goto LABEL_x8F84;
            }

            v49 = v68;
            v50 = (int)a2;
            if ( a2 )
            {
              v50 = 1;
            }

            v69 = v32;
            v66 = v13;
            v51 = v50;
            v52 = &v30[v49];
            while ( 1 )
            {
              ++v36;
              v54 = *a1 ? v51 | 1 : v51;
              v56 = *v30++;
              v55 = v56;
              if ( !v54 )
              {
                return 0;
              }

              if ( !doapr_outch_part_0(a1, a2, &v73, a3, v55) )
              {
                return 0;
              }

              if ( v30 == v52 )
              {
                v32 = v69;
                v13 = v66;
                goto LABEL_x8FAE;
              }

              if ( v36 < v63 )
              {
                v53 = (unsigned __int8)v71 | 1;
              }
              else
              {
                v53 = (unsigned __int8)v71;
              }

              if ( !v53 )
              {
LABEL_x8F82:
                v13 = v66;
                goto LABEL_x8F84;
              }
            }

          case 'w':
            ++v13;
            goto LABEL_x8B6E;

          default:
            goto LABEL_x8B6E;
        }
    }
  }
}
