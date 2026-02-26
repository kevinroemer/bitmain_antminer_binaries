int curl_formadd(_DWORD *a1, _DWORD **a2, ...)
{
  const char **v2; // r8
  _DWORD *v3; // r0
  _DWORD *v4; // r10
  const char *v5; // r9
  int v6; // r6
  int *v7; // r4
  const char **v8; // r5
  int v9; // r2
  int v10; // r3
  int v11; // r7
  _DWORD *v12; // r4
  int v13; // r3
  int v14; // r3
  int v15; // r3
  _DWORD *v16; // r0
  _DWORD *v17; // r4
  const char *v19; // r3
  _DWORD *v20; // r4
  _DWORD *v21; // r7
  const char *v22; // r10
  int v23; // r3
  int v24; // r5
  void *v25; // r11
  const void *v26; // r6
  size_t v27; // r1
  const char *v28; // r6
  size_t v29; // r8
  int v30; // r9
  _DWORD *v31; // r0
  void *v32; // r3
  size_t v33; // r0
  const char *v34; // r2
  _DWORD *v35; // r8
  _DWORD *v36; // r6
  int v37; // r3
  int v38; // r3
  int v39; // r3
  const char *v40; // r3
  const char *v41; // r2
  const char *v42; // r3
  const char **v43; // r3
  const char *v44; // r3
  const char *v45; // r3
  const char *v46; // r2
  const char *v47; // r0
  char *v48; // r2
  _DWORD *v49; // r0
  char *v50; // r2
  const char *v51; // r3
  const char *v52; // r3
  const char *v53; // r0
  char *v54; // r0
  const char *v55; // r3
  const char *v56; // r3
  const char *v57; // r0
  char *v58; // r0
  const char *v59; // r0
  char *v60; // r2
  _DWORD *v61; // r0
  const char *v62; // r3
  const char *v63; // r3
  const char *v64; // r3
  _DWORD *v65; // r2
  const char *v66; // r5
  const char *v67; // r3
  int v68; // r11
  int v69; // r9
  size_t v70; // r8
  const char *v71; // r6
  size_t v72; // r0
  int v73; // r0
  size_t v74; // r1
  void *v75; // r0
  char *v76; // r0
  const char *v77; // r3
  char *v78; // r0
  void *ptrb; // [sp+4h] [bp-34h]
  char *ptr; // [sp+4h] [bp-34h]
  char *ptra; // [sp+4h] [bp-34h]
  __int64 s; // [sp+8h] [bp-30h]
  char *sa; // [sp+8h] [bp-30h]
  int v84; // [sp+14h] [bp-24h]
  char *(*v85)(const char *); // [sp+14h] [bp-24h]
  int v86; // [sp+18h] [bp-20h]
  int v87; // [sp+1Ch] [bp-1Ch]
  int v88; // [sp+20h] [bp-18h]
  int v89; // [sp+24h] [bp-14h]
  _DWORD *v90; // [sp+28h] [bp-10h]
  va_list varg_r2; // [sp+60h] [bp+28h] BYREF

  va_start(varg_r2, a2);
  va_copy(v2, varg_r2);
  v3 = Curl_ccalloc(1u, 72u);
  v4 = v3;
  if ( !v3 )
  {
    return 1;
  }

  v5 = nullptr;
  v6 = 0;
  v7 = nullptr;
  v8 = (const char **)v3;

LABEL_xA708:
  while ( 1 )
  {
    v9 = v7 ? v6 : 0;
    if ( !v9 )
    {
      break;
    }

    while ( 2 )
    {
      v10 = *v7;
      v5 = (const char *)v7[1];
      v7 += 2;
      if ( v10 == 17 )
      {
        v6 = 0;
      }
      else
      {
LABEL_xA724:
        switch ( v10 )
        {
          case 1:
            goto LABEL_xA7F8;

          case 2:
            v8[10] = (const char *)((unsigned int)v8[10] | 4);

LABEL_xA7F8:
            if ( *v8 )
            {
              goto LABEL_xA768;
            }

            v19 = v5;
            if ( !v6 )
            {
              v19 = *v2++;
            }

            if ( !v19 )
            {
              goto LABEL_xAC24;
            }

            if ( v7 )
            {
              v9 = v6;
            }
            else
            {
              v9 = 0;
            }

            *v8 = v19;
            if ( !v9 )
            {
              goto LABEL_xA822;
            }

            continue;

          case 3:
            if ( v8[2] )
            {
              goto LABEL_xA768;
            }

            v40 = v5;
            if ( !v6 )
            {
              v40 = *v2++;
            }

            v8[2] = v40;
            goto LABEL_xA708;

          case 4:
            goto LABEL_xA760;

          case 5:
            v8[10] = (const char *)((unsigned int)v8[10] | 8);

LABEL_xA760:
            if ( v8[3] )
            {
              goto LABEL_xA768;
            }

            v64 = v5;
            if ( !v6 )
            {
              v64 = *v2++;
            }

            if ( !v64 )
            {
              goto LABEL_xAC24;
            }

            goto LABEL_xABCE;

          case 6:
            v56 = v5;
            if ( !v6 )
            {
              v56 = *v2++;
            }

            v8[6] = v56;
            v8[7] = nullptr;
            goto LABEL_xA708;

          case 7:
            if ( ((unsigned int)v8[10] & 0xA) != 0 )
            {
              goto LABEL_xA768;
            }

            v53 = v5;
            if ( !v6 )
            {
              v53 = *v2++;
            }

            if ( !v53 )
            {
              goto LABEL_xAC24;
            }

            v54 = Curl_cstrdup(v53);
            v8[3] = v54;
            if ( !v54 )
            {
              goto LABEL_xAD16;
            }

            v55 = v8[10];
            *((_BYTE *)v8 + 16) = 1;
            v8[10] = (const char *)((unsigned int)v55 | 2);
            goto LABEL_xA708;

          case 8:
            if ( v6 )
            {
              v11 = 6;
              goto LABEL_xA76C;
            }

            v7 = (int *)*v2++;
            if ( !v7 )
            {
              goto LABEL_xAC24;
            }

            v6 = 1;
            goto LABEL_xA708;

          case 10:
            v59 = v5;
            if ( !v6 )
            {
              v59 = *v2++;
            }

            if ( v8[3] )
            {
              if ( ((unsigned int)v8[10] & 1) == 0 )
              {
                goto LABEL_xA768;
              }

              if ( !v59 )
              {
LABEL_xAC24:
                v11 = 3;
                goto LABEL_xA76C;
              }

              v60 = Curl_cstrdup(v59);
              if ( !v60 )
              {
                goto LABEL_xAD16;
              }

              ptra = v60;
              v61 = Curl_ccalloc(1u, 72u);
              v50 = ptra;
              if ( !v61 )
              {
                goto LABEL_xAD94;
              }

              v62 = v8[17];
              v61[3] = ptra;
              v61[10] = 1;
              v61[17] = v62;
              *((_BYTE *)v61 + 16) = 1;
              v8[17] = (const char *)v61;
              v8 = (const char **)v61;
            }
            else
            {
              if ( !v59 )
              {
                goto LABEL_xAC24;
              }

              v76 = Curl_cstrdup(v59);
              v8[3] = v76;
              if ( !v76 )
              {
                goto LABEL_xAD16;
              }

              v77 = v8[10];
              *((_BYTE *)v8 + 16) = 1;
              v8[10] = (const char *)((unsigned int)v77 | 1);
            }

            goto LABEL_xA708;

          case 11:
          case 16:
            v57 = v5;
            if ( v6 )
            {
              if ( v8[13] )
              {
                goto LABEL_xA768;
              }
            }
            else
            {
              v57 = *v2++;
              if ( v8[13] )
              {
                goto LABEL_xA768;
              }
            }

            v58 = Curl_cstrdup(v57);
            v8[13] = v58;
            if ( !v58 )
            {
              goto LABEL_xAD16;
            }

            *((_BYTE *)v8 + 56) = 1;
            goto LABEL_xA708;

          case 12:
            v63 = v8[11];
            v8[10] = (const char *)((unsigned int)v8[10] | 0x30);
            if ( v63 )
            {
              goto LABEL_xA768;
            }

            v64 = v5;
            if ( !v6 )
            {
              v64 = *v2++;
            }

            if ( !v64 )
            {
              goto LABEL_xAC24;
            }

            v8[11] = v64;

LABEL_xABCE:
            v8[3] = v64;
            goto LABEL_xA708;

          case 13:
            if ( v8[12] )
            {
              goto LABEL_xA768;
            }

            v52 = v5;
            if ( !v6 )
            {
              v52 = *v2++;
            }

            v8[12] = v52;
            goto LABEL_xA708;

          case 14:
            v47 = v5;
            if ( !v6 )
            {
              v47 = *v2++;
            }

            if ( v8[8] )
            {
              if ( ((unsigned int)v8[10] & 1) == 0 )
              {
                goto LABEL_xA768;
              }

              if ( !v47 )
              {
                goto LABEL_xAC24;
              }

              v48 = Curl_cstrdup(v47);
              if ( !v48 )
              {
                goto LABEL_xAD16;
              }

              ptr = v48;
              v49 = Curl_ccalloc(1u, 72u);
              v50 = ptr;
              if ( !v49 )
              {
LABEL_xAD94:
                v11 = 1;
                Curl_cfree(v50);

LABEL_xA76C:
                v12 = v4;
                while ( 2 )
                {
                  while ( 2 )
                  {
                    if ( *((_BYTE *)v12 + 4) )
                    {
                      Curl_cfree((void *)*v12);
                      v13 = *((unsigned __int8 *)v12 + 16);
                      *v12 = 0;
                      *((_BYTE *)v12 + 4) = 0;
                      if ( v13 )
                      {
LABEL_xA79E:
                        Curl_cfree((void *)v12[3]);
                        v14 = *((unsigned __int8 *)v12 + 36);
                        v12[3] = 0;
                        *((_BYTE *)v12 + 16) = 0;
                        if ( v14 )
                        {
                          goto LABEL_xA7B0;
                        }

LABEL_xA77C:
                        if ( !*((_BYTE *)v12 + 56) )
                        {
                          goto LABEL_xA782;
                        }

                        break;
                      }
                    }

                    else if ( *((_BYTE *)v12 + 16) )
                    {
                      goto LABEL_xA79E;
                    }

                    if ( !*((_BYTE *)v12 + 36) )
                    {
                      goto LABEL_xA77C;
                    }

LABEL_xA7B0:
                    Curl_cfree((void *)v12[8]);
                    v15 = *((unsigned __int8 *)v12 + 56);
                    v12[8] = 0;
                    *((_BYTE *)v12 + 36) = 0;
                    if ( !v15 )
                    {
LABEL_xA782:
                      v12 = (_DWORD *)v12[17];
                      if ( !v12 )
                      {
                        goto LABEL_xA7D6;
                      }

                      continue;
                    }

                    break;
                  }

                  Curl_cfree((void *)v12[13]);
                  v12[13] = 0;
                  *((_BYTE *)v12 + 56) = 0;
                  v12 = (_DWORD *)v12[17];
                  if ( !v12 )
                  {
                    goto LABEL_xA7D6;
                  }

                  continue;
                }
              }

              v51 = v8[17];
              v49[8] = ptr;
              v49[10] = 1;
              v49[17] = v51;
              *((_BYTE *)v49 + 36) = 1;
              v8[17] = (const char *)v49;
              v8 = (const char **)v49;
            }
            else
            {
              if ( !v47 )
              {
                goto LABEL_xAC24;
              }

              v78 = Curl_cstrdup(v47);
              v8[8] = v78;
              if ( !v78 )
              {
LABEL_xAD16:
                v11 = 1;
                goto LABEL_xA76C;
              }

              *((_BYTE *)v8 + 36) = 1;
            }

            break;

          case 15:
            v46 = v5;
            if ( v6 )
            {
              if ( v8[16] )
              {
                goto LABEL_xA768;
              }
            }
            else
            {
              v46 = *v2++;
              if ( v8[16] )
              {
LABEL_xA768:
                v11 = 2;
                goto LABEL_xA76C;
              }
            }

            v8[16] = v46;
            goto LABEL_xA708;

          case 19:
            v44 = v8[15];
            v8[10] = (const char *)((unsigned int)v8[10] | 0x40);
            if ( v44 )
            {
              goto LABEL_xA768;
            }

            v45 = v5;
            if ( !v6 )
            {
              v45 = *v2++;
            }

            if ( !v45 )
            {
              goto LABEL_xAC24;
            }

            v8[15] = v45;
            v8[3] = v45;
            goto LABEL_xA708;

          case 20:
            v41 = v5;
            v8[10] = (const char *)((unsigned int)v8[10] | 0x80);
            v42 = nullptr;
            if ( !v6 )
            {
              v43 = (const char **)(((unsigned int)v2 + 7) & 0xFFFFFFF8);
              v41 = *v43;
              v2 = v43 + 2;
              v42 = v43[1];
            }

            v8[6] = v41;
            v8[7] = v42;
            goto LABEL_xA708;

          default:
            v11 = 4;
            goto LABEL_xA76C;
        }
      }

      break;
    }
  }

LABEL_xA822:
  v10 = (int)*v2++;
  if ( v10 != 17 )
  {
    goto LABEL_xA724;
  }

  v90 = v4;
  v20 = v4;
  v21 = (_DWORD *)v9;
  v22 = (const char *)v9;
  while ( 1 )
  {
    if ( (!*v20 || !v20[3]) && !v21
      || *((_QWORD *)v20 + 3) && (v20[10] & 1) != 0
      || (v23 = v20[10], (v23 & 9) == 9)
      || !v20[11] && (v23 & 0x30) == 48
      || (v23 & 0xA) == 10 )
    {
      v4 = v90;
      v35 = v20;
      v11 = 5;
      goto LABEL_xA984;
    }

    if ( (v23 & 0x11) != 0 && !v20[8] )
    {
      if ( (v23 & 0x10) != 0 )
      {
        v66 = (const char *)v20[13];
      }
      else
      {
        v66 = (const char *)v20[3];
      }

      v67 = "application/octet-stream";
      if ( v22 )
      {
        v67 = v22;
      }

      sa = (char *)v67;
      v85 = Curl_cstrdup;
      if ( v66 )
      {
        v68 = 0;
        while ( 1 )
        {
          v69 = 2 * v68;
          v70 = strlen(v66);
          v71 = ctts_22888[2 * v68++];
          v72 = strlen(v71);
          if ( v70 >= v72 && curl_strequal(&v66[v70 - v72], v71) )
          {
            break;
          }

          if ( v68 == 6 )
          {
            goto LABEL_xACCC;
          }
        }

        sa = ctts_22888[v69 + 1];
      }

LABEL_xACCC:
      v73 = (int)v85(sa);
      v20[8] = v73;
      if ( !v73 )
      {
LABEL_xAD1C:
        v4 = v90;
        v35 = v20;
        v11 = 1;
        goto LABEL_xA984;
      }

      *((_BYTE *)v20 + 36) = 1;
    }

    v24 = v20[10];
    if ( (v24 & 4) == 0 && v90 == v20 )
    {
      break;
    }

LABEL_xA890:
    if ( (v24 & 0x6B) != 0 )
    {
      v25 = (void *)v20[3];
    }
    else
    {
      v26 = (const void *)v20[3];
      if ( v26 )
      {
        v27 = v20[6];
        if ( !v27 )
        {
          v27 = strlen((const char *)v20[3]) + 1;
        }

        v25 = Curl_memdup(v26, v27);
        v20[3] = v25;
        if ( !v25 )
        {
          goto LABEL_xAD1C;
        }

        v24 = v20[10];
        *((_BYTE *)v20 + 16) = 1;
      }
      else
      {
        v25 = nullptr;
      }
    }

    v28 = (const char *)*v20;
    v29 = v20[2];
    v30 = v20[12];
    s = *((_QWORD *)v20 + 3);
    v84 = v20[11];
    v86 = v20[8];
    v87 = v20[16];
    v88 = v20[13];
    v89 = v20[15];
    v31 = Curl_ccalloc(1u, 64u);
    v32 = v31;
    if ( !v31 )
    {
      goto LABEL_xAD1C;
    }

    v31[1] = v28;
    v33 = (size_t)v28;
    if ( v28 )
    {
      v33 = v29;
      if ( !v29 )
      {
        ptrb = v32;
        v33 = strlen(v28);
        v32 = ptrb;
      }
    }

    *((_DWORD *)v32 + 2) = v33;
    *((_DWORD *)v32 + 5) = v84;
    *((_DWORD *)v32 + 10) = v24 | 0x80;
    *((_DWORD *)v32 + 3) = v25;
    *((_DWORD *)v32 + 7) = v86;
    *((_QWORD *)v32 + 7) = s;
    *((_DWORD *)v32 + 6) = v30;
    *((_DWORD *)v32 + 8) = v87;
    *((_DWORD *)v32 + 11) = v88;
    *((_DWORD *)v32 + 12) = v89;
    if ( v21 )
    {
      *((_DWORD *)v32 + 9) = v21[9];
      v21[9] = v32;
    }
    else
    {
      v65 = *a2;
      if ( !*a2 )
      {
        v65 = a1;
      }

      *v65 = v32;
      *a2 = v32;
    }

    v34 = (const char *)v20[8];
    v20 = (_DWORD *)v20[17];
    if ( v34 )
    {
      v22 = v34;
    }

    if ( !v20 )
    {
      v11 = 0;
      v16 = v90;
      goto LABEL_xA7D8;
    }

    v21 = v32;
  }

  if ( *v90 )
  {
    v74 = v90[2];
    if ( !v74 )
    {
      v74 = strlen((const char *)*v90) + 1;
    }

    v75 = Curl_memdup((const void *)*v90, v74);
    *v90 = v75;
    if ( v75 )
    {
      v24 = v90[10];
      *((_BYTE *)v90 + 4) = 1;
      goto LABEL_xA890;
    }
  }

  v4 = v90;
  v11 = 1;
  v35 = v90;

LABEL_xA984:
  v36 = v35;
  while ( 2 )
  {
    if ( !*((_BYTE *)v36 + 4) )
    {
      if ( *((_BYTE *)v36 + 16) )
      {
        goto LABEL_xA9C2;
      }

LABEL_xA998:
      if ( *((_BYTE *)v36 + 36) )
      {
        goto LABEL_xA9D4;
      }

LABEL_xA99E:
      if ( *((_BYTE *)v36 + 56) )
      {
        goto LABEL_xA9E8;
      }

      goto LABEL_xA9A4;
    }

    Curl_cfree((void *)*v36);
    v37 = *((unsigned __int8 *)v36 + 16);
    *v36 = 0;
    *((_BYTE *)v36 + 4) = 0;
    if ( !v37 )
    {
      goto LABEL_xA998;
    }

LABEL_xA9C2:
    Curl_cfree((void *)v36[3]);
    v38 = *((unsigned __int8 *)v36 + 36);
    v36[3] = 0;
    *((_BYTE *)v36 + 16) = 0;
    if ( !v38 )
    {
      goto LABEL_xA99E;
    }

LABEL_xA9D4:
    Curl_cfree((void *)v36[8]);
    v39 = *((unsigned __int8 *)v36 + 56);
    v36[8] = 0;
    *((_BYTE *)v36 + 36) = 0;
    if ( v39 )
    {
LABEL_xA9E8:
      Curl_cfree((void *)v36[13]);
      v36[13] = 0;
      *((_BYTE *)v36 + 56) = 0;
    }

LABEL_xA9A4:
    v36 = (_DWORD *)v36[17];
    if ( v36 )
    {
      continue;
    }

    break;
  }

LABEL_xA7D6:
  v16 = v4;
  do
  {
LABEL_xA7D8:
    v17 = (_DWORD *)v16[17];
    Curl_cfree(v16);
    v16 = v17;
  }
  while ( v17 );

  return v11;
}
