int __fastcall Curl_connect(int a1, int *a2, _BYTE *a3, _BYTE *a4)
{
  int v7; // r0
  int v8; // r0
  int v9; // r3
  _DWORD *v10; // r0
  int v11; // r4
  __time_t v12; // r0
  __time_t v13; // r1
  unsigned int v14; // lr
  _BYTE *v15; // r2
  char v16; // lr
  char v17; // r8
  char v18; // r12
  bool v19; // r1
  bool v20; // r2
  char v21; // r9
  char v22; // lr
  char v23; // r2
  int v24; // r2
  int v25; // r0
  void *v26; // r3
  const char *v27; // r0
  char *v28; // r0
  __int16 v29; // r0
  int v30; // r2
  int v31; // r3
  size_t v32; // r0
  int v33; // r8
  void *v34; // r0
  _BYTE *v35; // r0
  char *v36; // r0
  char *v37; // r10
  bool v38; // zf
  int v39; // r3
  int v40; // r9
  void *v42; // r0
  void (*v43)(void *); // r2
  _BYTE *v44; // r0
  int v45; // r3
  _BYTE *v46; // r2
  int v47; // r3
  int v48; // t1
  char *v49; // r0
  char *v50; // r3
  size_t v51; // r0
  int v52; // r2
  char *v53; // r0
  const char *v54; // r9
  const char *v55; // r9
  char *v56; // r0
  int v57; // r2
  void *v58; // r1
  char *v59; // r9
  void *v60; // r9
  int v61; // r3
  char *v62; // r0
  const char *v63; // r0
  int v64; // r3
  char *v65; // r0
  char *v66; // r0
  char ***v67; // r5
  int v68; // r3
  _BYTE *v69; // r8
  char **v70; // r6
  int v71; // r9
  char **v72; // t1
  int v73; // r5
  int v74; // r3
  char **v75; // r9
  _BYTE *v76; // r6
  int v77; // r8
  char *v78; // r3
  char *v79; // r0
  const char *v80; // r1
  size_t v81; // r0
  const char *v82; // r0
  size_t v83; // r0
  unsigned int v84; // r9
  char *v85; // r0
  int v86; // r3
  const char *v87; // r9
  size_t v88; // r0
  char *v89; // r0
  const char *v90; // r0
  char *v91; // r0
  const char *v92; // r0
  const char *v93; // r1
  _BYTE *v94; // r0
  _BYTE *v95; // r4
  int v96; // r9
  char *v97; // r9
  char *v98; // r3
  char *v99; // r0
  void (*v100)(void *); // r2
  char *v101; // r0
  const char *v102; // r9
  int v103; // r0
  int v104; // r3
  char *v105; // r0
  char *v106; // r12
  int v107; // r3
  const char *v108; // r3
  const char *v109; // r2
  const char *v110; // r0
  int v111; // r9
  int v112; // r3
  const char *v113; // r9
  char *v114; // r0
  _BYTE *v115; // r3
  int v116; // r9
  void (*v117)(void *); // r3
  void *v118; // r0
  int v119; // r1
  int (__fastcall *v120)(int); // r3
  int v121; // r0
  int v122; // r0
  char *v123; // r9
  unsigned int v124; // r0
  char *v125; // r0
  int v126; // r3
  void *v127; // r2
  void *v128; // t1
  int v129; // r3
  char *v130; // r0
  int v131; // r2
  int v132; // r0
  _BYTE *v133; // r2
  int v134; // r4
  char *v135; // r5
  int v136; // r6
  const __int32_t **v137; // r0
  char *v138; // r1
  int v139; // t1
  char *v140; // r0
  int v141; // r2
  int v142; // t1
  int v143; // r3
  size_t v144; // r0
  int v145; // r2
  int v146; // r3
  int v147; // r0
  int v148; // r2
  int v149; // r3
  int v150; // r0
  int v151; // r2
  int v152; // r3
  int v153; // r1
  _DWORD *v154; // r3
  int v155; // r3
  int v156; // r3
  int v157; // r3
  int *bundle; // r0
  int *v159; // r9
  int v160; // r3
  const char *v161; // r3
  const char *v162; // r2
  int v163; // r1
  unsigned __int8 v164; // r12
  int v165; // r10
  int v166; // r9
  int v167; // r0
  int v168; // r1
  int v169; // r3
  unsigned int v170; // r5
  _DWORD *v171; // r3
  _DWORD *v172; // r0
  _DWORD *v173; // r3
  _DWORD *v174; // r6
  int v175; // r1
  int v176; // r7
  const char *v177; // r1
  const char *v178; // r0
  void (*v179)(void *); // r3
  int v180; // r3
  void *v181; // r0
  int v182; // r3
  int v183; // r3
  void (*v184)(void *); // r3
  int v185; // r3
  int v186; // r1
  int v187; // r2
  int v188; // r3
  void *v189; // r0
  void *v190; // r0
  void *v191; // r0
  void *v192; // r0
  void (*v193)(void *); // r3
  void *v194; // r0
  void *v195; // r0
  void *v196; // r0
  const char *v197; // r3
  const char *v198; // r1
  int v199; // r0
  const char *v200; // r8
  char *v201; // r3
  int v202; // r0
  int v203; // r3
  int v204; // r3
  int v205; // r3
  int v206; // r9
  int *v207; // r0
  char *v208; // r0
  size_t v209; // r0
  const char *v210; // r1
  int v211; // r2
  int v212; // r0
  int v213; // r0
  const char *v214; // r2
  int v215; // r1
  int v216; // r0
  int v217; // r11
  _BYTE *v218; // r8
  int v219; // r6
  int v220; // r5
  int **i; // r4
  int *v222; // r9
  int v223; // r0
  int *oldest_idle_connection; // r0
  int v225; // [sp+0h] [bp-11Ch]
  int v226; // [sp+0h] [bp-11Ch]
  const char *src; // [sp+1Ch] [bp-100h]
  char *srcd; // [sp+1Ch] [bp-100h]
  const char *srce; // [sp+1Ch] [bp-100h]
  char *srca; // [sp+1Ch] [bp-100h]
  void *srcf; // [sp+1Ch] [bp-100h]
  char *srcb; // [sp+1Ch] [bp-100h]
  void *srcg; // [sp+1Ch] [bp-100h]
  _DWORD *srch; // [sp+1Ch] [bp-100h]
  void *srcc; // [sp+1Ch] [bp-100h]
  size_t size; // [sp+24h] [bp-F8h]
  unsigned __int8 *sizea; // [sp+24h] [bp-F8h]
  size_t sizeb; // [sp+24h] [bp-F8h]
  char *sizec; // [sp+24h] [bp-F8h]
  size_t sized; // [sp+24h] [bp-F8h]
  size_t sizee; // [sp+24h] [bp-F8h]
  size_t sizef; // [sp+24h] [bp-F8h]
  int *sizeg; // [sp+24h] [bp-F8h]
  unsigned int v245; // [sp+2Ch] [bp-F0h]
  unsigned int v246; // [sp+30h] [bp-ECh]
  char *s; // [sp+34h] [bp-E8h]
  char *sa; // [sp+34h] [bp-E8h]
  char *sb; // [sp+34h] [bp-E8h]
  char *sc; // [sp+34h] [bp-E8h]
  char *sd; // [sp+34h] [bp-E8h]
  char *se; // [sp+34h] [bp-E8h]
  unsigned __int8 sf; // [sp+34h] [bp-E8h]
  char *sg; // [sp+34h] [bp-E8h]
  int sh; // [sp+34h] [bp-E8h]
  int v256; // [sp+38h] [bp-E4h]
  const unsigned __int16 **v257; // [sp+38h] [bp-E4h]
  int v258; // [sp+38h] [bp-E4h]
  unsigned __int8 v259; // [sp+38h] [bp-E4h]
  int *v260; // [sp+38h] [bp-E4h]
  size_t v261; // [sp+3Ch] [bp-E0h]
  size_t v262; // [sp+3Ch] [bp-E0h]
  size_t v263; // [sp+3Ch] [bp-E0h]
  char *v264; // [sp+3Ch] [bp-E0h]
  size_t v265; // [sp+3Ch] [bp-E0h]
  size_t ne; // [sp+40h] [bp-DCh]
  size_t n; // [sp+40h] [bp-DCh]
  size_t na; // [sp+40h] [bp-DCh]
  size_t nb; // [sp+40h] [bp-DCh]
  size_t nc; // [sp+40h] [bp-DCh]
  size_t nd; // [sp+40h] [bp-DCh]
  size_t v272; // [sp+44h] [bp-D8h]
  unsigned int v273; // [sp+44h] [bp-D8h]
  int v274; // [sp+48h] [bp-D4h]
  int *v275; // [sp+50h] [bp-CCh]
  int v276; // [sp+54h] [bp-C8h]
  int v277; // [sp+58h] [bp-C4h]
  int v278; // [sp+5Ch] [bp-C0h]
  unsigned int v279; // [sp+60h] [bp-BCh]
  int v280; // [sp+64h] [bp-B8h]
  __time_t v281[2]; // [sp+68h] [bp-B4h] BYREF
  char v282; // [sp+73h] [bp-A9h] BYREF
  char *v283; // [sp+74h] [bp-A8h] BYREF
  void *ptr; // [sp+78h] [bp-A4h] BYREF
  void *v285; // [sp+7Ch] [bp-A0h] BYREF
  char *v286; // [sp+80h] [bp-9Ch] BYREF
  char *endptr; // [sp+84h] [bp-98h] BYREF
  __time_t v288; // [sp+88h] [bp-94h] BYREF
  int v289; // [sp+8Ch] [bp-90h]
  int v290; // [sp+90h] [bp-8Ch]
  int v291; // [sp+94h] [bp-88h]
  char dest[4]; // [sp+98h] [bp-84h] BYREF
  int v293; // [sp+9Ch] [bp-80h]
  int v294; // [sp+A0h] [bp-7Ch]
  char v295; // [sp+A9h] [bp-73h]

  v7 = *(_DWORD *)(a1 + 64);
  *a3 = 0;
  v283 = nullptr;
  ptr = nullptr;
  v245 = Curl_multi_max_host_connections(v7);
  v8 = Curl_multi_max_total_connections(*(_DWORD *)(a1 + 64));
  v9 = *(_DWORD *)(a1 + 1104);
  v246 = v8;
  *a3 = 0;
  if ( !v9 )
  {
    v37 = nullptr;
    v40 = 3;
    goto LABEL_x5EB2;
  }

  v10 = Curl_ccalloc(1u, 1144u);
  v11 = (int)v10;
  if ( !v10 )
  {
    goto LABEL_x5F88;
  }

  v10[85] = -1;
  v10[134] = &Curl_handler_dummy;
  v10[86] = -1;
  v10[87] = -1;
  v10[88] = -1;
  v10[17] = -1;
  v10[44] = -1;
  v10[45] = -1;
  *((_BYTE *)v10 + 493) = 1;
  curlx_tvnow(v281);
  v12 = v281[0];
  v13 = v281[1];
  v14 = *(_DWORD *)(a1 + 708);
  v15 = *(_BYTE **)(a1 + 896);
  *(_DWORD *)v11 = a1;
  *(_DWORD *)(v11 + 332) = v12;
  *(_DWORD *)(v11 + 336) = v13;
  *(_DWORD *)(v11 + 312) = v14;
  if ( !v15 || !*v15 )
  {
    *(_BYTE *)(v11 + 495) = 0;
    goto LABEL_x5D16;
  }

  *(_BYTE *)(v11 + 495) = 1;
  if ( v14 > 1 )
  {
LABEL_x5D16:
    v16 = 0;
    goto LABEL_x5D1A;
  }

  v16 = 1;

LABEL_x5D1A:
  v17 = *(_BYTE *)(a1 + 762);
  v18 = *(_BYTE *)(a1 + 788);
  v19 = *(_DWORD *)(a1 + 960) != 0;
  v20 = *(_DWORD *)(a1 + 948) != 0;
  v21 = *(_BYTE *)(a1 + 789);
  *(_BYTE *)(v11 + 496) = v16;
  v22 = *(_BYTE *)(a1 + 648);
  *(_BYTE *)(v11 + 497) = v20;
  v23 = *(_BYTE *)(a1 + 649);
  *(_BYTE *)(v11 + 498) = v19;
  *(_BYTE *)(v11 + 506) = v17;
  *(_BYTE *)(v11 + 1113) = v23;
  v24 = *(_DWORD *)(a1 + 728);
  *(_BYTE *)(v11 + 509) = v18;
  *(_DWORD *)(v11 + 676) = -1;
  *(_BYTE *)(v11 + 510) = v21;
  *(_BYTE *)(v11 + 1112) = v22;
  *(_DWORD *)(v11 + 544) = v24;
  *(_DWORD *)(v11 + 680) = 0;
  *(_DWORD *)(v11 + 684) = 0;
  *(_DWORD *)(v11 + 688) = 0;
  if ( Curl_pipeline_wanted(*(_DWORD *)(a1 + 64), 1) && !*(_DWORD *)(v11 + 608) )
  {
    v42 = Curl_ccalloc(16384u, 1u);
    *(_DWORD *)(v11 + 608) = v42;
    if ( !v42 )
    {
      goto LABEL_x5F48;
    }
  }

  *(_DWORD *)(v11 + 600) = Curl_llist_alloc(llist_dtor);
  v25 = Curl_llist_alloc(llist_dtor);
  v26 = *(void **)(v11 + 600);
  *(_DWORD *)(v11 + 604) = v25;
  if ( !v26 || !v25 )
  {
    goto LABEL_x5F4C;
  }

  v27 = *(const char **)(a1 + 856);
  if ( v27 )
  {
    v28 = Curl_cstrdup(v27);
    *(_DWORD *)(v11 + 1116) = v28;
    if ( !v28 )
    {
LABEL_x5F48:
      v26 = *(void **)(v11 + 600);

LABEL_x5F4C:
      Curl_llist_destroy(v26);
      Curl_llist_destroy(*(void **)(v11 + 604));
      v43 = Curl_cfree;
      *(_DWORD *)(v11 + 600) = 0;
      *(_DWORD *)(v11 + 604) = 0;
      v43(*(void **)(v11 + 608));
      Curl_cfree(*(void **)(v11 + 1116));
      Curl_cfree((void *)v11);

LABEL_x5F88:
      v37 = nullptr;
      v40 = 27;
      goto LABEL_x5EB2;
    }
  }

  v29 = *(_WORD *)(a1 + 416);
  v30 = *(_DWORD *)(a1 + 480);
  v31 = *(_DWORD *)(a1 + 484);
  *(_DWORD *)(v11 + 1124) = *(_DWORD *)(a1 + 420);
  *(_WORD *)(v11 + 1120) = v29;
  *(_DWORD *)(v11 + 56) = v30;
  *(_DWORD *)(v11 + 60) = v31;
  *a2 = v11;
  v32 = strlen(*(const char **)(a1 + 1104));
  if ( v32 > 255 )
  {
    size = v32 + 2;
  }
  else
  {
    size = 258;
  }

  v33 = a1 + 34304;
  Curl_cfree(*(void **)(a1 + 34440));
  *(_DWORD *)(a1 + 34440) = 0;
  *(_DWORD *)(a1 + 34444) = 0;
  v34 = Curl_cmalloc(size);
  *(_DWORD *)(a1 + 34440) = v34;
  if ( !v34 )
  {
    v37 = nullptr;
    goto LABEL_x5E9A;
  }

  *(_DWORD *)(a1 + 34444) = v34;
  v35 = Curl_cmalloc(size);
  *(_DWORD *)(v11 + 144) = v35;
  if ( !v35 )
  {
    v37 = nullptr;
    v40 = 27;
    Curl_cfree(*(void **)(a1 + 34440));
    *(_DWORD *)(a1 + 34440) = 0;
    *(_DWORD *)(a1 + 34444) = 0;
    goto LABEL_x5EB2;
  }

  *(_DWORD *)(v11 + 152) = v35;
  *v35 = 0;
  v283 = Curl_cstrdup(&::ptr);
  ptr = Curl_cstrdup(&::ptr);
  v36 = Curl_cstrdup(&::ptr);
  v37 = v36;
  v38 = v283 == nullptr;
  if ( v283 )
  {
    v38 = ptr == nullptr;
  }

  v39 = v38;
  if ( v38 || !v36 )
  {
LABEL_x5E9A:
    v40 = 27;
    goto LABEL_x5EB2;
  }

  v44 = *(_BYTE **)(a1 + 1104);
  v288 = v39;
  v289 = v39;
  v290 = v39;
  v291 = v39;
  v45 = (unsigned __int8)*v44;
  sizea = *(unsigned __int8 **)(a1 + 34444);
  if ( *v44 )
  {
    if ( v45 == 13 || v45 == 10 )
    {
LABEL_x62D0:
      Curl_failf(a1, "Illegal characters found in URL");
      v40 = 3;
      goto LABEL_x5EB2;
    }

    v46 = v44;
    while ( 1 )
    {
      v48 = (unsigned __int8)*++v46;
      v47 = v48;
      if ( !v48 )
      {
        break;
      }

      if ( v47 == 13 || v47 == 10 )
      {
        goto LABEL_x62D0;
      }
    }
  }

  if ( _isoc99_sscanf(v44, "%15[^:]:%[^\n]", &v288, sizea) == 2 && Curl_raw_equal(&v288, "file") )
  {
    if ( *sizea != 47 )
    {
      goto LABEL_x630C;
    }

    if ( sizea[1] != 47 )
    {
      v256 = 0;
      s = "file";
      goto LABEL_x603C;
    }

    v209 = strlen((const char *)sizea + 2);
    memmove(sizea, sizea + 2, v209 + 1);
    if ( *sizea == 47 )
    {
      v256 = 0;
      s = "file";
    }
    else
    {
LABEL_x630C:
      v79 = strchr((const char *)sizea, 47);
      v80 = v79;
      if ( v79 )
      {
        v256 = 0;
        if ( v79[1] == 47 )
        {
          v80 = v79 + 1;
        }

        srce = v80;
        v81 = strlen(v80);
        memmove(sizea, srce, v81 + 1);
        s = "file";
      }
      else
      {
        v256 = 0;
        s = "file";
      }
    }
  }
  else
  {
    *sizea = 0;
    if ( _isoc99_sscanf(*(_DWORD *)(a1 + 1104), "%15[^\n:]://%[^\n/?]%[^\n]", &v288, *(_DWORD *)(v11 + 152), sizea) <= 1 )
    {
      if ( _isoc99_sscanf(*(_DWORD *)(a1 + 1104), "%[^\n/?]%[^\n]", *(_DWORD *)(v11 + 152), sizea) <= 0 )
      {
        Curl_failf(a1, "<url> malformed");
        v40 = 3;
        goto LABEL_x5EB2;
      }

      s = *(char **)(a1 + 852);
      if ( s )
      {
        v256 = 1;
      }

      else if ( Curl_raw_nequal("FTP.", *(_DWORD *)(v11 + 152), 4) )
      {
        v256 = 1;
        s = "ftp";
      }

      else if ( Curl_raw_nequal("DICT.", *(_DWORD *)(v11 + 152), 5) )
      {
        v256 = 1;
        s = "DICT";
      }

      else if ( Curl_raw_nequal("LDAP.", *(_DWORD *)(v11 + 152), 5) )
      {
        v256 = 1;
        s = "LDAP";
      }

      else if ( Curl_raw_nequal("IMAP.", *(_DWORD *)(v11 + 152), 5) )
      {
        v256 = 1;
        s = "IMAP";
      }

      else if ( Curl_raw_nequal("SMTP.", *(_DWORD *)(v11 + 152), 5) )
      {
        v256 = 1;
        s = "smtp";
      }
      else
      {
        v256 = 1;
        v213 = Curl_raw_nequal("POP3.", *(_DWORD *)(v11 + 152), 5);
        v214 = "http";
        if ( v213 )
        {
          v214 = "pop3";
        }

        s = (char *)v214;
      }
    }
    else
    {
      s = (char *)&v288;
      v256 = 0;
    }
  }

LABEL_x603C:
  src = *(const char **)(v11 + 152);
  v49 = strchr(src, 64);
  if ( v49 )
  {
    v50 = strchr(v49 + 1, 63);
  }
  else
  {
    v50 = strchr(src, 63);
  }

  if ( v50 )
  {
    srcd = v50;
    v261 = 1;
    ne = strlen(v50);
    v51 = strlen((const char *)sizea);
    memmove(&sizea[ne + 1], sizea, v51 + 1);
    memcpy(sizea + 1, srcd, ne);
    *sizea = 47;
    *srcd = 0;
    v52 = *sizea;
  }
  else
  {
    v52 = *sizea;
    if ( *sizea )
    {
      v261 = 0;
    }
    else
    {
      v261 = 1;
      *(_WORD *)sizea = 47;
      v52 = *sizea;
    }
  }

  if ( v52 == 63 )
  {
    v83 = strlen((const char *)sizea);
    memmove(sizea + 1, sizea, v83 + 1);
    *sizea = 47;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 1086) )
    {
      goto LABEL_x60BC;
    }

    v82 = (const char *)Curl_dedotdotify(sizea);
    if ( !v82 )
    {
      goto LABEL_x5E9A;
    }

    srca = (char *)v82;
    if ( !strcmp(v82, (const char *)sizea) )
    {
      Curl_cfree(srca);

LABEL_x60BC:
      if ( !v261 )
      {
        goto LABEL_x6142;
      }

      goto LABEL_x60C2;
    }

    sizea = (unsigned __int8 *)srca;
    Curl_cfree(*(void **)(a1 + 34440));
    *(_DWORD *)(a1 + 34440) = srca;
    *(_DWORD *)(a1 + 34444) = srca;
  }

