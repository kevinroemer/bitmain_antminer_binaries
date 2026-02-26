void *__fastcall Curl_cookie_add(int a1, int a2, int a3, const char *a4, char *s2, char *s)
{
  void *v9; // r6
  char *v10; // r0
  char *v11; // r0
  int v12; // r2
  const char *v13; // r3
  int v14; // t1
  const char *v15; // r3
  const char *v16; // r7
  int v17; // r2
  int v18; // t1
  int v19; // lr
  char *v21; // r0
  char *v22; // r0
  int v23; // r0
  size_t v24; // r4
  void *v25; // r0
  char *v26; // r0
  void **v27; // r0
  char *v28; // r0
  _BOOL4 v29; // r10
  int v30; // r2
  const char *v31; // r3
  int v32; // r2
  int v33; // t1
  void *v35; // r7
  int v36; // r0
  int v37; // r1
  int v38; // r0
  int v39; // r1
  void *v40; // r0
  int v41; // r1
  int v42; // r2
  int v43; // r3
  void (*v44)(void *); // r12
  int v45; // r1
  int v46; // r2
  int v47; // r3
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r1
  _DWORD *v52; // r3
  char *v53; // r0
  const char *v54; // r2
  int v55; // r1
  const char *v56; // r3
  int v57; // r3
  __int64 v58; // r0
  int v59; // r0
  char *v60; // r3
  char *v61; // r0
  int v62; // r0
  char *v63; // r0
  void **v64; // r0
  char *v65; // r7
  char *v66; // r0
  int v67; // r3
  char *v68; // r5
  bool v69; // zf
  const char *v70; // r2
  bool v71; // zf
  int v72; // r3
  int v73; // t1
  const char *v74; // r4
  size_t v75; // r11
  size_t v76; // r0
  int v77; // r9
  const char *v78; // r4
  _BOOL4 v79; // r9
  int v80; // r3
  bool v81; // zf
  size_t v82; // r3
  const char *v83; // r1
  bool v84; // zf
  int v85; // r2
  size_t v86; // r2
  int v87; // r3
  char *v88; // r1
  bool v89; // zf
  char *v90; // r4
  int v91; // r3
  int v92; // t1
  bool v93; // zf
  int v94; // r3
  bool v95; // zf
  char *v96; // lr
  bool v97; // zf
  char *v98; // r8
  int v99; // r3
  int v100; // t1
  const char *v101; // r0
  char *v102; // r0
  int v103; // r3
  bool v104; // zf
  const char *v105; // r5
  bool v106; // zf
  int v107; // r3
  int v108; // t1
  const char *v109; // r0
  __int64 v110; // r0
  char *v111; // r0
  char *(*v112)(const char *); // r3
  int v113; // r0
  int v114; // r3
  _BOOL4 v115; // r4
  char *v116; // r0
  char *v117; // r1
  char *v118; // r0
  char *v119; // r0
  int v120; // r0
  int v121; // r0
  const char *v122; // r0
  char *v123; // r0
  char *v124; // r0
  char *v125; // r0
  char *v126; // r0
  char *v127; // r0
  char *v128; // r0
  void *v129; // r0
  void **v130; // r0
  char *v131; // r0
  int v132; // [sp+18h] [bp-41Ch]
  int v133; // [sp+24h] [bp-410h]
  time_t v134; // [sp+28h] [bp-40Ch]
  int v135; // [sp+2Ch] [bp-408h]
  char v136[1028]; // [sp+30h] [bp-404h] BYREF

  v135 = a1;
  v134 = time(nullptr);
  v9 = Curl_ccalloc(1u, 56u);
  if ( !v9 )
  {
    return v9;
  }

  if ( !a3 )
  {
    if ( !strncmp(a4, "#HttpOnly_", 10u) )
    {
      a4 += 10;
      *((_BYTE *)v9 + 50) = 1;
    }

    if ( *a4 != 35 )
    {
      v10 = strchr(a4, 13);
      if ( v10 )
      {
        *v10 = 0;
      }

      v11 = strchr(a4, 10);
      if ( v11 )
      {
        *v11 = 0;
      }

      v12 = *(unsigned __int8 *)a4;
      if ( v12 == 9 )
      {
        v13 = a4 + 1;
        do
        {
          a4 = v13;
          v14 = *(unsigned __int8 *)v13++;
          v12 = v14;
        }
        while ( v14 == 9 );
      }

      v15 = a4 + 1;
      if ( v12 )
      {
        while ( 1 )
        {
          v16 = v15;
          v18 = *(unsigned __int8 *)v15++;
          v17 = v18;
          if ( !v18 )
          {
            break;
          }

          if ( v17 == 9 )
          {
            v16 = v15;
            *((_BYTE *)v15 - 1) = 0;
            break;
          }
        }

        if ( a4 )
        {
          v19 = 0;
          while ( 2 )
          {
            switch ( v19 )
            {
              case 0:
                if ( *a4 == 46 )
                {
                  ++a4;
                }

                v63 = Curl_cstrdup(a4);
                v19 = 1;
                *((_DWORD *)v9 + 5) = v63;
                v29 = 1;
                if ( v63 )
                {
                  goto LABEL_xED9E;
                }

                goto LABEL_xEB6E;

              case 1:
                v62 = Curl_raw_equal(a4, "TRUE");
                v19 = 2;
                *((_BYTE *)v9 + 36) = v62 != 0;

LABEL_xED9E:
                v29 = 0;
                goto LABEL_xEB6E;

              case 2:
                if ( !strcmp("TRUE", a4) || !strcmp("FALSE", a4) )
                {
                  v60 = Curl_cstrdup(::s);
                  *((_DWORD *)v9 + 3) = v60;
                  v29 = v60 == nullptr;
                  v61 = Curl_cstrdup(::s);
                  if ( !v61 )
                  {
                    v29 = 1;
                  }

                  *((_DWORD *)v9 + 4) = v61;

LABEL_xED32:
                  v59 = Curl_raw_equal(a4, "TRUE");
                  v19 = 4;
                  *((_BYTE *)v9 + 48) = v59 != 0;
                }
                else
                {
                  v122 = Curl_cstrdup(a4);
                  *((_DWORD *)v9 + 3) = v122;
                  if ( v122 )
                  {
                    v123 = sanitize_cookie_path(v122);
                    *((_DWORD *)v9 + 4) = v123;
                    v29 = v123 == nullptr;
                    v19 = 3;
                  }
                  else
                  {
                    v19 = 3;
                    v29 = 1;
                  }
                }

LABEL_xEB6E:
                v30 = *(unsigned __int8 *)v16;
                if ( v30 == 9 )
                {
LABEL_xEB76:
                  v31 = v16 + 1;
                  do
                  {
                    a4 = v31;
                    v33 = *(unsigned __int8 *)v31++;
                    v32 = v33;
                  }
                  while ( v33 == 9 );

                  if ( !v32 )
                  {
                    goto LABEL_xEB88;
                  }
                }
                else
                {
LABEL_xECE0:
                  a4 = v16;
                  if ( !v30 )
                  {
                    goto LABEL_xEB88;
                  }
                }

                v54 = a4 + 1;
                while ( 1 )
                {
                  v55 = *(unsigned __int8 *)v54;
                  v56 = v54++;
                  if ( !v55 )
                  {
                    break;
                  }

                  v56 = v54;
                  if ( v55 == 9 )
                  {
                    *((_BYTE *)v54 - 1) = 0;
                    break;
                  }
                }

                v16 = v56;
                if ( a4 )
                {
                  v57 = !v29;
                }
                else
                {
                  v57 = 0;
                }

                if ( v57 )
                {
                  continue;
                }

LABEL_xEB88:
                if ( v19 == 6 )
                {
                  v124 = Curl_cstrdup(&ptr);
                  *((_DWORD *)v9 + 2) = v124;
                  if ( !v124 )
                  {
                    goto LABEL_xEB3A;
                  }
                }

                else if ( v19 != 7 && !v29 )
                {
                  goto LABEL_xEB3A;
                }

                if ( !v29 )
                {
                  goto LABEL_xEBAA;
                }

                goto LABEL_xEB3A;

              case 3:
                v29 = 0;
                goto LABEL_xED32;

              case 4:
                v29 = 0;
                v58 = strtoll(a4, nullptr, 10);
                v19 = 5;
                *((_QWORD *)v9 + 3) = v58;
                goto LABEL_xEB6E;

              case 5:
                v53 = Curl_cstrdup(a4);
                *((_DWORD *)v9 + 1) = v53;
                v30 = *(unsigned __int8 *)v16;
                v29 = v53 == nullptr;
                v19 = 6;
                if ( v30 != 9 )
                {
                  goto LABEL_xECE0;
                }

                goto LABEL_xEB76;

              case 6:
                v28 = Curl_cstrdup(a4);
                v19 = 7;
                v29 = v28 == nullptr;
                *((_DWORD *)v9 + 2) = v28;
                goto LABEL_xEB6E;

              default:
                ++v19;
                v29 = 0;
                goto LABEL_xEB6E;
            }
          }
        }
      }

LABEL_xEB3A:
      v27 = (void **)v9;
      v9 = nullptr;
      freecookie(v27);
      return v9;
    }

LABEL_xF298:
    v129 = v9;
    v9 = nullptr;
    Curl_cfree(v129);
    return v9;
  }

  v65 = (char *)Curl_cmalloc(5000u);
  if ( !v65 )
  {
    goto LABEL_xF298;
  }

  v66 = strchr(a4, 59);
  v67 = *(unsigned __int8 *)a4;
  v68 = v66;
  if ( *a4 )
  {
    v69 = v67 == 9;
    if ( v67 != 9 )
    {
      v69 = v67 == 32;
    }

    if ( v69 )
    {
      v70 = a4 + 1;
      do
      {
        a4 = v70;
        v73 = *(unsigned __int8 *)v70++;
        v72 = v73;
        if ( !v73 )
        {
          break;
        }

        v71 = v72 == 32;
        if ( v72 != 32 )
        {
          v71 = v72 == 9;
        }
      }
      while ( v71 );
    }
  }

  v133 = 0;
  v74 = a4;
  v132 = a2;
  while ( 1 )
  {
    *v65 = 0;
    v136[0] = 0;
    if ( _isoc99_sscanf(v74, "%1023[^;\r\n=] =%4999[^;\r\n]", v136, v65) <= 0 )
    {
      goto LABEL_xEF8A;
    }

    v75 = strlen(v65);
    v76 = strlen(v136);
    v77 = (unsigned __int8)v74[v76];
    v78 = &v74[v76];
    v79 = v77 == 61;
    if ( v76 )
    {
      v80 = *((unsigned __int8 *)v78 - 1);
      v81 = v80 == 32;
      if ( v80 != 32 )
      {
        v81 = v80 == 9;
      }

      if ( v81 )
      {
        *(v78 - 1);
        if ( *(v78 - 1) )
        {
          v82 = v76;
          v83 = &v78[-v76];
          do
          {
            v85 = (unsigned __int8)v83[--v82 - 1];
            if ( !v83[v82 - 1] )
            {
              break;
            }

            v84 = v85 == 32;
            if ( v85 != 32 )
            {
              v84 = v85 == 9;
            }
          }
          while ( v84 && v82 );
        }
        else
        {
          v82 = v76;
        }

        v136[v82] = 0;
      }
    }

    if ( !v75 )
    {
      goto LABEL_xEF00;
    }

    v86 = v75 - 1;
    v87 = (unsigned __int8)v65[v75 - 1];
    v88 = &v65[v75 - 1];
    v89 = v87 == 9;
    if ( v87 != 9 )
    {
      v89 = v87 == 32;
    }

    if ( v89 )
    {
      v90 = &v65[v75 - 2];
      while ( 1 )
      {
        *v88 = 0;
        v75 = v86;
        v88 = v90;
        if ( !v86 )
        {
          break;
        }

        v92 = (unsigned __int8)*v90--;
        v91 = v92;
        --v86;
        v93 = v92 == 32;
        if ( v92 != 32 )
        {
          v93 = v91 == 9;
        }

        if ( !v93 )
        {
          goto LABEL_xEF04;
        }
      }

LABEL_xEF00:
      v75 = 0;
    }

LABEL_xEF04:
    v94 = (unsigned __int8)*v65;
    if ( !*v65 )
    {
      goto LABEL_xF188;
    }

    v95 = v94 == 9;
    if ( v94 != 9 )
    {
      v95 = v94 == 32;
    }

    if ( v95 )
    {
      v96 = v65 + 1;
      do
      {
        v98 = v96;
        v100 = (unsigned __int8)*v96++;
        v99 = v100;
        if ( !v100 )
        {
          break;
        }

        v97 = v99 == 32;
        if ( v99 != 32 )
        {
          v97 = v99 == 9;
        }
      }
      while ( v97 );

      if ( *((_DWORD *)v9 + 1) )
      {
        goto LABEL_xEF50;
      }
    }
    else
    {
LABEL_xF188:
      v98 = v65;
      if ( *((_DWORD *)v9 + 1) )
      {
        goto LABEL_xEF50;
      }
    }

    if ( v79 )
    {
      break;
    }

LABEL_xEF50:
    if ( v75 )
    {
      goto LABEL_xEF58;
    }

    if ( Curl_raw_equal("secure", v136) )
    {
      *((_BYTE *)v9 + 48) = 1;
      goto LABEL_xEF8A;
    }

    if ( Curl_raw_equal("httponly", v136) )
    {
      *((_BYTE *)v9 + 50) = 1;
      goto LABEL_xEF8A;
    }

    if ( v79 )
    {
      goto LABEL_xEF58;
    }

LABEL_xEF8A:
    if ( !v68 || !*v68 )
    {
LABEL_xEFC8:
      a2 = v132;
      v109 = *((const char **)v9 + 11);
      goto LABEL_xEFCE;
    }

    v103 = (unsigned __int8)v68[1];
    v74 = v68 + 1;
    if ( v68[1] )
    {
      v104 = v103 == 32;
      if ( v103 != 32 )
      {
        v104 = v103 == 9;
      }

      if ( v104 )
      {
        v105 = v68 + 2;
        do
        {
          v74 = v105;
          v108 = *(unsigned __int8 *)v105++;
          v107 = v108;
          if ( !v108 )
          {
            goto LABEL_xEFB8;
          }

          v106 = v107 == 32;
          if ( v107 != 32 )
          {
            v106 = v107 == 9;
          }
        }
        while ( v106 );
      }

      v68 = strchr(v74, 59);
      if ( !v68 )
      {
        v68 = (char *)_rawmemchr(v74, 0);
        if ( !v68 )
        {
          goto LABEL_xEFC8;
        }
      }
    }
    else
    {
LABEL_xEFB8:
      v68 = strchr(v74, 59);
      if ( !v68 )
      {
        goto LABEL_xEFC8;
      }
    }
  }

  v111 = Curl_cstrdup(v136);
  v112 = Curl_cstrdup;
  *((_DWORD *)v9 + 1) = v111;
  v113 = (int)v112(v98);
  v114 = *((_DWORD *)v9 + 1);
  *((_DWORD *)v9 + 2) = v113;
  if ( !v114 )
  {
    goto LABEL_xF1E4;
  }

  if ( v113 )
  {
LABEL_xEF58:
    if ( Curl_raw_equal("path", v136) )
    {
      Curl_cfree(*((void **)v9 + 3));
      v101 = Curl_cstrdup(v98);
      *((_DWORD *)v9 + 3) = v101;
      if ( !v101 )
      {
        goto LABEL_xF1E4;
      }

      v102 = sanitize_cookie_path(v101);
      *((_DWORD *)v9 + 4) = v102;
      if ( !v102 )
      {
        goto LABEL_xF230;
      }

      goto LABEL_xEF8A;
    }

    if ( !Curl_raw_equal("domain", v136) )
    {
      if ( Curl_raw_equal("version", v136) )
      {
        Curl_cfree(*((void **)v9 + 10));
        v126 = Curl_cstrdup(v98);
        *((_DWORD *)v9 + 10) = v126;
        if ( !v126 )
        {
          goto LABEL_xF230;
        }
      }

      else if ( Curl_raw_equal("max-age", v136) )
      {
        Curl_cfree(*((void **)v9 + 11));
        v119 = Curl_cstrdup(v98);
        *((_DWORD *)v9 + 11) = v119;
        if ( !v119 )
        {
          a2 = v132;
          v133 = 1;
          goto LABEL_xF12E;
        }
      }

      else if ( Curl_raw_equal("expires", v136) )
      {
        Curl_cfree(*((void **)v9 + 8));
        v128 = Curl_cstrdup(v98);
        *((_DWORD *)v9 + 8) = v128;
        if ( !v128 )
        {
LABEL_xF1E4:
          a2 = v132;
          v109 = *((const char **)v9 + 11);
          v133 = 1;
          goto LABEL_xEFCE;
        }
      }

      goto LABEL_xEF8A;
    }

    if ( *v98 == 46 )
    {
      ++v98;
    }

    if ( s2 )
    {
      v115 = isip(s2);
      v116 = strchr(v98, 46);
      v117 = s2;
      if ( !v116 )
      {
        v117 = (char *)&word_172A18;
      }

      s2 = v117;
    }
    else
    {
      v115 = isip(v98);
      if ( strchr(v98, 46) )
      {
        Curl_cfree(*((void **)v9 + 5));
        v131 = Curl_cstrdup(v98);
        *((_DWORD *)v9 + 5) = v131;
        if ( !v131 )
        {
          goto LABEL_xF1E4;
        }

        if ( v115 )
        {
          goto LABEL_xEF8A;
        }

        goto LABEL_xF0DC;
      }

      s2 = (char *)&word_172A18;
    }

    if ( v115 )
    {
      if ( !strcmp(v98, s2) )
      {
        Curl_cfree(*((void **)v9 + 5));
        v125 = Curl_cstrdup(v98);
        *((_DWORD *)v9 + 5) = v125;
        if ( !v125 )
        {
          goto LABEL_xF1E4;
        }

        goto LABEL_xEF8A;
      }
    }

    else if ( tailmatch(v98, s2) )
    {
      Curl_cfree(*((void **)v9 + 5));
      v118 = Curl_cstrdup(v98);
      *((_DWORD *)v9 + 5) = v118;
      if ( !v118 )
      {
        goto LABEL_xF230;
      }

LABEL_xF0DC:
      *((_BYTE *)v9 + 36) = 1;
      goto LABEL_xEF8A;
    }

    v133 = 1;
    Curl_infof(v135, "skipped cookie with bad tailmatch domain: %s\n", v98);
    goto LABEL_xEF8A;
  }

LABEL_xF230:
  a2 = v132;
  v109 = *((const char **)v9 + 11);
  v133 = 1;

LABEL_xEFCE:
  if ( v109 )
  {
    if ( *v109 == 34 )
    {
      ++v109;
    }

    v110 = strtoll(v109, nullptr, 10);
    *((_QWORD *)v9 + 3) = v110;
    if ( 9223372036854775807LL - v134 < v110 )
    {
      *((_QWORD *)v9 + 3) = 9223372036854775807LL;
    }
    else
    {
      *((_QWORD *)v9 + 3) = v134 + v110;
    }

    goto LABEL_xF00A;
  }

LABEL_xF12E:
  v120 = *((_DWORD *)v9 + 8);
  if ( v120 )
  {
    v121 = curl_getdate(v120, 0);
    if ( v121 )
    {
      *((_QWORD *)v9 + 3) = v121;
      if ( v121 >> 31 < 0 )
      {
        *((_QWORD *)v9 + 3) = 0;
      }
    }
    else
    {
      *((_QWORD *)v9 + 3) = 1;
    }
  }

LABEL_xF00A:
  if ( v133 )
  {
    goto LABEL_xEB32;
  }

  if ( !*((_DWORD *)v9 + 5) )
  {
    if ( s2 )
    {
      v127 = Curl_cstrdup(s2);
      *((_DWORD *)v9 + 5) = v127;
      if ( !v127 )
      {
        goto LABEL_xEB32;
      }
    }
  }

  if ( !*((_DWORD *)v9 + 3) )
  {
    if ( s )
    {
      v21 = strchr(s, 63);
      v22 = v21 ? (char *)Curl_memrchr(s, 47, v21 - s) : strrchr(s, 47);
      if ( v22 )
      {
        v23 = v22 - s;
        v24 = v23 + 1;
        v25 = Curl_cmalloc(v23 + 2);
        *((_DWORD *)v9 + 3) = v25;
        if ( !v25 )
        {
          goto LABEL_xEB32;
        }

        memcpy(v25, s, v24);
        *(_BYTE *)(*((_DWORD *)v9 + 3) + v24) = 0;
        v26 = sanitize_cookie_path(*((const char **)v9 + 3));
        *((_DWORD *)v9 + 4) = v26;
        if ( !v26 )
        {
LABEL_xEB32:
          Curl_cfree(v65);
          goto LABEL_xEB3A;
        }
      }
    }
  }

  Curl_cfree(v65);
  if ( !*((_DWORD *)v9 + 1) )
  {
    goto LABEL_xEB3A;
  }

LABEL_xEBAA:
  if ( !*(_BYTE *)(a2 + 8) && *(_BYTE *)(a2 + 16) && !*((_QWORD *)v9 + 3) )
  {
    v130 = (void **)v9;
    v9 = (void *)*(unsigned __int8 *)(a2 + 8);
    freecookie(v130);
    return v9;
  }

  *((_BYTE *)v9 + 49) = *(_BYTE *)(a2 + 8);
  remove_expired((void **)a2);
  v35 = *(void **)a2;
  if ( *(_DWORD *)a2 )
  {
    while ( 2 )
    {
      if ( Curl_raw_equal(*((_DWORD *)v35 + 1), *((_DWORD *)v9 + 1)) )
      {
        v36 = *((_DWORD *)v35 + 5);
        if ( v36 )
        {
          v37 = *((_DWORD *)v9 + 5);
          if ( v37 && Curl_raw_equal(v36, v37) )
          {
            goto LABEL_xEBFE;
          }
        }

        else if ( !*((_DWORD *)v9 + 5) )
        {
LABEL_xEBFE:
          v38 = *((_DWORD *)v35 + 4);
          if ( v38 )
          {
            v39 = *((_DWORD *)v9 + 4);
            if ( v39 && Curl_raw_equal(v38, v39) )
            {
LABEL_xEC18:
              if ( *((_BYTE *)v9 + 49) || !*((_BYTE *)v35 + 49) )
              {
                v40 = *((void **)v35 + 1);
                *(_DWORD *)v9 = *(_DWORD *)v35;
                Curl_cfree(v40);
                Curl_cfree(*((void **)v35 + 2));
                Curl_cfree(*((void **)v35 + 5));
                Curl_cfree(*((void **)v35 + 3));
                Curl_cfree(*((void **)v35 + 4));
                Curl_cfree(*((void **)v35 + 8));
                Curl_cfree(*((void **)v35 + 10));
                Curl_cfree(*((void **)v35 + 11));
                v41 = *((_DWORD *)v9 + 1);
                v42 = *((_DWORD *)v9 + 2);
                v43 = *((_DWORD *)v9 + 3);
                v44 = Curl_cfree;
                *(_DWORD *)v35 = *(_DWORD *)v9;
                *((_DWORD *)v35 + 1) = v41;
                *((_DWORD *)v35 + 2) = v42;
                *((_DWORD *)v35 + 3) = v43;
                v45 = *((_DWORD *)v9 + 5);
                v46 = *((_DWORD *)v9 + 6);
                v47 = *((_DWORD *)v9 + 7);
                *((_DWORD *)v35 + 4) = *((_DWORD *)v9 + 4);
                *((_DWORD *)v35 + 5) = v45;
                *((_DWORD *)v35 + 6) = v46;
                *((_DWORD *)v35 + 7) = v47;
                v48 = *((_DWORD *)v9 + 9);
                v49 = *((_DWORD *)v9 + 10);
                v50 = *((_DWORD *)v9 + 11);
                *((_DWORD *)v35 + 8) = *((_DWORD *)v9 + 8);
                *((_DWORD *)v35 + 9) = v48;
                *((_DWORD *)v35 + 10) = v49;
                *((_DWORD *)v35 + 11) = v50;
                v51 = *((_DWORD *)v9 + 13);
                *((_DWORD *)v35 + 12) = *((_DWORD *)v9 + 12);
                *((_DWORD *)v35 + 13) = v51;
                v44(v9);
                v52 = v35;
                do
                {
                  v52 = (_DWORD *)*v52;
                }
                while ( v52 );

                v9 = v35;
                if ( *(_BYTE *)(a2 + 8) )
                {
                  v9 = v35;
                  Curl_infof(
                    v135,
                    "%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n",
                    "Replaced",
                    *((const char **)v35 + 1),
                    *((const char **)v35 + 2),
                    *((const char **)v35 + 5),
                    *((const char **)v35 + 3),
                    *((_QWORD *)v35 + 3));
                }
              }
              else
              {
                v64 = (void **)v9;
                v9 = (void *)*((unsigned __int8 *)v9 + 49);
                freecookie(v64);
              }

              return v9;
            }
          }

          else if ( !*((_DWORD *)v9 + 4) )
          {
            goto LABEL_xEC18;
          }
        }
      }

      if ( !*(_DWORD *)v35 )
      {
        break;
      }

      v35 = *(void **)v35;
      continue;
    }
  }

  if ( *(_BYTE *)(a2 + 8) )
  {
    Curl_infof(
      v135,
      "%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n",
      "Added",
      *((const char **)v9 + 1),
      *((const char **)v9 + 2),
      *((const char **)v9 + 5),
      *((const char **)v9 + 3),
      *((_QWORD *)v9 + 3));
  }

  if ( v35 )
  {
    *(_DWORD *)v35 = v9;
  }
  else
  {
    *(_DWORD *)a2 = v9;
  }

  ++*(_DWORD *)(a2 + 12);
  return v9;
}
