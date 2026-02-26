unsigned int __fastcall Curl_ftp_parselist(unsigned __int8 *a1, int a2, int a3, int *a4)
{
  unsigned int v6; // r7
  int *v7; // r5
  int v8; // r4
  unsigned int v9; // r6
  int v10; // r11
  int v11; // r1
  unsigned int v12; // r3
  int v13; // r1
  int v15; // r3
  int v16; // r2
  int v17; // r1
  int v18; // r3
  unsigned __int8 *v19; // r2
  int v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r2
  int v29; // r0
  int v30; // r2
  _DWORD *v31; // r3
  void *v32; // r0
  void *v33; // r0
  int v34; // r1
  int v35; // r3
  int inserted; // r1
  int v37; // r3
  int v38; // r1
  const char *v39; // r11
  int v40; // r2
  int v41; // r3
  int v42; // r1
  unsigned int v43; // r3
  int v44; // r2
  int v45; // r3
  int v46; // r3
  int v47; // r3
  int v48; // r3
  int v49; // r3
  int v50; // r3
  int v51; // r3
  int v52; // r3
  int v53; // r3
  int v54; // r3
  unsigned int v55; // r3
  int v56; // r3
  int v57; // r3
  int v58; // r3
  int v59; // kr04_4
  int v60; // r3
  bool v61; // zf
  int v62; // r3
  _DWORD *v63; // r1
  int *v64; // r0
  bool v65; // zf
  int v66; // r3
  int v67; // r3
  bool v68; // zf
  bool v69; // zf
  int v70; // r1
  const char *v71; // r11
  const unsigned __int16 *v72; // r1
  unsigned __int8 *v73; // r11
  unsigned __int8 *v74; // r0
  int v75; // r3
  int v76; // t1
  unsigned __int16 v77; // r2
  unsigned __int8 *v78; // r2
  int v79; // t1
  int v80; // r12
  int v81; // r2
  int v82; // r2
  int v83; // r1
  int v84; // r3
  __int64 v85; // r0
  char *v86; // r3
  bool v87; // cf
  __int64 v88; // r0
  __int64 v89; // r0
  bool v90; // cf
  int v91; // r2
  int v92; // r3
  int v93; // r0
  int v94; // r3
  int v95; // r2
  int v96; // r2
  int v97; // r3
  int v98; // r3
  int v99; // r1
  int v100; // r3
  __int64 v101; // [sp+0h] [bp-24h]
  _DWORD *v102; // [sp+14h] [bp-10h]
  char *endptr[2]; // [sp+1Ch] [bp-8h] BYREF

  v6 = a2 * a3;
  v7 = **(int ***)(*a4 + 34536);
  if ( !v7[3] )
  {
    if ( !*v7 )
    {
      if ( !v6 )
      {
        return v6;
      }

      if ( (unsigned int)*a1 - 48 <= 9 )
      {
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }

      *v7 = v15;
      goto LABEL_xEA78;
    }

    if ( v6 )
    {
LABEL_xEA78:
      v8 = v7[4];
      v9 = 0;
      v10 = *a1;
      if ( !v8 )
      {
        goto LABEL_xEC18;
      }

LABEL_xEA8A:
      v11 = *(_DWORD *)(v8 + 60);
      while ( 1 )
      {
        v12 = *(_DWORD *)(v8 + 68);
        *(_BYTE *)(v11 + v12++) = v10;
        v13 = *(_DWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 68) = v12;
        if ( v12 >= v13 - 1 )
        {
          v33 = Curl_crealloc(*(void **)(v8 + 60), v13 + 160);
          if ( !v33 )
          {
            Curl_fileinfo_dtor(0, v7[4]);
            v7[3] = 27;
            v7[4] = 0;
            PL_ERROR((int)a4, 27);
            return v6;
          }

          v34 = *(_DWORD *)(v8 + 64);
          *(_DWORD *)(v8 + 60) = v33;
          *(_DWORD *)(v8 + 64) = v34 + 160;
        }

        if ( *v7 == 1 )
        {
          switch ( v7[1] )
          {
            case 0:
              v58 = v7[2];
              if ( v58 )
              {
                if ( v58 == 1 )
                {
                  v70 = v7[5];
                  v7[5] = v70 + 1;
                  if ( v10 == 13 )
                  {
                    v84 = *(_DWORD *)(v8 + 68);
                    v7[5] = v70;
                    *(_DWORD *)(v8 + 68) = v84 - 1;
                  }

                  else if ( v10 == 10 )
                  {
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + v70) = 0;
                    v71 = *(const char **)(v8 + 60);
                    if ( strncmp("total ", v71, 6u) )
                    {
                      goto LABEL_xEDCE;
                    }

                    v72 = *_ctype_b_loc();
                    v73 = (unsigned __int8 *)(v71 + 6);
                    do
                    {
                      v74 = v73;
                      v76 = *v73++;
                      v75 = v76;
                      v77 = v72[v76];
                    }
                    while ( (v77 & 0x2000) != 0 );

                    if ( (v77 & 0x800) != 0 )
                    {
                      v78 = v74;
                      do
                      {
                        v79 = *++v78;
                        v75 = v79;
                      }
                      while ( (v72[v79] & 0x800) != 0 );
                    }

                    if ( v75 )
                    {
                      goto LABEL_xEDCE;
                    }

                    v7[1] = 1;
                    *(_DWORD *)(v8 + 68) = 0;
                  }
                }
              }
              else
              {
                if ( v10 == 116 )
                {
                  v58 = v7[5];
                  v7[2] = 1;
                }
                else
                {
                  v7[1] = 1;
                  --v9;
                }

                if ( v10 == 116 )
                {
                  ++v58;
                }
                else
                {
                  *(_DWORD *)(v8 + 68) = v58;
                }

                if ( v10 == 116 )
                {
                  v7[5] = v58;
                }
              }

              break;

            case 1:
              v59 = v7[1];
              switch ( v10 )
              {
                case '-':
                  *(_DWORD *)(v8 + 4) = 0;
                  goto LABEL_xF170;

                case 'D':
                  *(_DWORD *)(v8 + 4) = 7;
                  goto LABEL_xF170;

                case 'b':
                  *(_DWORD *)(v8 + 4) = 3;
                  goto LABEL_xF170;

                case 'c':
                  *(_DWORD *)(v8 + 4) = 4;
                  goto LABEL_xF170;

                case 'd':
                  *(_DWORD *)(v8 + 4) = 1;
                  goto LABEL_xF170;

                case 'l':
                  *(_DWORD *)(v8 + 4) = 2;
                  goto LABEL_xF170;

                case 'p':
                  *(_DWORD *)(v8 + 4) = 5;
                  goto LABEL_xF170;

                case 's':
                  *(_DWORD *)(v8 + 4) = 6;

LABEL_xF170:
                  v7[1] = 2;
                  v7[5] = 0;
                  v7[6] = 1;
                  goto LABEL_xEC04;

                default:
                  goto LABEL_xEDCE;
              }

            case 2:
              v55 = v7[5] + 1;
              v7[5] = v55;
              if ( v55 > 9 )
              {
                if ( v55 != 10 )
                {
                  break;
                }

                if ( v10 != 32 )
                {
                  goto LABEL_xEDCE;
                }

                *(_BYTE *)(*(_DWORD *)(v8 + 60) + 10) = 0;
                v16 = *(_DWORD *)(v8 + 60);
                v17 = v7[6];
                v18 = *(unsigned __int8 *)(v16 + v17);
                v19 = (unsigned __int8 *)(v16 + v17);
                if ( v18 == 114 )
                {
                  v20 = 256;
                }

                else if ( v18 == 45 )
                {
                  v20 = 0;
                }
                else
                {
                  v20 = 16777216;
                }

                v21 = v19[1];
                if ( v21 == 119 )
                {
                  v20 |= 128u;
                }

                else if ( v21 != 45 )
                {
                  v20 |= 16777216u;
                }

                v22 = v19[2];
                switch ( v22 )
                {
                  case 'x':
                    v20 |= 64u;
                    break;

                  case 's':
                    v20 |= 2112u;
                    break;

                  case 'S':
                    v20 |= 2048u;
                    break;

                  default:
                    if ( v22 != 45 )
                    {
                      v20 |= 16777216u;
                    }

                    break;
                }

                v23 = v19[3];
                if ( v23 == 114 )
                {
                  v20 |= 32u;
                }

                else if ( v23 != 45 )
                {
                  v20 |= 16777216u;
                }

                v24 = v19[4];
                if ( v24 == 119 )
                {
                  v20 |= 16u;
                }

                else if ( v24 != 45 )
                {
                  v20 |= 16777216u;
                }

                v25 = v19[5];
                switch ( v25 )
                {
                  case 'x':
                    v20 |= 8u;
                    break;

                  case 's':
                    v20 |= 1032u;
                    break;

                  case 'S':
                    v20 |= 1024u;
                    break;

                  default:
                    if ( v25 != 45 )
                    {
                      v20 |= 16777216u;
                    }

                    break;
                }

                v26 = v19[6];
                if ( v26 == 114 )
                {
                  v20 |= 4u;
                }

                else if ( v26 != 45 )
                {
                  v20 |= 16777216u;
                }

                v27 = v19[7];
                if ( v27 == 119 )
                {
                  v20 |= 2u;
                }

                else if ( v27 != 45 )
                {
                  v20 |= 16777216u;
                }

                v28 = v19[8];
                if ( v28 != 120 )
                {
                  if ( v28 != 116 )
                  {
                    if ( v28 == 84 )
                    {
                      v20 |= 512u;
                    }

                    else if ( v28 != 45 )
                    {
                      v20 |= 16777216u;
                    }

                    goto LABEL_xEBE2;
                  }

                  v20 |= 512u;
                }

                v20 |= 1u;

LABEL_xEBE2:
                if ( (v20 & 0x1000000) != 0 )
                {
                  goto LABEL_xEDCE;
                }

                v29 = v7[4];
                v30 = *(_DWORD *)(v29 + 56);
                *(_DWORD *)(v29 + 12) = v20;
                *(_DWORD *)(v29 + 56) = v30 | 8;
                v7[11] = v17;
                v7[5] = 0;
                v7[2] = 0;
                v7[1] = 3;
                break;
              }

              if ( !strchr("rwx-tTsS", v10) )
              {
                goto LABEL_xEDCE;
              }

              break;

            case 3:
              v45 = v7[2];
              if ( !v45 )
              {
                goto LABEL_xF296;
              }

              if ( v45 != 1 )
              {
                break;
              }

              v46 = v7[5] + 1;
              v7[5] = v46;
              if ( v10 == 32 )
              {
                *(_BYTE *)(*(_DWORD *)(v8 + 60) + v46 + v7[6] - 1) = 0;
                v93 = strtol((const char *)(*(_DWORD *)(v8 + 60) + v7[6]), endptr, 10);
                if ( !*endptr[0] && (unsigned int)(v93 + 2147483647) <= 4294967293 )
                {
                  v94 = v7[4];
                  v95 = *(_DWORD *)(v94 + 56);
                  *(_DWORD *)(v94 + 32) = v93;
                  *(_DWORD *)(v94 + 56) = v95 | 0x80;
                }

                v7[5] = 0;
                v7[6] = 0;
                v7[2] = 0;
                v7[1] = 4;
              }

              else if ( (unsigned int)(v10 - 48) > 9 )
              {
                goto LABEL_xEDCE;
              }

              break;

            case 4:
              v47 = v7[2];
              if ( !v47 )
              {
                goto LABEL_xED54;
              }

              if ( v47 == 1 )
              {
                v48 = v7[5] + 1;
                v7[5] = v48;
                if ( v10 == 32 )
                {
                  *(_BYTE *)(*(_DWORD *)(v8 + 60) + v48 + v7[6] - 1) = 0;
                  v49 = v7[6];
                  v7[2] = 0;
                  v7[5] = 0;
                  v7[6] = 0;
                  v7[8] = v49;
                  v7[1] = 5;
                }
              }

              break;

            case 5:
              v50 = v7[2];
              if ( !v50 )
              {
                goto LABEL_xED54;
              }

              if ( v50 == 1 )
              {
                v51 = v7[5] + 1;
                v7[5] = v51;
                if ( v10 == 32 )
                {
                  *(_BYTE *)(*(_DWORD *)(v8 + 60) + v51 + v7[6] - 1) = 0;
                  v52 = v7[6];
                  v7[2] = 0;
                  v7[5] = 0;
                  v7[6] = 0;
                  v7[9] = v52;
                  v7[1] = 6;
                }
              }

              break;

            case 6:
              v53 = v7[2];
              if ( v53 )
              {
                if ( v53 == 1 )
                {
                  v54 = v7[5] + 1;
                  v7[5] = v54;
                  if ( v10 == 32 )
                  {
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + v54 + v7[6] - 1) = 0;
                    v88 = strtoll((const char *)(*(_DWORD *)(v8 + 60) + v7[6]), endptr, 10);
                    v101 = v88;
                    if ( !*endptr[0] )
                    {
                      v89 = v88 + 9223372036854775807LL;
                      v90 = 1;
                      if ( HIDWORD(v89) == -1 )
                      {
                        v90 = (unsigned int)v89 <= 4294967293;
                      }

                      if ( v90 )
                      {
                        v91 = v7[4];
                        v92 = *(_DWORD *)(v91 + 56);
                        *(_QWORD *)(v91 + 24) = v101;
                        *(_DWORD *)(v91 + 56) = v92 | 0x40;
                      }
                    }

                    v7[5] = 0;
                    v7[6] = 0;
                    v7[2] = 0;
                    v7[1] = 7;
                  }

                  else if ( ((*_ctype_b_loc())[v10] & 0x800) == 0 )
                  {
                    goto LABEL_xEDCE;
                  }
                }

                break;
              }

LABEL_xF296:
              if ( v10 == 32 )
              {
                break;
              }

              if ( (unsigned int)(v10 - 48) > 9 )
              {
                goto LABEL_xEDCE;
              }

              goto LABEL_xED5C;

            case 7:
              switch ( v7[2] )
              {
                case 0:
                  if ( v10 == 32 )
                  {
                    goto LABEL_xEC04;
                  }

                  if ( ((*_ctype_b_loc())[v10] & 8) != 0 )
                  {
                    goto LABEL_xED5C;
                  }

                  goto LABEL_xEDCE;

                case 1:
                  ++v7[5];
                  if ( v10 == 32 )
                  {
                    goto LABEL_xF100;
                  }

                  goto LABEL_xF0A8;

                case 2:
                  ++v7[5];
                  if ( v10 == 32 )
                  {
                    goto LABEL_xEC04;
                  }

                  if ( ((*_ctype_b_loc())[v10] & 8) != 0 )
                  {
                    goto LABEL_xF14C;
                  }

                  goto LABEL_xEDCE;

                case 3:
                  ++v7[5];
                  if ( v10 == 32 )
                  {
                    goto LABEL_xF240;
                  }

LABEL_xF0A8:
                  if ( ((*_ctype_b_loc())[v10] & 8) == 0 && v10 != 46 )
                  {
                    goto LABEL_xEDCE;
                  }

                  goto LABEL_xEC04;

                case 4:
                  ++v7[5];
                  if ( v10 == 32 )
                  {
                    goto LABEL_xEC04;
                  }

                  if ( ((*_ctype_b_loc())[v10] & 8) == 0 )
                  {
                    goto LABEL_xEDCE;
                  }

                  v7[2] = 5;
                  goto LABEL_xEC04;

                case 5:
                  v60 = v7[5] + 1;
                  v7[5] = v60;
                  if ( v10 == 32 )
                  {
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + v60 + v7[6] - 1) = 0;
                    v96 = *(_DWORD *)(v8 + 4);
                    v97 = v7[6];
                    v7[2] = 0;
                    v7[10] = v97;
                    if ( v96 == 2 )
                    {
                      v98 = 9;
                    }
                    else
                    {
                      v98 = 8;
                    }

                    v7[1] = v98;
                  }

                  else if ( ((*_ctype_b_loc())[v10] & 8) == 0 )
                  {
                    v61 = v10 == 58;
                    if ( v10 != 58 )
                    {
                      v61 = v10 == 46;
                    }

                    if ( !v61 )
                    {
                      goto LABEL_xEDCE;
                    }
                  }

                  break;

                default:
                  goto LABEL_xEC04;
              }

              break;

            case 8:
              v56 = v7[2];
              if ( v56 == 1 )
              {
                v80 = v7[5] + 1;
                v7[5] = v80;
                if ( v10 == 13 )
                {
LABEL_xF100:
                  v7[2] = 2;
                }

                else if ( v10 == 10 )
                {
                  *(_BYTE *)(*(_DWORD *)(v8 + 60) + v80 + v7[6] - 1) = 0;
                  v81 = v7[6];
                  v7[1] = 1;
                  v7[7] = v81;
                  inserted = ftp_pl_insert_finfo(a4, (_DWORD *)v8);
                  if ( inserted )
                  {
                    goto LABEL_xEF28;
                  }
                }

                break;
              }

              if ( v56 )
              {
                if ( v56 == 2 )
                {
                  if ( v10 != 10 )
                  {
                    goto LABEL_xEDCE;
                  }

                  *(_BYTE *)(*(_DWORD *)(v8 + 60) + v7[6] + v7[5] - 1) = 0;
                  v57 = v7[6];
                  v7[1] = 1;
                  v7[7] = v57;
                  inserted = ftp_pl_insert_finfo(a4, (_DWORD *)v8);
                  if ( inserted )
                  {
LABEL_xEF28:
                    PL_ERROR((int)a4, inserted);
                    return v6;
                  }
                }

                break;
              }

LABEL_xED54:
              if ( v10 == 32 )
              {
                break;
              }

LABEL_xED5C:
              v44 = *(_DWORD *)(v8 + 68);
              ++v9;
              v7[5] = 1;
              v7[2] = 1;
              v7[6] = v44 - 1;
              if ( v6 <= v9 )
              {
                return v6;
              }

              goto LABEL_xEC0C;

            case 9:
              switch ( v7[2] )
              {
                case 0:
                  goto LABEL_xED54;

                case 1:
                  ++v7[5];
                  if ( v10 == 32 )
                  {
                    goto LABEL_xF100;
                  }

                  v69 = v10 == 13;
                  if ( v10 != 13 )
                  {
                    v69 = v10 == 10;
                  }

                  if ( !v69 )
                  {
                    goto LABEL_xEC04;
                  }

                  goto LABEL_xEDCE;

                case 2:
                  ++v7[5];
                  if ( v10 != 45 )
                  {
                    goto LABEL_xF222;
                  }

LABEL_xF14C:
                  v7[2] = 3;
                  goto LABEL_xEC04;

                case 3:
                  ++v7[5];
                  if ( v10 != 62 )
                  {
                    goto LABEL_xF222;
                  }

LABEL_xF240:
                  v7[2] = 4;
                  goto LABEL_xEC04;

                case 4:
                  v67 = v7[5] + 1;
                  v7[5] = v67;
                  if ( v10 == 32 )
                  {
                    v99 = v7[6];
                    v7[2] = 5;
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + v67 + v99 - 4) = 0;
                    v100 = v7[6];
                    v7[5] = 0;
                    v7[6] = 0;
                    v7[7] = v100;
                  }
                  else
                  {
LABEL_xF222:
                    v68 = v10 == 13;
                    if ( v10 != 13 )
                    {
                      v68 = v10 == 10;
                    }

                    if ( v68 )
                    {
LABEL_xEDCE:
                      PL_ERROR((int)a4, 87);
                      return v6;
                    }

LABEL_xED34:
                    v7[2] = 1;
                  }

                  break;

                case 5:
                  v65 = v10 == 10;
                  if ( v10 != 10 )
                  {
                    v65 = v10 == 13;
                  }

                  if ( v65 )
                  {
                    goto LABEL_xEDCE;
                  }

                  v7[2] = 6;
                  v66 = *(_DWORD *)(v8 + 68);
                  v7[5] = 1;
                  v7[6] = v66 - 1;
                  goto LABEL_xEC04;

                case 6:
                  v62 = v7[5] + 1;
                  v7[5] = v62;
                  if ( v10 == 13 )
                  {
                    v7[2] = 7;
                  }

                  else if ( v10 == 10 )
                  {
                    v63 = (_DWORD *)v8;
                    v64 = a4;
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + v62 + v7[6] - 1) = 0;

LABEL_xF1DE:
                    v7[12] = v7[6];
                    inserted = ftp_pl_insert_finfo(v64, v63);
                    if ( inserted )
                    {
                      goto LABEL_xEF28;
                    }

                    v7[1] = 1;
                  }

                  goto LABEL_xEC04;

                case 7:
                  if ( v10 != 10 )
                  {
                    goto LABEL_xEDCE;
                  }

                  v63 = (_DWORD *)v8;
                  v64 = a4;
                  *(_BYTE *)(*(_DWORD *)(v8 + 60) + v7[6] + v7[5] - 1) = 0;
                  goto LABEL_xF1DE;

                default:
                  goto LABEL_xEC04;
              }

              break;

            default:
              break;
          }
        }
        else
        {
          if ( *v7 != 2 )
          {
            return ++v6;
          }

          switch ( v7[1] )
          {
            case 0:
              v43 = v7[5] + 1;
              v7[5] = v43;
              if ( v43 > 8 )
              {
                if ( v43 != 9 || v10 != 32 )
                {
                  goto LABEL_xEDCE;
                }

                v7[1] = 1;
                v7[2] = 0;
              }

              else if ( !strchr("0123456789-", v10) )
              {
                goto LABEL_xEDCE;
              }

              break;

            case 1:
              v41 = v7[2];
              v42 = v7[5] + 1;
              v7[5] = v42;
              if ( v41 )
              {
                if ( v41 == 1 )
                {
                  if ( v10 == 32 )
                  {
                    v82 = v7[6];
                    v83 = *(_DWORD *)(v8 + 60) + v42 + v82;
                    v7[10] = v82;
                    *(_BYTE *)(v83 - 1) = 0;
                    v7[2] = 0;
                    v7[5] = 0;
                    v7[1] = 2;
                  }

                  else if ( !strchr("APM0123456789:", v10) )
                  {
                    goto LABEL_xEDCE;
                  }
                }

                break;
              }

              if ( ((*_ctype_b_loc())[v10] & 0x2000) != 0 )
              {
                break;
              }

              goto LABEL_xED34;

            case 2:
              v37 = v7[2];
              if ( !v37 )
              {
                goto LABEL_xED54;
              }

              if ( v37 != 1 )
              {
                break;
              }

              v38 = v7[5] + 1;
              v7[5] = v38;
              if ( v10 != 32 )
              {
                break;
              }

              *(_BYTE *)(*(_DWORD *)(v8 + 60) + v38 + v7[6] - 1) = 0;
              v39 = (const char *)(*(_DWORD *)(v8 + 60) + v7[6]);
              if ( !strcmp("<DIR>", v39) )
              {
                v40 = v7[4];
                *(_DWORD *)(v8 + 4) = 1;
                *(_QWORD *)(v8 + 24) = 0;
              }
              else
              {
                v85 = strtoll(v39, endptr, 10);
                v86 = endptr[0];
                *(_QWORD *)(v8 + 24) = v85;
                if ( *v86 )
                {
                  goto LABEL_xEDCE;
                }

                v87 = 1;
                if ( (unsigned __int64)(v85 + 9223372036854775807LL) >> 32 == -1 )
                {
                  v87 = (unsigned int)(v85 - 1) <= 4294967293;
                }

                if ( !v87 && *_errno_location() == 34 )
                {
                  goto LABEL_xEDCE;
                }

                v40 = v7[4];
                *(_DWORD *)(v40 + 4) = 0;
              }

              *(_DWORD *)(v40 + 56) |= 64u;
              v7[5] = 0;
              v7[2] = 0;
              v7[1] = 3;
              break;

            case 3:
              v35 = v7[2];
              switch ( v35 )
              {
                case 1:
                  ++v7[5];
                  if ( v10 == 13 )
                  {
                    v7[2] = 2;
                    *(_BYTE *)(*(_DWORD *)(v8 + 60) + *(_DWORD *)(v8 + 68) - 1) = 0;
                  }

                  else if ( v10 == 10 )
                  {
                    *(_BYTE *)(*(_DWORD *)(v8 + 68) + *(_DWORD *)(v8 + 60) - 1) = 0;
                    v7[7] = v7[6];
                    inserted = ftp_pl_insert_finfo(a4, (_DWORD *)v8);
                    if ( inserted )
                    {
                      goto LABEL_xEF28;
                    }

LABEL_xECB2:
                    v7[1] = inserted;
                    v7[2] = inserted;
                    goto LABEL_xEC04;
                  }

                  break;

                case 0:
                  goto LABEL_xED54;

                case 2:
                  if ( v10 != 10 )
                  {
                    goto LABEL_xEDCE;
                  }

                  v7[7] = v7[6];
                  inserted = ftp_pl_insert_finfo(a4, (_DWORD *)v8);
                  if ( inserted )
                  {
                    goto LABEL_xEF28;
                  }

                  goto LABEL_xECB2;
              }

              break;

            default:
              break;
          }
        }

LABEL_xEC04:
        if ( v6 <= ++v9 )
        {
          return v6;
        }

LABEL_xEC0C:
        v8 = v7[4];
        v10 = a1[v9];
        if ( v8 )
        {
          goto LABEL_xEA8A;
        }

LABEL_xEC18:
        v31 = Curl_fileinfo_alloc();
        v7[4] = (int)v31;
        if ( !v31 )
        {
          v7[3] = 27;
          return v6;
        }

        v102 = v31;
        v32 = Curl_cmalloc(160u);
        v8 = v7[4];
        v102[15] = v32;
        v11 = *(_DWORD *)(v8 + 60);
        if ( !v11 )
        {
          PL_ERROR((int)a4, 27);
          return v6;
        }

        *(_DWORD *)(v8 + 64) = 160;
        v7[6] = 0;
        v7[5] = 0;
      }
    }
  }

  return v6;
}