LABEL_x60C2:
  n = strlen((const char *)sizea);
  v272 = strlen(*(const char **)(a1 + 1104));
  v262 = strlen(*(const char **)(v11 + 152));
  if ( !v256 )
  {
    v262 += 3 + strlen(s);
  }

  v53 = (char *)Curl_cmalloc(v272 + 2);
  v54 = v53;
  if ( !v53 )
  {
    goto LABEL_x5E9A;
  }

  memcpy(v53, *(const void **)(a1 + 1104), v262);
  memcpy((void *)&v54[v262], sizea, n + 1);
  if ( *(_BYTE *)(a1 + 1108) )
  {
    Curl_cfree(*(void **)(a1 + 1104));
    *(_DWORD *)(a1 + 1104) = 0;
    *(_BYTE *)(a1 + 1108) = 0;
  }

  Curl_infof(a1, "Rebuilt URL to: %s\n", v54);
  *(_DWORD *)(a1 + 1104) = v54;
  *(_BYTE *)(a1 + 1108) = 1;

LABEL_x6142:
  v286 = nullptr;
  endptr = nullptr;
  v55 = *(const char **)(v11 + 152);
  v285 = nullptr;
  v56 = strchr(v55, 64);
  if ( !v56 )
  {
    goto LABEL_x61F4;
  }

  v57 = *(_DWORD *)(a1 + 780);
  *(_DWORD *)(v11 + 152) = v56 + 1;
  if ( v57 == 2 )
  {
    goto LABEL_x61F4;
  }

  v40 = parse_login_details(v55, v56 - v55, &v285, (void **)&v286, (void **)&endptr);
  if ( v40 )
  {
LABEL_x6344:
    Curl_cfree(v285);
    Curl_cfree(v286);
    Curl_cfree(endptr);
    goto LABEL_x5EB2;
  }

  v58 = v285;
  if ( v285 )
  {
    *(_BYTE *)(v11 + 512) = 1;
    *(_BYTE *)(v11 + 497) = 1;
    v59 = (char *)curl_easy_unescape(a1, v58, 0, 0, v225);
    if ( !v59 )
    {
      goto LABEL_x6340;
    }

    Curl_cfree(v283);
    v283 = v59;
  }

  if ( !v286 )
  {
    goto LABEL_x61D4;
  }

  v60 = (void *)curl_easy_unescape(a1, v286, 0, 0, v225);
  if ( !v60 )
  {
LABEL_x6340:
    v40 = 27;
    goto LABEL_x6344;
  }

  Curl_cfree(ptr);
  ptr = v60;

