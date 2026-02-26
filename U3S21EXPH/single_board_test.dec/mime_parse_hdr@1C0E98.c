int *__fastcall mime_parse_hdr(_DWORD *a1)
{
  int v2; // r8
  _DWORD *v3; // r7
  const unsigned __int16 **v4; // r0
  int v5; // r3
  int v6; // r1
  bool v7; // zf
  int v8; // r6
  unsigned __int8 *v9; // r10
  unsigned __int8 *v10; // r4
  bool v11; // zf
  const unsigned __int16 **v13; // r0
  unsigned __int8 *v14; // r3
  const unsigned __int16 *v15; // r0
  unsigned __int8 *v16; // r2
  size_t v17; // r0
  size_t v18; // r0
  unsigned __int8 *v19; // r10
  int v20; // r6
  const unsigned __int16 **v21; // r0
  unsigned __int8 *v22; // r3
  const unsigned __int16 *v23; // r0
  int v24; // t1
  const unsigned __int16 **v25; // r0
  unsigned __int8 *v26; // r3
  const unsigned __int16 *v27; // r0
  unsigned __int8 *v28; // r2
  size_t v29; // r0
  size_t v30; // r0
  unsigned __int8 *v31; // r10
  int v32; // r6
  const unsigned __int16 **v33; // r0
  unsigned __int8 *v34; // r3
  const unsigned __int16 *v35; // r0
  int v36; // t1
  unsigned __int8 *v37; // r7
  const unsigned __int16 **v38; // r0
  unsigned __int8 *v39; // r3
  unsigned __int16 v40; // r2
  size_t v41; // r0
  unsigned __int8 *v42; // r10
  const unsigned __int16 **v43; // r0
  unsigned __int8 *v44; // r3
  const unsigned __int16 *v45; // r0
  int v46; // r2
  int v47; // t1
  unsigned __int8 *v48; // r3
  const unsigned __int16 **v49; // r0
  unsigned __int8 *v50; // r1
  const unsigned __int16 *v51; // r0
  const char *v52; // r2
  size_t v53; // r0
  size_t v54; // r0
  unsigned __int8 *v55; // r10
  const unsigned __int16 **v56; // r0
  unsigned __int8 *v57; // r3
  const unsigned __int16 *v58; // r0
  int v59; // r1
  int v60; // t1
  unsigned __int8 *v61; // r7
  const unsigned __int16 **v62; // r0
  unsigned __int8 *v63; // r3
  unsigned __int16 v64; // r2
  size_t v65; // r0
  unsigned __int8 *v66; // r10
  const unsigned __int16 **v67; // r0
  unsigned __int8 *v68; // r3
  const unsigned __int16 *v69; // r0
  int v70; // r2
  int v71; // t1
  const char *v72; // r3
  const unsigned __int16 **v73; // r0
  unsigned __int8 *v74; // r1
  const unsigned __int16 *v75; // r0
  const char *v76; // r2
  size_t v77; // r0
  size_t v78; // r0
  unsigned __int8 *v79; // r12
  const unsigned __int16 **v80; // r0
  const unsigned __int16 *v81; // r0
  unsigned __int8 *v82; // r3
  int v83; // r1
  int v84; // t1
  unsigned __int8 *v85; // [sp+0h] [bp-414h]
  unsigned __int8 *v86; // [sp+0h] [bp-414h]
  int v87; // [sp+0h] [bp-414h]
  unsigned __int8 *v88; // [sp+0h] [bp-414h]
  int v89; // [sp+0h] [bp-414h]
  unsigned __int8 *v90; // [sp+0h] [bp-414h]
  int v91; // [sp+4h] [bp-410h]
  int v92; // [sp+4h] [bp-410h]
  unsigned __int8 *v93; // [sp+8h] [bp-40Ch]
  const char *v94; // [sp+8h] [bp-40Ch]
  unsigned __int8 *v95; // [sp+8h] [bp-40Ch]
  int *v96; // [sp+Ch] [bp-408h]
  _BYTE v97[1028]; // [sp+10h] [bp-404h] BYREF

  v96 = sk_new((int)mime_hdr_cmp);
  if ( v96 )
  {
    v2 = 0;
    v3 = nullptr;
    do
    {
      if ( BIO_gets(a1, (int)v97, 1024) <= 0 )
      {
        return v96;
      }

      if ( v3 )
      {
        v4 = sub_4B450();
        v5 = v97[0];
        if ( ((*v4)[v97[0]] & 0x2000) != 0 )
        {
          v6 = 3;
          goto LABEL_xEE4;
        }
      }
      else
      {
        v5 = v97[0];
      }

      v6 = 1;

LABEL_xEE4:
      if ( v5 )
      {
        v7 = v5 == 13;
        if ( v5 != 13 )
        {
          v7 = v5 == 10;
        }

        v8 = !v7;
        if ( !v7 )
        {
          v8 = 0;
          v9 = v97;
          v10 = v97;
          while ( 1 )
          {
            switch ( v6 )
            {
              case 1:
                if ( v5 != 58 )
                {
                  goto LABEL_xF16;
                }

                *v10 = 0;
                v8 = *v9;
                if ( !*v9 )
                {
                  goto LABEL_x1008;
                }

                if ( v8 == 34 )
                {
LABEL_x1362:
                  v8 = v9[1];
                  if ( !v9[1] )
                  {
                    goto LABEL_x1008;
                  }

                  v16 = v9 + 1;
                  if ( v9 == (unsigned __int8 *)-1 )
                  {
                    goto LABEL_x1006;
                  }
                }
                else
                {
                  v13 = sub_4B450();
                  v14 = v9;
                  v15 = *v13;
                  while ( 1 )
                  {
                    v16 = v14++;
                    v9 = v14;
                    if ( (v15[v8] & 0x2000) == 0 )
                    {
                      break;
                    }

                    v8 = v16[1];
                    if ( !v16[1] )
                    {
                      goto LABEL_x1008;
                    }

                    if ( v8 == 34 )
                    {
                      goto LABEL_x1362;
                    }
                  }
                }

                v85 = v16;
                v17 = sub_4B2A4((const char *)v16);
                v16 = v85;
                v18 = v17 - 1;
                v19 = &v85[v18];
                if ( __CFADD__(v85, v18) )
                {
                  goto LABEL_x131A;
                }

                v20 = v85[v18];
                if ( v20 != 34 )
                {
                  v21 = sub_4B450();
                  v16 = v85;
                  v22 = v19 - 1;
                  v23 = *v21;
                  while ( 1 )
                  {
                    v19 = v22;
                    if ( (v23[v20] & 0x2000) == 0 )
                    {
                      break;
                    }

                    v22[1] = 0;
                    if ( v22 == v85 - 1 )
                    {
                      goto LABEL_x131A;
                    }

                    v24 = *v22--;
                    v20 = v24;
                    if ( v24 == 34 )
                    {
                      goto LABEL_x13A6;
                    }
                  }

LABEL_x1006:
                  v8 = (int)v16;

LABEL_x1008:
                  ++v10;
                  v6 = 2;
                  v9 = v10;
                  goto LABEL_xF18;
                }

LABEL_x13A6:
                if ( v16 == v19 - 1 )
                {
LABEL_x131A:
                  ++v10;
                  v8 = 0;
                  v6 = 2;
                  v9 = v10;
                }
                else
                {
                  ++v10;
                  *v19 = 0;
                  v8 = (int)v16;
                  v6 = 2;
                  v9 = v10;
                }

                goto LABEL_xF18;

              case 2:
                if ( v5 != 59 )
                {
                  ++v10;
                  if ( v5 == 40 )
                  {
                    v2 = 2;
                    v6 = 6;
                  }

                  goto LABEL_xF18;
                }

                *v10 = 0;
                v37 = (unsigned __int8 *)*v9;
                if ( !*v9 )
                {
                  goto LABEL_x1126;
                }

                if ( v37 == (unsigned __int8 *)34 )
                {
LABEL_x133A:
                  v37 = (unsigned __int8 *)v9[1];
                  if ( !v9[1] )
                  {
                    goto LABEL_x1126;
                  }

                  v37 = v9 + 1;
                  if ( v9 == (unsigned __int8 *)-1 )
                  {
                    goto LABEL_x1126;
                  }
                }
                else
                {
                  v38 = sub_4B450();
                  v39 = v9;
                  while ( 1 )
                  {
                    v40 = (*v38)[(_DWORD)v37];
                    v37 = v39++;
                    v9 = v39;
                    if ( (v40 & 0x2000) == 0 )
                    {
                      break;
                    }

                    v37 = (unsigned __int8 *)v37[1];
                    if ( !v37 )
                    {
                      goto LABEL_x1126;
                    }

                    if ( v37 == (unsigned __int8 *)34 )
                    {
                      goto LABEL_x133A;
                    }
                  }
                }

                v41 = sub_4B2A4((const char *)v37) - 1;
                v42 = &v37[v41];
                if ( __CFADD__(v37, v41) )
                {
                  goto LABEL_x1336;
                }

                if ( v37[v41] != 34 )
                {
                  v87 = v37[v41];
                  v43 = sub_4B450();
                  v44 = v42 - 1;
                  v45 = *v43;
                  v46 = v87;
                  do
                  {
                    v42 = v44;
                    if ( (v45[v46] & 0x2000) == 0 )
                    {
                      goto LABEL_x1126;
                    }

                    v44[1] = 0;
                    if ( v44 == v37 - 1 )
                    {
                      goto LABEL_x1336;
                    }

                    v47 = *v44--;
                    v46 = v47;
                  }
                  while ( v47 != 34 );
                }

                if ( v37 == v42 - 1 )
                {
LABEL_x1336:
                  v37 = nullptr;
                }
                else
                {
                  *v42 = 0;
                }

LABEL_x1126:
                v3 = mime_hdr_new((const char *)v8, (const char *)v37);
                ++v10;
                sk_push(v96, (int)v3);
                v8 = 0;
                v9 = v10;
                v6 = 3;
                goto LABEL_xF18;

              case 3:
                if ( v5 != 61 )
                {
                  goto LABEL_xF16;
                }

                *v10 = 0;
                v8 = *v9;
                if ( !*v9 )
                {
                  goto LABEL_x10A0;
                }

                if ( v8 == 34 )
                {
LABEL_x1376:
                  v8 = v9[1];
                  if ( !v9[1] )
                  {
                    goto LABEL_x10A0;
                  }

                  v28 = v9 + 1;
                  if ( v9 == (unsigned __int8 *)-1 )
                  {
                    goto LABEL_x109E;
                  }
                }
                else
                {
                  v25 = sub_4B450();
                  v26 = v9;
                  v27 = *v25;
                  while ( 1 )
                  {
                    v28 = v26++;
                    v9 = v26;
                    if ( (v27[v8] & 0x2000) == 0 )
                    {
                      break;
                    }

                    v8 = v28[1];
                    if ( !v28[1] )
                    {
                      goto LABEL_x10A0;
                    }

                    if ( v8 == 34 )
                    {
                      goto LABEL_x1376;
                    }
                  }
                }

                v86 = v28;
                v29 = sub_4B2A4((const char *)v28);
                v28 = v86;
                v30 = v29 - 1;
                v31 = &v86[v30];
                if ( __CFADD__(v86, v30) )
                {
                  goto LABEL_x1324;
                }

                v32 = v86[v30];
                if ( v32 != 34 )
                {
                  v33 = sub_4B450();
                  v28 = v86;
                  v34 = v31 - 1;
                  v35 = *v33;
                  while ( 1 )
                  {
                    v31 = v34;
                    if ( (v35[v32] & 0x2000) == 0 )
                    {
                      break;
                    }

                    v34[1] = 0;
                    if ( v34 == v86 - 1 )
                    {
                      goto LABEL_x1324;
                    }

                    v36 = *v34--;
                    v32 = v36;
                    if ( v36 == 34 )
                    {
                      goto LABEL_x13BC;
                    }
                  }

LABEL_x109E:
                  v8 = (int)v28;

LABEL_x10A0:
                  ++v10;
                  v6 = 4;
                  v9 = v10;
                  goto LABEL_xF18;
                }

LABEL_x13BC:
                if ( v28 == v31 - 1 )
                {
LABEL_x1324:
                  ++v10;
                  v8 = 0;
                  v6 = 4;
                  v9 = v10;
                }
                else
                {
                  ++v10;
                  *v31 = 0;
                  v8 = (int)v28;
                  v6 = 4;
                  v9 = v10;
                }

                goto LABEL_xF18;

              case 4:
                if ( v5 != 59 )
                {
                  ++v10;
                  if ( v5 == 34 )
                  {
                    v6 = 5;
                  }

                  else if ( v5 == 40 )
                  {
                    v2 = 4;
                    v6 = 6;
                  }

                  goto LABEL_xF18;
                }

                *v10 = 0;
                v48 = (unsigned __int8 *)*v9;
                if ( *v9 )
                {
                  if ( v48 == (unsigned __int8 *)34 )
                  {
LABEL_x134E:
                    v52 = (const char *)v9[1];
                    if ( !v9[1] )
                    {
                      goto LABEL_x11D8;
                    }

                    v52 = (const char *)(v9 + 1);
                    if ( v9 == (unsigned __int8 *)-1 )
                    {
                      goto LABEL_x11D8;
                    }
                  }
                  else
                  {
                    v93 = (unsigned __int8 *)*v9;
                    v49 = sub_4B450();
                    v50 = v9;
                    v51 = *v49;
                    v48 = v93;
                    while ( 1 )
                    {
                      v52 = (const char *)v50++;
                      v9 = v50;
                      if ( (v51[(_DWORD)v48] & 0x2000) == 0 )
                      {
                        break;
                      }

                      v48 = (unsigned __int8 *)*((unsigned __int8 *)v52 + 1);
                      if ( !v52[1] )
                      {
                        goto LABEL_x1332;
                      }

                      if ( v48 == (unsigned __int8 *)34 )
                      {
                        goto LABEL_x134E;
                      }
                    }
                  }

                  v88 = (unsigned __int8 *)v52;
                  v53 = sub_4B2A4(v52);
                  v52 = (const char *)v88;
                  v54 = v53 - 1;
                  v55 = &v88[v54];
                  if ( __CFADD__(v88, v54) )
                  {
                    goto LABEL_x132E;
                  }

                  if ( v88[v54] != 34 )
                  {
                    v91 = v88[v54];
                    v56 = sub_4B450();
                    v52 = (const char *)v88;
                    v57 = v55 - 1;
                    v58 = *v56;
                    v59 = v91;
                    do
                    {
                      v55 = v57;
                      if ( (v58[v59] & 0x2000) == 0 )
                      {
                        goto LABEL_x11D8;
                      }

                      v57[1] = 0;
                      if ( v57 == v88 - 1 )
                      {
                        goto LABEL_x132E;
                      }

                      v60 = *v57--;
                      v59 = v60;
                    }
                    while ( v60 != 34 );
                  }

                  if ( v52 == (const char *)(v55 - 1) )
                  {
LABEL_x132E:
                    v52 = nullptr;
                  }
                  else
                  {
                    *v55 = 0;
                  }
                }
                else
                {
LABEL_x1332:
                  v52 = (const char *)v48;
                }

LABEL_x11D8:
                v9 = ++v10;
                mime_hdr_addparam((int)v3, (const char *)v8, v52);
                v8 = 0;
                v6 = 3;

LABEL_xF18:
                v5 = *v10;
                if ( !*v10 )
                {
                  goto LABEL_xF24;
                }

                v11 = v5 == 10;
                if ( v5 != 10 )
                {
                  v11 = v5 == 13;
                }

                if ( v11 )
                {
                  goto LABEL_xF24;
                }

                break;

              case 5:
                ++v10;
                if ( v5 == 34 )
                {
                  v6 = 4;
                }

                goto LABEL_xF18;

              case 6:
                ++v10;
                if ( v5 == 41 )
                {
                  v6 = v2;
                }

                goto LABEL_xF18;

              default:
LABEL_xF16:
                ++v10;
                goto LABEL_xF18;
            }
          }
        }

        v9 = v97;
        v10 = v97;
      }
      else
      {
        v8 = 0;
        v9 = v97;
        v10 = v97;
      }

LABEL_xF24:
      if ( v6 == 2 )
      {
        v61 = (unsigned __int8 *)*v9;
        if ( *v9 )
        {
          if ( v61 == (unsigned __int8 *)34 )
          {
LABEL_x13D6:
            v61 = (unsigned __int8 *)v9[1];
            if ( v9[1] )
            {
              v61 = v9 + 1;
              if ( v9 != (unsigned __int8 *)-1 )
              {
                goto LABEL_x121E;
              }
            }
          }
          else
          {
            v62 = sub_4B450();
            v63 = v9;
            while ( 1 )
            {
              v64 = (*v62)[(_DWORD)v61];
              v61 = v63++;
              v9 = v63;
              if ( (v64 & 0x2000) == 0 )
              {
                break;
              }

              v61 = (unsigned __int8 *)v61[1];
              if ( !v61 )
              {
                goto LABEL_x1268;
              }

              if ( v61 == (unsigned __int8 *)34 )
              {
                goto LABEL_x13D6;
              }
            }

LABEL_x121E:
            v65 = sub_4B2A4((const char *)v61) - 1;
            v66 = &v61[v65];
            if ( __CFADD__(v61, v65) )
            {
              goto LABEL_x13D2;
            }

            if ( v61[v65] != 34 )
            {
              v89 = v61[v65];
              v67 = sub_4B450();
              v68 = v66 - 1;
              v69 = *v67;
              v70 = v89;
              do
              {
                v66 = v68;
                if ( (v69[v70] & 0x2000) == 0 )
                {
                  goto LABEL_x1268;
                }

                v68[1] = 0;
                if ( v68 == v61 - 1 )
                {
                  goto LABEL_x13D2;
                }

                v71 = *v68--;
                v70 = v71;
              }
              while ( v71 != 34 );
            }

            if ( v61 == v66 - 1 )
            {
LABEL_x13D2:
              v61 = nullptr;
            }
            else
            {
              *v66 = 0;
            }
          }
        }

LABEL_x1268:
        v3 = mime_hdr_new((const char *)v8, (const char *)v61);
        sk_push(v96, (int)v3);
        continue;
      }

      if ( v6 == 4 )
      {
        v72 = (const char *)*v9;
        if ( !*v9 )
        {
LABEL_x1406:
          mime_hdr_addparam((int)v3, (const char *)v8, v72);
          continue;
        }

        if ( v72 == (const char *)34 )
        {
LABEL_x141E:
          v76 = (const char *)v9[1];
          if ( v9[1] )
          {
            v76 = (const char *)(v9 + 1);
            if ( v9 != (unsigned __int8 *)-1 )
            {
              goto LABEL_x12B6;
            }
          }
        }
        else
        {
          v94 = (const char *)*v9;
          v73 = sub_4B450();
          v74 = v9;
          v75 = *v73;
          v72 = v94;
          while ( 1 )
          {
            v76 = (const char *)v74++;
            v9 = v74;
            if ( (v75[(_DWORD)v72] & 0x2000) == 0 )
            {
              break;
            }

            v72 = (const char *)*((unsigned __int8 *)v76 + 1);
            if ( !v76[1] )
            {
              goto LABEL_x1406;
            }

            if ( v72 == (const char *)34 )
            {
              goto LABEL_x141E;
            }
          }

LABEL_x12B6:
          v90 = (unsigned __int8 *)v76;
          v77 = sub_4B2A4(v76);
          v76 = (const char *)v90;
          v78 = v77 - 1;
          v79 = &v90[v78];
          if ( __CFADD__(v90, v78) )
          {
            goto LABEL_x1412;
          }

          if ( v90[v78] == 34 )
          {
LABEL_x1432:
            if ( v76 != (const char *)(v79 - 1) )
            {
              *v79 = 0;
              mime_hdr_addparam((int)v3, (const char *)v8, v76);
              continue;
            }

LABEL_x1412:
            mime_hdr_addparam((int)v3, (const char *)v8, nullptr);
            continue;
          }

          v92 = v90[v78];
          v95 = &v90[v78];
          v80 = sub_4B450();
          v76 = (const char *)v90;
          v81 = *v80;
          v82 = v95 - 1;
          v83 = v92;
          while ( 1 )
          {
            v79 = v82;
            if ( (v81[v83] & 0x2000) == 0 )
            {
              break;
            }

            v82[1] = 0;
            if ( v82 == v90 - 1 )
            {
              goto LABEL_x1412;
            }

            v84 = *v82--;
            v83 = v84;
            if ( v84 == 34 )
            {
              goto LABEL_x1432;
            }
          }
        }

        mime_hdr_addparam((int)v3, (const char *)v8, v76);
      }
    }
    while ( v10 != v97 );
  }

  return v96;
}