LABEL_x61D4:
  if ( endptr )
  {
    v61 = curl_easy_unescape(a1, endptr, 0, 0, v225);
    if ( v61 )
    {
      v62 = v37;
      v37 = (char *)v61;
      Curl_cfree(v62);
      goto LABEL_x61F4;
    }

    goto LABEL_x6340;
  }

LABEL_x61F4:
  Curl_cfree(v285);
  Curl_cfree(v286);
  Curl_cfree(endptr);
  v63 = *(const char **)(v11 + 152);
  if ( *v63 == 91 )
  {
    v264 = strchr(v63, 37);
    if ( v264 )
    {
      if ( !strncmp("%25", v264, 3u) )
      {
        na = 3;
      }
      else
      {
        Curl_infof(a1, "Please URL encode %% as %%25, see RFC 6874.\n");
        na = 1;
      }

      v84 = strtoul(&v264[na], &endptr, 10);
      if ( *endptr == 93 )
      {
        v144 = strlen(endptr);
        memmove(v264, endptr, v144 + 1);
        *(_DWORD *)(v11 + 136) = v84;
      }
      else
      {
        strncpy(dest, &v264[na], 18u);
        v295 = 0;
        v85 = strchr(dest, 93);
        if ( v85 )
        {
          *v85 = 0;
          v86 = if_nametoindex(dest);
          if ( v86 )
          {
            srcf = (void *)v86;
            v87 = &v264[strlen(dest) + na];
            v88 = strlen(v87);
            memmove(v264, v87, v88 + 1);
            *(_DWORD *)(v11 + 136) = srcf;
            goto LABEL_x6218;
          }

          v207 = _errno_location();
          v208 = strerror(*v207);
          Curl_infof(a1, "Invalid network interface: %s; %s\n", dest, v208);
        }

        Curl_infof(a1, "Invalid IPv6 address format\n");
      }
    }
  }

LABEL_x6218:
  v64 = *(_DWORD *)(a1 + 1016);
  if ( v64 )
  {
    *(_DWORD *)(v11 + 136) = v64;
  }

  v65 = strchr((const char *)sizea, 35);
  if ( v65 )
  {
    *v65 = 0;
    v66 = strchr(*(const char **)(a1 + 1104), 35);
    if ( v66 )
    {
      *v66 = 0;
    }
  }

  sizeb = a1;
  v67 = protocols;
  v68 = v33;
  v69 = a3;
  v70 = &Curl_handler_http;
  v71 = v68;
  while ( !Curl_raw_equal(*v70, s) )
  {
    v72 = v67[1];
    ++v67;
    v70 = v72;
    if ( !v72 )
    {
      v73 = sizeb;

LABEL_x62A6:
      v40 = 1;
      Curl_failf(v73, "Protocol \"%s\" not supported or disabled in libcurl", s);
      goto LABEL_x5EB2;
    }
  }

  v73 = sizeb;
  v74 = v71;
  v75 = v70;
  v76 = v69;
  v77 = v74;
  v78 = v75[15];
  if ( ((unsigned int)v78 & *(_DWORD *)(sizeb + 1020)) == 0 )
  {
    goto LABEL_x62A6;
  }

  v263 = sizeb + 34048;
  if ( *(_BYTE *)(sizeb + 34216) )
  {
    if ( ((unsigned int)v78 & *(_DWORD *)(sizeb + 1024)) == 0 )
    {
      goto LABEL_x62A6;
    }
  }

  *(_DWORD *)(v11 + 540) = v75;
  *(_DWORD *)(v11 + 536) = v75;
  if ( v256 )
  {
    v94 = (_BYTE *)curl_maprintf("%s://%s", *v75, *(const char **)(sizeb + 1104));
    sized = (size_t)v94;
    if ( !v94 )
    {
      goto LABEL_x5E9A;
    }

    if ( *v94 != 58 )
    {
      sa = (char *)v11;
      v95 = v94 - 1;
      v96 = (unsigned __int8)*v94;
      do
      {
        *++v95 = (*_ctype_tolower_loc())[v96];
        v96 = (unsigned __int8)v95[1];
      }
      while ( v96 != 58 );

      v11 = (int)sa;
    }

    if ( *(_BYTE *)(v73 + 1108) )
    {
      Curl_cfree(*(void **)(v73 + 1104));
    }

    *(_BYTE *)(v73 + 1108) = 1;
    *(_DWORD *)(v73 + 1104) = sized;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(v11 + 540) + 64) & 0x40) != 0 )
  {
    v89 = strchr(*(const char **)(*(_DWORD *)v11 + 34444), 63);
    if ( v89 )
    {
      *v89 = 0;
    }
  }

  v90 = *(const char **)(v73 + 1000);
  if ( v90 )
  {
    v91 = Curl_cstrdup(v90);
    *(_DWORD *)(v11 + 300) = v91;
    if ( !v91 )
    {
      goto LABEL_x5E9A;
    }
  }

  if ( *(_BYTE *)(v11 + 498) )
  {
    v40 = parse_proxy_auth(v73, v11);
    if ( v40 )
    {
      goto LABEL_x5EB2;
    }
  }

  v92 = *(const char **)(v73 + 896);
  if ( v92 )
  {
    sizec = Curl_cstrdup(v92);
    if ( !sizec )
    {
      Curl_failf(v73, "memory shortage");
      v40 = 27;
      goto LABEL_x5EB2;
    }
  }
  else
  {
    sizec = nullptr;
  }

  v93 = *(const char **)(v73 + 968);
  if ( v93 && check_noproxy(*(const char **)(v11 + 152), v93) )
  {
    goto LABEL_x656C;
  }

  if ( !sizec )
  {
    se = (char *)curl_getenv("no_proxy");
    if ( !se )
    {
      se = (char *)curl_getenv("NO_PROXY");
    }

    if ( check_noproxy(*(const char **)(v11 + 152), se) )
    {
      Curl_cfree(se);
      goto LABEL_x6574;
    }

    v133 = **(_BYTE ***)(v11 + 536);
    if ( *v133 )
    {
      sizee = v11;
      v258 = v73;
      v134 = **(_DWORD **)(v11 + 536);
      nb = (size_t)v76;
      v135 = &dest[1];
      v136 = (unsigned __int8)*v133;
      do
      {
        v137 = _ctype_tolower_loc();
        v138 = v135;
        *(v135++ - 1) = (*v137)[v136];
        v139 = *(unsigned __int8 *)++v134;
        v136 = v139;
      }
      while ( v139 );

      v11 = sizee;
      v73 = v258;
      v76 = (_BYTE *)nb;
    }
    else
    {
      v138 = dest;
    }

    strcpy(v138, "_proxy");
    sizec = (char *)curl_getenv(dest);
    if ( sizec
      || !Curl_raw_equal("http_proxy", dest)
      && (Curl_strntoupper(dest, dest, 128), (sizec = (char *)curl_getenv(dest)) != nullptr)
      || (sizec = (char *)curl_getenv("all_proxy")) != nullptr )
    {
      Curl_cfree(se);
    }
    else
    {
      sizec = (char *)curl_getenv("ALL_PROXY");
      Curl_cfree(se);
      if ( !sizec )
      {
        goto LABEL_x6574;
      }
    }
  }

  if ( *(_DWORD *)(v73 + 1004) || !*sizec || (*(_DWORD *)(*(_DWORD *)(v11 + 536) + 64) & 0x10) != 0 )
  {
LABEL_x656C:
    Curl_cfree(sizec);

LABEL_x6574:
    *(_BYTE *)(v11 + 495) = 0;
    *(_BYTE *)(v11 + 496) = 0;
    *(_BYTE *)(v11 + 498) = 0;
    *(_BYTE *)(v11 + 506) = 0;
    goto LABEL_x6586;
  }

  v97 = sizec;
  v98 = strstr(sizec, "://");
  if ( v98 )
  {
    v97 = v98 + 3;
    if ( Curl_raw_nequal("socks5h", sizec, 7) )
    {
      *(_DWORD *)(v11 + 312) = 7;
    }

    else if ( Curl_raw_nequal("socks5", sizec, 6) )
    {
      *(_DWORD *)(v11 + 312) = 5;
    }

    else if ( Curl_raw_nequal("socks4a", sizec, 7) )
    {
      *(_DWORD *)(v11 + 312) = 6;
    }

    else if ( Curl_raw_nequal("socks4", sizec, 6) || Curl_raw_nequal("socks", sizec, 5) )
    {
      *(_DWORD *)(v11 + 312) = 4;
    }
  }

  sb = strchr(v97, 64);
  if ( sb )
  {
    v286 = nullptr;
    endptr = nullptr;
    v40 = parse_login_details(v97, sb - v97, (void **)&v286, (void **)&endptr, nullptr);
    if ( v40 )
    {
LABEL_x66B6:
      Curl_cfree(v286);
      Curl_cfree(endptr);

LABEL_x66C6:
      Curl_cfree(sizec);
      goto LABEL_x5EB2;
    }

    Curl_cfree(*(void **)(v11 + 304));
    *(_DWORD *)(v11 + 304) = 0;
    if ( v286 && strlen(v286) <= 255 )
    {
      v99 = (char *)curl_easy_unescape(v73, v286, 0, 0, v226);
      *(_DWORD *)(v11 + 304) = v99;
    }
    else
    {
      v99 = Curl_cstrdup(&::ptr);
      *(_DWORD *)(v11 + 304) = v99;
    }

    if ( !v99
      || ((Curl_cfree(*(void **)(v11 + 308)), *(_DWORD *)(v11 + 308) = 0, endptr) && strlen(endptr) <= 255
        ? (*(_DWORD *)(v11 + 308) = curl_easy_unescape(v73, endptr, 0, 0, v226))
        : (*(_DWORD *)(v11 + 308) = Curl_cstrdup(&::ptr)),
          !*(_DWORD *)(v11 + 308)) )
    {
      v40 = 27;
      goto LABEL_x66B6;
    }

    v100 = Curl_cfree;
    *(_BYTE *)(v11 + 498) = 1;
    v97 = sb + 1;
    v100(v286);
    Curl_cfree(endptr);
  }

  if ( *v97 == 91 )
  {
    sc = v97 + 1;
    if ( v97[1] )
    {
      srcg = (void *)(unsigned __int8)*++v97;
      v257 = _ctype_b_loc();
      v127 = srcg;
      while ( ((*v257)[(_DWORD)v127] & 0x1000) != 0 || v127 == (void *)58 || v127 == (void *)46 )
      {
        v128 = (void *)(unsigned __int8)*++v97;
        v127 = v128;
        if ( !v128 )
        {
          goto LABEL_x6BE6;
        }
      }

      nc = (size_t)v97;
      if ( v127 != (void *)37 )
      {
LABEL_x6EA2:
        if ( *v97 == 93 )
        {
          *v97++ = 0;
          goto LABEL_x677C;
        }

        goto LABEL_x6BE6;
      }

      if ( strncmp("%25", v97, 3u) )
      {
        Curl_infof(v73, "Please URL encode %% as %%25, see RFC 6874.\n");
      }

      ++v97;
      v141 = *(unsigned __int8 *)(nc + 1);
      if ( *(_BYTE *)(nc + 1) )
      {
        while ( ((*v257)[v141] & 0x1400) != 0 || v141 == 45 || v141 == 46 || v141 == 95 || v141 == 126 )
        {
          v142 = (unsigned __int8)*++v97;
          v141 = v142;
          if ( !v142 )
          {
            goto LABEL_x6BE6;
          }
        }

        goto LABEL_x6EA2;
      }
    }
    else
    {
      ++v97;
    }

LABEL_x6BE6:
    Curl_infof(v73, "Invalid IPv6 address format\n");
    goto LABEL_x677C;
  }

  sc = v97;

LABEL_x677C:
  v101 = strchr(v97, 58);
  if ( v101 )
  {
    endptr = nullptr;
    *v101 = 0;
    v102 = v101 + 1;
    v103 = strtol(v101 + 1, &endptr, 10);
    if ( endptr && (v104 = (unsigned __int8)*endptr, *endptr) && v104 != 47 && v104 != 32 || v103 >= 65536 )
    {
      Curl_infof(v73, "No valid port number in proxy string (%s)\n", v102);
    }
    else
    {
      *(_DWORD *)(v11 + 176) = v103;
    }
  }
  else
  {
    if ( *sc == 47 )
    {
      v40 = 5;
      goto LABEL_x66C6;
    }

    v125 = strchr(sc, 47);
    if ( v125 )
    {
      *v125 = 0;
    }

    v126 = *(_DWORD *)(v73 + 348);
    if ( v126 )
    {
      *(_DWORD *)(v11 + 176) = v126;
    }
  }

  v105 = Curl_cstrdup(sc);
  *(_DWORD *)(v11 + 160) = v105;
  *(_DWORD *)(v11 + 168) = v105;
  if ( !v105 )
  {
    v40 = 27;
    goto LABEL_x66C6;
  }

  Curl_cfree(sizec);
  if ( *(_DWORD *)(v11 + 312) <= 1u )
  {
    if ( !(*(_DWORD *)(*(_DWORD *)(v11 + 536) + 60) << 30) && !*(_BYTE *)(v11 + 506) )
    {
      *(_DWORD *)(v11 + 536) = &Curl_handler_http;
    }

    *(_BYTE *)(v11 + 496) = 1;
  }
  else
  {
    *(_BYTE *)(v11 + 496) = 0;
    *(_BYTE *)(v11 + 506) = 0;
  }

  *(_BYTE *)(v11 + 495) = 1;

LABEL_x6586:
  if ( (*(_DWORD *)(*(_DWORD *)(v11 + 540) + 64) & 1) != 0 )
  {
    if ( *(_BYTE *)(v11 + 496) )
    {
      *(_BYTE *)(v11 + 506) = 1;
    }
  }

  if ( _isoc99_sscanf(*(_DWORD *)(v11 + 152), "[%*45[0123456789abcdefABCDEF:.]%c", &v286) == 1
    && (unsigned __int8)v286 == 93 )
  {
    v129 = *(_DWORD *)(v11 + 152);
    *(_BYTE *)(v11 + 499) = 1;
    *(_DWORD *)(v11 + 152) = v129 + 1;
    v130 = strchr((const char *)(v129 + 1), 93);
    v106 = v130;
    if ( v130 )
    {
      v131 = (unsigned __int8)v130[1];
      *v130 = 0;
      if ( v131 == 58 )
      {
        v106 = v130 + 1;
      }
      else
      {
        v106 = nullptr;
      }
    }
  }
  else
  {
    if ( inet_pton(10, *(const char **)(v11 + 152), dest) > 0 )
    {
      Curl_failf(v73, "IPv6 numerical address used in URL without brackets");
      v40 = 3;
      goto LABEL_x5EB2;
    }

    v106 = strrchr(*(const char **)(v11 + 152), 58);
  }

  v107 = *(_DWORD *)(v73 + 368);
  if ( v107 && *(_BYTE *)(v263 + 212) )
  {
    *(_DWORD *)(v11 + 180) = (unsigned __int16)v107;
    if ( v106 )
    {
      *v106 = 0;
    }

    if ( *(_BYTE *)(v11 + 496) )
    {
      *(_DWORD *)dest = 0;
      v293 = 0;
      v294 = 0;
      if ( *(_BYTE *)(v11 + 516) )
      {
        if ( *(_BYTE *)(v73 + 763) )
        {
          v143 = 65;
        }

        else if ( *(_BYTE *)(v73 + 765) )
        {
          v143 = 68;
        }
        else
        {
          v143 = 73;
        }

        curl_msnprintf(dest, 12, ";type=%c", v143);
      }

      if ( *(_BYTE *)(v11 + 499) )
      {
        v108 = *(const char **)(v11 + 152);
        v109 = "[";
        sd = "]";
      }
      else
      {
        v109 = &::ptr;
        v108 = *(const char **)(v11 + 152);
        sd = (char *)&::ptr;
      }

      v110 = ::s;
      if ( !*(_BYTE *)(v77 + 144) )
      {
        v110 = &::ptr;
      }

      v111 = curl_maprintf(
               "%s://%s%s%s:%hu%s%s%s",
               **(const char ***)(v11 + 540),
               v109,
               v108,
               sd,
               *(_DWORD *)(v11 + 180),
               v110,
               *(const char **)(v77 + 140),
               dest);
      if ( !v111 )
      {
        goto LABEL_x5E9A;
      }

      if ( *(_BYTE *)(v73 + 1108) )
      {
        Curl_cfree(*(void **)(v73 + 1104));
      }

      *(_DWORD *)(v73 + 1104) = v111;
      *(_BYTE *)(v73 + 1108) = 1;
    }
  }

  else if ( v106 )
  {
    v123 = v106 + 1;
    srcb = v106;
    v124 = strtol(v106 + 1, &endptr, 10);
    if ( v124 >= 65536 )
    {
      Curl_failf(v73, "Port number out of range");
      v40 = 3;
      goto LABEL_x5EB2;
    }

    v38 = v123 == endptr;
    *srcb = 0;
    if ( !v38 )
    {
      *(_DWORD *)(v11 + 180) = curlx_ultous(v124);
    }
  }

  if ( *(_DWORD *)(v73 + 948) )
  {
    Curl_cfree(v283);
    v283 = Curl_cstrdup(*(const char **)(v73 + 948));
    if ( !v283 )
    {
      goto LABEL_x5E9A;
    }
  }

  if ( *(_DWORD *)(v73 + 952) )
  {
    Curl_cfree(ptr);
    ptr = Curl_cstrdup(*(const char **)(v73 + 952));
    if ( !ptr )
    {
      goto LABEL_x5E9A;
    }
  }

  if ( *(_DWORD *)(v73 + 956) )
  {
    Curl_cfree(v37);
    v37 = Curl_cstrdup(*(const char **)(v73 + 956));
    if ( !v37 )
    {
      goto LABEL_x5E9A;
    }
  }

  v112 = *(_DWORD *)(v73 + 780);
  *(_BYTE *)(v11 + 511) = 0;
  if ( v112 )
  {
    v132 = Curl_parsenetrc(*(_DWORD *)(v11 + 152), &v283, &ptr, *(_DWORD *)(v73 + 892));
    if ( v132 > 0 )
    {
      Curl_infof(v73, "Couldn't find host %s in the .netrc file; using defaults\n", *(const char **)(v11 + 152));
    }
    else
    {
      if ( v132 )
      {
        goto LABEL_x5E9A;
      }

      *(_BYTE *)(v11 + 511) = 1;
      *(_BYTE *)(v11 + 497) = 1;
    }
  }

  v113 = (const char *)ptr;
  if ( (*(_DWORD *)(*(_DWORD *)(v11 + 536) + 64) & 0x20) != 0 && !*(_BYTE *)(v11 + 497) )
  {
    v114 = Curl_cstrdup("anonymous");
    *(_DWORD *)(v11 + 288) = v114;
    if ( v114 )
    {
      *(_DWORD *)(v11 + 292) = Curl_cstrdup("ftp@example.com");
      goto LABEL_x69B2;
    }

    goto LABEL_x6D68;
  }

  v114 = Curl_cstrdup(v283);
  *(_DWORD *)(v11 + 288) = v114;
  if ( !v114 )
  {
LABEL_x6D68:
    *(_DWORD *)(v11 + 292) = v114;
    goto LABEL_x69B2;
  }

  *(_DWORD *)(v11 + 292) = Curl_cstrdup(v113);

LABEL_x69B2:
  if ( !*(_DWORD *)(v11 + 288) )
  {
    goto LABEL_x5E9A;
  }

  if ( !*(_DWORD *)(v11 + 292) )
  {
    goto LABEL_x5E9A;
  }

  if ( *v37 )
  {
    v140 = Curl_cstrdup(v37);
    *(_DWORD *)(v11 + 296) = v140;
    if ( !v140 )
    {
      goto LABEL_x5E9A;
    }
  }

  fix_hostname_isra_2(v73, v11 + 144);
  v115 = *(_BYTE **)(v11 + 168);
  if ( v115 )
  {
    if ( *v115 )
    {
      fix_hostname_isra_2(v73, v11 + 160);
    }
  }

  v116 = *(_DWORD *)v11;
  Curl_cfree(*(void **)(*(_DWORD *)v11 + 332));
  v117 = Curl_cfree;
  v118 = *(void **)(v116 + 316);
  *(_DWORD *)(v116 + 332) = 0;
  v117(v118);
  *(_DWORD *)(v116 + 316) = 0;
  memset((void *)(v116 + 80), 0, 256u);
  v119 = *(_DWORD *)(v11 + 536);
  *(_QWORD *)(v116 + 96) = -1;
  v120 = *(int (__fastcall **)(int))(v119 + 4);
  *(_DWORD *)(v11 + 140) = 1;
  if ( v120 )
  {
    v40 = v120(v11);
    if ( v40 )
    {
      goto LABEL_x5EB2;
    }

    v119 = *(_DWORD *)(v11 + 536);
  }

  if ( *(int *)(v11 + 176) < 0 )
  {
    *(_DWORD *)(v11 + 176) = *(_DWORD *)(v119 + 56);
  }

  if ( *(int *)(v11 + 180) < 0 )
  {
    *(_DWORD *)(v11 + 180) = *(unsigned __int16 *)(*(_DWORD *)(v11 + 540) + 56);
  }

  v121 = *(_DWORD *)(v119 + 64) << 27;
  *(_DWORD *)(v11 + 360) = Curl_recv_plain;
  *(_DWORD *)(v11 + 364) = Curl_recv_plain;
  *(_DWORD *)(v11 + 368) = Curl_send_plain;
  *(_DWORD *)(v11 + 372) = Curl_send_plain;
  if ( v121 < 0 )
  {
    v40 = (*(int (__fastcall **)(int, char *))(v119 + 20))(v11, &v282);
    if ( !v40 )
    {
      *(_BYTE *)(v11 + 502) = 1;
      *(_DWORD *)v11 = v73;
      Curl_conncache_add_conn(*(_DWORD *)(v73 + 1408), v11);
      v40 = setup_range(v73);
      if ( v40 )
      {
        (*(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)(v11 + 536) + 12))(v11, v40, 0);
        goto LABEL_x6AC8;
      }

      Curl_setup_transfer(v11, -1, -1, -1, 0, 0, -1, 0);
    }

    Curl_init_do(v73, v11);

LABEL_x6AC8:
    Curl_cfree(v37);
    Curl_cfree(ptr);
    Curl_cfree(v283);
    Curl_cfree(nullptr);
    if ( !v40 )
    {
      v122 = *a2;
      if ( *(_DWORD *)(*(_DWORD *)(*a2 + 600) + 12) || *(_DWORD *)(*(_DWORD *)(v122 + 604) + 12) )
      {
        *a4 = 1;
      }

      else if ( !*v76 )
      {
        v40 = Curl_setup_conn(v122, a4);
        goto LABEL_x5ED2;
      }

      return v40;
    }

    if ( v40 != 89 )
    {
      goto LABEL_x5EDE;
    }

LABEL_x5F1C:
    v40 = 89;
    *a2 = 0;
    return v40;
  }

  v145 = *(_DWORD *)(v73 + 916);
  v146 = *(_DWORD *)(v73 + 940);
  *(_DWORD *)(v73 + 652) = *(_DWORD *)(v73 + 912);
  *(_DWORD *)(v73 + 656) = v145;
  v147 = *(_DWORD *)(v73 + 944);
  v148 = *(_DWORD *)(v73 + 932);
  *(_DWORD *)(v73 + 660) = v146;
  v149 = *(_DWORD *)(v73 + 928);
  *(_DWORD *)(v73 + 664) = v147;
  *(_DWORD *)(v73 + 668) = v148;
  v150 = *(_DWORD *)(v73 + 924);
  v151 = *(_DWORD *)(v73 + 992);
  *(_DWORD *)(v73 + 672) = v149;
  v152 = *(_DWORD *)(v73 + 996);
  *(_DWORD *)(v73 + 676) = v150;
  *(_DWORD *)(v73 + 696) = v151;
  *(_DWORD *)(v73 + 700) = v152;
  v276 = v11 + 424;
  if ( !Curl_clone_ssl_config((int *)(v73 + 640), v11 + 424) )
  {
    goto LABEL_x5E9A;
  }

  curlx_tvnow(&v288);
  if ( curlx_tvdiff(v288, v289, *(_DWORD *)(*(_DWORD *)(v73 + 1408) + 32), *(_DWORD *)(*(_DWORD *)(v73 + 1408) + 36)) >= 1000 )
  {
    Curl_conncache_foreach(*(_DWORD *)(v73 + 1408), v73, call_disconnect_if_dead);
    v153 = v289;
    v154 = (_DWORD *)(*(_DWORD *)(v73 + 1408) + 32);
    *v154 = v288;
    v154[1] = v153;
  }

  if ( *(_BYTE *)(v73 + 787) && !*(_BYTE *)(v263 + 168) )
  {
    goto LABEL_x75EA;
  }

  sizef = IsPipeliningPossible((_DWORD *)v73, v11);
  if ( (*(_DWORD *)(v77 + 32) & 0x28) != 0 )
  {
    v155 = *(_DWORD *)(*(_DWORD *)(v11 + 536) + 60) & 3;
    if ( v155 )
    {
      LOBYTE(v155) = 1;
    }

    v259 = v155;
  }
  else
  {
    v259 = 0;
  }

  LOBYTE(v156) = *(_BYTE *)(v11 + 498);
  v277 = v259 & 1;
  if ( (_BYTE)v156 && (v156 = *(_DWORD *)(v77 + 48) & 0x28) != 0 )
  {
    v157 = *(_DWORD *)(*(_DWORD *)(v11 + 536) + 60) & 3;
    if ( v157 )
    {
      LOBYTE(v157) = 1;
    }

    sf = v157;
  }
  else
  {
    sf = v156;
  }

  v278 = sf & 1;
  if ( sizef )
  {
    sizef = (unsigned __int8)Curl_pipeline_site_blacklisted(v73, v11) ^ 1;
  }

  bundle = (int *)Curl_conncache_find_bundle(v11, *(_DWORD *)(v73 + 1408));
  v159 = bundle;
  if ( !bundle )
  {
    goto LABEL_x75EA;
  }

  if ( *bundle == 2 )
  {
    v162 = *(const char **)(v11 + 152);
    v273 = 0;
    v161 = "can multiplex";
  }
  else
  {
    v160 = *(_DWORD *)(v73 + 64);
    if ( v160 )
    {
      v273 = *(_DWORD *)(v160 + 160);
    }
    else
    {
      v273 = 0;
    }

    v161 = "can pipeline";
    v162 = *(const char **)(v11 + 152);
    if ( *bundle != 1 )
    {
      v161 = "serially";
    }
  }

  Curl_infof(v73, "Found bundle for host %s: %p [%s]\n", v162, bundle, v161);
  if ( !sizef )
  {
    goto LABEL_x70D6;
  }

  v163 = *v159;
  if ( *v159 <= 0 )
  {
    if ( !*v159 && *(_BYTE *)(v73 + 1087) )
    {
      Curl_infof(v73, "Server doesn't support multi-use yet, wait\n");

LABEL_x772E:
      Curl_infof(v73, "No connections available.\n");
      v40 = 89;
      conn_free(v11);
      *a2 = 0;
      goto LABEL_x5EB2;
    }

    Curl_infof(v73, "Server doesn't support multi-use (yet)\n");
    v163 = *v159;
    sizef = 0;
  }

  if ( v163 != 1 )
  {
    goto LABEL_x70D0;
  }

  if ( Curl_pipeline_wanted(*(_DWORD *)(v73 + 64), 1) )
  {
    v163 = *v159;

LABEL_x70D0:
    if ( v163 == 2 && !Curl_pipeline_wanted(*(_DWORD *)(v73 + 64), 2) )
    {
      sizef = 0;
      Curl_infof(v73, "Could multiplex, but not asked to!\n");
    }

    goto LABEL_x70D6;
  }

  sizef = 0;
  Curl_infof(v73, "Could pipeline, but not asked to!\n");

LABEL_x70D6:
  v164 = sf;
  sg = v37;
  v165 = v73;
  nd = 0;
  v280 = (v164 | v259) & 1;
  v274 = 0;
  v275 = *(int **)v159[2];
  v279 = v273;
  v260 = a2;
  v265 = (size_t)v76;
  while ( v275 )
  {
    v166 = *v275;
    v167 = *v275;
    v275 = (int *)v275[2];
    if ( !disconnect_if_dead(v167, v165) )
    {
      v168 = *(_DWORD *)(v166 + 600);
      v169 = *(_DWORD *)(v166 + 604);
      v170 = *(_DWORD *)(v169 + 12) + *(_DWORD *)(v168 + 12);
      if ( sizef )
      {
        if ( *(_BYTE *)(v166 + 517) )
        {
LABEL_x7160:
          v174 = *(_DWORD **)(v11 + 536);
          v175 = *(_DWORD *)(v166 + 536);
          v176 = v174[16];
          if ( (((*(_DWORD *)(v175 + 64) ^ v176) & 1) == 0
             || get_protocol_family(*(_DWORD *)(v175 + 60)) == v174[15] && *(_BYTE *)(v166 + 492))
            && ((v176 & 1) == 0 || *(unsigned __int16 *)(v165 + 648) == *(unsigned __int16 *)(v166 + 1112))
            && *(unsigned __int8 *)(v11 + 495) == *(unsigned __int8 *)(v166 + 495)
            && (sizef || !*(_BYTE *)(v166 + 64)) )
          {
            if ( (v177 = *(const char **)(v11 + 1116)) == nullptr && (*(_WORD *)(v11 + 1120), !*(_WORD *)(v11 + 1120))
              || *(unsigned __int16 *)(v166 + 1120) == *(unsigned __int16 *)(v11 + 1120)
              && *(_DWORD *)(v166 + 1124) == *(_DWORD *)(v11 + 1124)
              && (v178 = *(const char **)(v166 + 1116)) != nullptr
              && v177
              && !strcmp(v178, v177) )
            {
              if ( (v176 & 0x80) != 0 )
              {
LABEL_x71EA:
                if ( !*(_BYTE *)(v11 + 496) || (v174[16] & 1) != 0 )
                {
                  goto LABEL_x7978;
                }

                if ( *(_BYTE *)(v166 + 496)
                  && *(_BYTE *)(v11 + 506)
                  && *(_BYTE *)(v166 + 506)
                  && Curl_raw_equal(*(_DWORD *)(v11 + 168), *(_DWORD *)(v166 + 168))
                  && *(_DWORD *)(v11 + 176) == *(_DWORD *)(v166 + 176) )
                {
                  v174 = *(_DWORD **)(v11 + 536);

LABEL_x7978:
                  if ( (Curl_raw_equal(*v174, **(_DWORD **)(v166 + 536))
                     || get_protocol_family(*(_DWORD *)(*(_DWORD *)(v166 + 536) + 60)) == *(_DWORD *)(*(_DWORD *)(v11 + 536) + 60)
                     && *(_BYTE *)(v166 + 492))
                    && Curl_raw_equal(*(_DWORD *)(v11 + 152), *(_DWORD *)(v166 + 152))
                    && *(_DWORD *)(v11 + 180) == *(_DWORD *)(v166 + 180) )
                  {
                    if ( (*(_DWORD *)(*(_DWORD *)(v11 + 536) + 64) & 1) != 0 )
                    {
                      if ( Curl_ssl_config_matches(v276, v166 + 424) )
                      {
                        if ( *(_DWORD *)(v166 + 380) == 2 )
                        {
                          goto LABEL_x7258;
                        }

                        nd = 1;
                      }
                    }
                    else
                    {
LABEL_x7258:
                      if ( v277 )
                      {
                        if ( curl_strequal(*(_DWORD *)(v11 + 288), *(_DWORD *)(v166 + 288))
                          && curl_strequal(*(_DWORD *)(v11 + 292), *(_DWORD *)(v166 + 292)) )
                        {
                          goto LABEL_x726A;
                        }
                      }

                      else if ( !*(_DWORD *)(v166 + 628) )
                      {
LABEL_x726A:
                        if ( v278 )
                        {
                          if ( curl_strequal(*(_DWORD *)(v11 + 304), *(_DWORD *)(v166 + 304))
                            && curl_strequal(*(_DWORD *)(v11 + 308), *(_DWORD *)(v166 + 308)) )
                          {
                            goto LABEL_x727C;
                          }
                        }

                        else if ( !*(_DWORD *)(v166 + 652) )
                        {
LABEL_x727C:
                          if ( v280 )
                          {
                            if ( v277 && *(_DWORD *)(v166 + 628) || v278 && *(_DWORD *)(v166 + 652) )
                            {
                              v73 = v165;
                              a2 = v260;
                              v37 = sg;
                              v76 = (_BYTE *)v265;

LABEL_x72BE:
                              v179 = Curl_cfree;
                              *(_BYTE *)(v166 + 64) = 1;
                              v179(*(void **)(v11 + 160));
                              Curl_free_ssl_config(v276);
                              v180 = *(unsigned __int8 *)(v11 + 497);
                              *(_DWORD *)v166 = *(_DWORD *)v11;
                              *(_BYTE *)(v166 + 497) = v180;
                              if ( v180 )
                              {
                                Curl_cfree(*(void **)(v166 + 288));
                                v181 = *(void **)(v166 + 292);
                                *(_DWORD *)(v166 + 288) = 0;
                                Curl_cfree(v181);
                                *(_DWORD *)(v166 + 292) = 0;
                                v182 = *(_DWORD *)(v11 + 292);
                                *(_DWORD *)(v166 + 288) = *(_DWORD *)(v11 + 288);
                                *(_DWORD *)(v166 + 292) = v182;
                                *(_DWORD *)(v11 + 288) = 0;
                                *(_DWORD *)(v11 + 292) = 0;
                              }

                              v183 = *(unsigned __int8 *)(v11 + 498);
                              *(_BYTE *)(v166 + 498) = v183;
                              if ( v183 )
                              {
                                Curl_cfree(*(void **)(v166 + 304));
                                v184 = Curl_cfree;
                                *(_DWORD *)(v166 + 304) = 0;
                                v184(*(void **)(v166 + 308));
                                *(_DWORD *)(v166 + 308) = 0;
                                v185 = *(_DWORD *)(v11 + 308);
                                *(_DWORD *)(v166 + 304) = *(_DWORD *)(v11 + 304);
                                *(_DWORD *)(v166 + 308) = v185;
                                *(_DWORD *)(v11 + 304) = 0;
                                *(_DWORD *)(v11 + 308) = 0;
                              }

                              Curl_cfree(*(void **)(v166 + 144));
                              *(_DWORD *)(v166 + 144) = 0;
                              v186 = *(_DWORD *)(v11 + 148);
                              v187 = *(_DWORD *)(v11 + 152);
                              v188 = *(_DWORD *)(v11 + 156);
                              *(_DWORD *)(v166 + 144) = *(_DWORD *)(v11 + 144);
                              *(_DWORD *)(v166 + 148) = v186;
                              *(_DWORD *)(v166 + 152) = v187;
                              *(_DWORD *)(v166 + 156) = v188;
                              Curl_persistconninfo((_DWORD *)v166);
                              v189 = *(void **)(v11 + 288);
                              *(_BYTE *)(v166 + 494) = 1;
                              Curl_cfree(v189);
                              v190 = *(void **)(v11 + 292);
                              *(_DWORD *)(v11 + 288) = 0;
                              Curl_cfree(v190);
                              v191 = *(void **)(v11 + 304);
                              *(_DWORD *)(v11 + 292) = 0;
                              Curl_cfree(v191);
                              v192 = *(void **)(v11 + 308);
                              *(_DWORD *)(v11 + 304) = 0;
                              Curl_cfree(v192);
                              v193 = Curl_cfree;
                              v194 = *(void **)(v11 + 1116);
                              *(_DWORD *)(v11 + 308) = 0;
                              v193(v194);
                              v195 = *(void **)(v11 + 600);
                              *(_DWORD *)(v11 + 1116) = 0;
                              Curl_llist_destroy(v195);
                              Curl_llist_destroy(*(void **)(v11 + 604));
                              v196 = *(void **)(v11 + 608);
                              *(_DWORD *)(v11 + 600) = 0;
                              *(_DWORD *)(v11 + 604) = 0;
                              Curl_cfree(v196);
                              *(_DWORD *)(v11 + 608) = 0;
                              Curl_cfree((void *)v11);
                              *a2 = v166;
                              v197 = "host";
                              if ( *(_BYTE *)(v166 + 495) )
                              {
                                v197 = "proxy";
                              }

                              if ( *(_DWORD *)(v166 + 168) )
                              {
                                v198 = *(const char **)(v166 + 172);
                              }
                              else
                              {
                                v198 = *(const char **)(v166 + 156);
                              }

                              v11 = v166;
                              Curl_infof(
                                v73,
                                "Re-using existing connection! (#%ld) with %s %s\n",
                                *(_DWORD *)(v166 + 68),
                                v197,
                                v198);
                              goto LABEL_x7434;
                            }

LABEL_x7524:
                            v274 = v166;
                          }
                          else
                          {
                            if ( !sizef || !v170 )
                            {
                              v73 = v165;
                              a2 = v260;
                              v37 = sg;
                              v76 = (_BYTE *)v265;
                              goto LABEL_x759A;
                            }

                            v204 = v273;
                            if ( v273 )
                            {
                              v204 = 1;
                            }

                            if ( v170 >= v273 && v204 )
                            {
                              Curl_infof(v165, "Pipe is full, skip (%zu)\n", v170);
                            }
                            else
                            {
                              srcc = (void *)v204;
                              if ( Curl_pipeline_penalized(v165, v166) )
                              {
                                Curl_infof(v165, "Penalized, skip\n");
                              }
                              else
                              {
                                if ( !srcc )
                                {
                                  v73 = v165;
                                  v216 = v165;
                                  v37 = sg;
                                  a2 = v260;
                                  v76 = (_BYTE *)v265;
                                  Curl_infof(v216, "Multiplexed connection found!\n");

LABEL_x759A:
                                  if ( IsPipeliningPossible((_DWORD *)v73, v166) )
                                  {
                                    v205 = *(_DWORD *)(*(_DWORD *)(v166 + 604) + 12)
                                         + *(_DWORD *)(*(_DWORD *)(v166 + 600) + 12);
                                    if ( v205 )
                                    {
                                      Curl_infof(
                                        v73,
                                        "Found connection %ld, with requests in the pipe (%zu)\n",
                                        *(_DWORD *)(v166 + 68),
                                        v205);
                                      if ( v245 > *(_DWORD *)(*(_DWORD *)(v166 + 1136) + 4)
                                        && v246 > *(_DWORD *)(*(_DWORD *)(v73 + 1408) + 24) )
                                      {
                                        Curl_infof(v73, "We can reuse, but we want a new connection anyway\n");
                                        goto LABEL_x75EA;
                                      }
                                    }
                                  }

                                  goto LABEL_x72BE;
                                }

                                if ( v170 < v279 )
                                {
                                  v279 = v170;
                                  goto LABEL_x7524;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }

                else if ( *(_BYTE *)(v166 + 495)
                       && *(_DWORD *)(v11 + 312) == *(_DWORD *)(v166 + 312)
                       && *(unsigned __int8 *)(v11 + 506) == *(unsigned __int8 *)(v166 + 506)
                       && Curl_raw_equal(*(_DWORD *)(v11 + 168), *(_DWORD *)(v166 + 168))
                       && *(_DWORD *)(v11 + 176) == *(_DWORD *)(v166 + 176) )
                {
                  goto LABEL_x7258;
                }
              }

              else if ( curl_strequal(*(_DWORD *)(v11 + 288), *(_DWORD *)(v166 + 288))
                     && curl_strequal(*(_DWORD *)(v11 + 292), *(_DWORD *)(v166 + 292)) )
              {
                v174 = *(_DWORD **)(v11 + 536);
                goto LABEL_x71EA;
              }
            }
          }
        }
        else
        {
          v171 = *(_DWORD **)v169;
          if ( !*(_DWORD *)v168 )
          {
            if ( !v171 )
            {
              goto LABEL_x7160;
            }

            v173 = (_DWORD *)*v171;

LABEL_x7B6E:
            if ( !v173 )
            {
              goto LABEL_x7160;
            }

            v172 = v173;
            goto LABEL_x7156;
          }

          v172 = **(_DWORD ***)v168;
          if ( v171 )
          {
            v173 = (_DWORD *)*v171;
            if ( !v172 )
            {
              goto LABEL_x7B6E;
            }
          }

          else if ( !v172 )
          {
            goto LABEL_x7160;
          }

LABEL_x7156:
          if ( IsPipeliningPossible(v172, v166) )
          {
            goto LABEL_x7160;
          }
        }
      }

      else if ( !v170 )
      {
        v203 = *(unsigned __int8 *)(v166 + 493);
        if ( *(_DWORD *)(v166 + 340) == -1 )
        {
          v215 = nd;
          *(_BYTE *)(v166 + 493);
          if ( !*(_BYTE *)(v166 + 493) )
          {
            v215 = 1;
          }

          nd = v215;
        }
        else
        {
          *(_BYTE *)(v166 + 493);
          if ( !*(_BYTE *)(v166 + 493) )
          {
            goto LABEL_x7160;
          }
        }

        Curl_infof(v165, "Connection #%ld isn't open enough, can't reuse\n", *(_DWORD *)(v166 + 68));
      }
    }
  }

  v73 = v165;
  a2 = v260;
  v37 = sg;
  v76 = (_BYTE *)v265;
  if ( v274 )
  {
    v166 = v274;
    goto LABEL_x759A;
  }

  if ( nd && *(_BYTE *)(v73 + 1087) )
  {
    Curl_infof(v73, "Found pending candidate for reuse and CURLOPT_PIPEWAIT is set\n");
    goto LABEL_x772E;
  }

LABEL_x75EA:
  v206 = Curl_conncache_find_bundle(v11, *(_DWORD *)(v73 + 1408));
  if ( v206 && v245 && v245 <= *(_DWORD *)(v206 + 4) )
  {
    sizeg = nullptr;
    curlx_tvnow(&v288);
    sh = -1;
    v217 = v77;
    v218 = v76;
    v219 = v73;
    v220 = v11;
    for ( i = **(int ****)(v206 + 8); i; i = (int **)i[2] )
    {
      v222 = *i;
      if ( !*((_BYTE *)*i + 64) )
      {
        v223 = curlx_tvdiff(v288, v289, v222[81], v222[82]);
        if ( v223 > sh )
        {
          sizeg = v222;
          sh = v223;
        }
      }
    }

    v11 = v220;
    v73 = v219;
    v76 = v218;
    v77 = v217;
    if ( sizeg )
    {
      *sizeg = v73;
      Curl_disconnect((int)sizeg, 0);
      goto LABEL_x7606;
    }

    Curl_infof(v73, "No more connections allowed to host: %d\n", v245);
    goto LABEL_x772E;
  }

LABEL_x7606:
  if ( !v246 || v246 > *(_DWORD *)(*(_DWORD *)(v73 + 1408) + 24) )
  {
    goto LABEL_x7616;
  }

  oldest_idle_connection = (int *)find_oldest_idle_connection(v73);
  if ( !oldest_idle_connection )
  {
    Curl_infof(v73, "No connections available in cache\n");
    goto LABEL_x772E;
  }

  *oldest_idle_connection = v73;
  Curl_disconnect((int)oldest_idle_connection, 0);

LABEL_x7616:
  Curl_conncache_add_conn(*(_DWORD *)(v73 + 1408), v11);
  if ( (*(_DWORD *)(v77 + 36) & 0x28) != 0 )
  {
    if ( *(_BYTE *)(v77 + 44) )
    {
      Curl_infof(v73, "NTLM picked AND auth done set, clear picked!\n");
      *(_DWORD *)(v77 + 36) = 0;
      *(_BYTE *)(v77 + 44) = 0;
    }
  }

  if ( (*(_DWORD *)(v77 + 52) & 0x28) != 0 )
  {
    if ( *(_BYTE *)(v77 + 60) )
    {
      Curl_infof(v73, "NTLM-proxy picked AND auth done set, clear picked!\n");
      *(_DWORD *)(v77 + 52) = 0;
      *(_BYTE *)(v77 + 60) = 0;
    }
  }

LABEL_x7434:
  *(_BYTE *)(v11 + 64) = 1;
  Curl_init_do(v73, v11);
  v40 = setup_range(v73);
  if ( !v40 )
  {
    *(_DWORD *)(v11 + 620) = *(_DWORD *)(v73 + 400);
    *(_DWORD *)(v11 + 624) = *(_DWORD *)(v73 + 488);
    v199 = Curl_timeleft((_DWORD *)v73, nullptr, 1);
    if ( *(_BYTE *)(v11 + 494) )
    {
      *v76 = 0;
    }
    else
    {
      v200 = *(const char **)(v73 + 1004);
      if ( v200 )
      {
        v201 = (char *)Curl_ccalloc(1u, 12u);
        endptr = v201;
        if ( v201 )
        {
          srch = v201;
          v202 = Curl_unix2addr(v200);
          *srch = v202;
          if ( v202 )
          {
            v201 = endptr;
            ++*((_DWORD *)endptr + 2);
          }
          else
          {
            if ( strlen(v200) > 107 )
            {
              v40 = 6;
              Curl_failf(v73, "Unix socket path too long: '%s'", v200);
            }
            else
            {
              v40 = 27;
            }

            Curl_cfree(endptr);
            v201 = nullptr;
            endptr = nullptr;
          }
        }
        else
        {
          v40 = 27;
        }

        goto LABEL_x74C4;
      }

      v210 = *(const char **)(v11 + 168);
      if ( !v210 || !*v210 )
      {
        v211 = *(_DWORD *)(v11 + 180);
        *(_DWORD *)(v11 + 176) = v211;
        v212 = Curl_resolv_timeout((int *)v11, *(const char **)(v11 + 152), v211, &endptr, v199);
        if ( v212 != 1 )
        {
          if ( v212 == -2 )
          {
            v40 = 28;
            v201 = endptr;
          }
          else
          {
            v201 = endptr;
            if ( !endptr )
            {
              v40 = 6;
              Curl_failf(v73, "Couldn't resolve host '%s'", *(const char **)(v11 + 156));
              v201 = endptr;
            }
          }

          goto LABEL_x74C4;
        }

LABEL_x7922:
        *v76 = v212;
        v201 = endptr;
        goto LABEL_x74C4;
      }

      v212 = Curl_resolv_timeout((int *)v11, v210, *(_DWORD *)(v11 + 176), &endptr, v199);
      if ( v212 == 1 )
      {
        goto LABEL_x7922;
      }

      v201 = endptr;
      if ( v212 == -2 )
      {
        v40 = 28;
      }

      else if ( !endptr )
      {
        v40 = 5;
        Curl_failf(v73, "Couldn't resolve proxy '%s'", *(const char **)(v11 + 172));
        v201 = endptr;
      }

LABEL_x74C4:
      *(_DWORD *)(v11 + 72) = v201;
    }

    goto LABEL_x6AC8;
  }

LABEL_x5EB2:
  Curl_cfree(v37);
  Curl_cfree(ptr);
  Curl_cfree(v283);
  Curl_cfree(nullptr);

LABEL_x5ED2:
  if ( v40 == 89 )
  {
    goto LABEL_x5F1C;
  }

  if ( v40 )
  {
LABEL_x5EDE:
    if ( *a2 )
    {
      Curl_disconnect(*a2, 0);
      *a2 = 0;
    }
  }

  return v40;
}
