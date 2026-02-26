int __fastcall Curl_http(int *a1, _BYTE *a2)
{
  int v2; // r5
  int v3; // r2
  int v4; // r9
  int v5; // r8
  int v6; // r6
  int v7; // r11
  char *v8; // r7
  int v9; // r1
  int v10; // r3
  int v11; // r0
  char *v12; // r5
  char *v13; // r0
  char *v14; // r0
  char *v15; // r12
  int v16; // r3
  const char *v17; // r5
  char *v18; // r0
  size_t v19; // r5
  void *v20; // r0
  char *v21; // r0
  __int64 v22; // r10
  bool v23; // zf
  int v24; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r6
  int v28; // r6
  int v29; // r3
  __int64 v30; // r2
  int v31; // r0
  __int64 v32; // r2
  int v33; // r3
  int v35; // r2
  int v36; // r3
  const char *v37; // r1
  const char *v38; // r3
  int v39; // r0
  const char *v40; // r1
  const char *v41; // r3
  int v42; // r0
  char *v43; // r0
  const char *v44; // r0
  __int64 v45; // r2
  int (__fastcall *v46)(_DWORD); // r1
  int v47; // r0
  __int64 v48; // r2
  __int64 v49; // r2
  __int64 v50; // r2
  bool v51; // cf
  int v52; // r3
  _BOOL4 v53; // r3
  const char *v54; // r4
  void **v55; // r0
  const char *v56; // r2
  const char *v57; // r12
  const char *v58; // lr
  const char *v59; // r7
  _BYTE *v60; // r3
  const char *v61; // r1
  const char *v62; // r1
  const char *v63; // r7
  _BYTE *v64; // r0
  const char *v65; // r5
  const char *v66; // r5
  const char *v67; // r2
  int v68; // r3
  unsigned int v69; // r3
  char *v70; // r1
  void **v71; // r10
  void **v72; // r4
  int v73; // r7
  int v74; // r0
  const char *v75; // r1
  const char *v76; // r2
  int v77; // r0
  __int64 v78; // r2
  bool v79; // zf
  int v80; // r5
  int v81; // r0
  char *v82; // r0
  int v83; // r0
  size_t v84; // r0
  int v85; // r0
  size_t v86; // r0
  int v87; // r3
  bool v88; // r3
  int v89; // r7
  __int64 v90; // r0
  __int64 v91; // r2
  int v92; // r3
  unsigned __int8 v93; // r0
  char *v94; // r0
  int v95; // r3
  __int64 v96; // r4
  int v97; // r7
  __int64 v98; // r2
  int (__fastcall **v99)(int, int, unsigned int, _DWORD); // r11
  _DWORD *v100; // r8
  unsigned int v101; // r0
  unsigned int v103; // r9
  unsigned int v104; // r0
  __int64 v105; // r2
  bool v106; // zf
  __int64 v107; // r2
  int v108; // r2
  int v109; // r3
  int v110; // r4
  int v111; // r2
  void *v112; // r1
  int v113; // r0
  int v114; // r0
  int v115; // r3
  int v116; // r2
  int v117; // r6
  __int64 v118; // r2
  const char *v119; // r0
  int v120; // r4
  int v121; // [sp+0h] [bp-7Ch]
  __int64 v122; // [sp+0h] [bp-7Ch]
  __int64 v123; // [sp+0h] [bp-7Ch]
  int v124; // [sp+2Ch] [bp-50h]
  char *desta; // [sp+30h] [bp-4Ch]
  char *destb; // [sp+30h] [bp-4Ch]
  char *dest; // [sp+30h] [bp-4Ch]
  char *destc; // [sp+30h] [bp-4Ch]
  char *s; // [sp+34h] [bp-48h]
  char *sa; // [sp+34h] [bp-48h]
  int v131; // [sp+38h] [bp-44h]
  const char *v132; // [sp+3Ch] [bp-40h]
  const char *v133; // [sp+3Ch] [bp-40h]
  const char *v134; // [sp+40h] [bp-3Ch]
  int v135; // [sp+44h] [bp-38h]
  void **v136; // [sp+44h] [bp-38h]
  size_t v137; // [sp+48h] [bp-34h]
  _BOOL4 v138; // [sp+48h] [bp-34h]
  const char *v139; // [sp+48h] [bp-34h]
  const char *v140; // [sp+4Ch] [bp-30h]
  const char *v141; // [sp+50h] [bp-2Ch]
  size_t v142; // [sp+54h] [bp-28h]
  const char *v143; // [sp+54h] [bp-28h]
  int v144; // [sp+58h] [bp-24h]
  char *v145; // [sp+5Ch] [bp-20h]
  int v146; // [sp+60h] [bp-1Ch]
  int v147; // [sp+64h] [bp-18h]
  size_t n; // [sp+68h] [bp-14h] BYREF
  _DWORD v149[2]; // [sp+6Ch] [bp-10h] BYREF
  char v150; // [sp+74h] [bp-8h]

  v3 = a1[79];
  v4 = *a1;
  v5 = (int)a1;
  if ( v3 > 19 )
  {
    v2 = 1;
  }

  v6 = v4 + 34304;
  v7 = *(_DWORD *)(v4 + 632);
  v8 = *(char **)(v4 + 34444);
  v134 = (const char *)a1[38];
  v149[0] = 0;
  v149[1] = 0;
  v150 = 0;
  *a2 = 1;
  if ( v3 > 19 )
  {
    return v2;
  }

  if ( a1[285] == 3 )
  {
    v2 = 1;
    a1[79] = 20;
    return v2;
  }

  v131 = *(_DWORD *)(v4 + 332);
  if ( !*(_BYTE *)(v4 + 34216) )
  {
    Curl_cfree(*(void **)(v4 + 34220));
    v43 = Curl_cstrdup(*(const char **)(v5 + 152));
    *(_DWORD *)(v4 + 34220) = v43;
    if ( !v43 )
    {
      return 27;
    }
  }

  v9 = *(_DWORD *)(v5 + 536);
  *(_QWORD *)(v131 + 32) = 0;
  *(_QWORD *)(v131 + 40) = 0;
  if ( *(_DWORD *)(v9 + 60) << 29 )
  {
    if ( *(_BYTE *)(v4 + 777) )
    {
      v7 = 4;
    }
  }

  v132 = *(const char **)(v4 + 848);
  if ( !v132 )
  {
    if ( *(_BYTE *)(v4 + 775) )
    {
      v132 = "HEAD";
    }

    else if ( (unsigned int)(v7 - 2) > 3 )
    {
      v132 = "GET";
    }
    else
    {
      v132 = (const char *)*(&CSWTCH_117 + v7 - 2);
    }
  }

  if ( Curl_checkheaders(v5, "User-Agent:") )
  {
    Curl_cfree(*(void **)(v5 + 560));
    *(_DWORD *)(v5 + 560) = 0;
  }

  v2 = Curl_http_output_auth(v5, (int)v132, (int)v8, 0);
  if ( v2 )
  {
    return v2;
  }

  *(_BYTE *)(v5 + 507) = (*(_BYTE *)(v4 + 34349) || *(_BYTE *)(v4 + 34365)) && (v7 & 0xFFFFFFFB) != 1;
  Curl_cfree(*(void **)(v5 + 576));
  v10 = *(_DWORD *)(v4 + 1112);
  *(_DWORD *)(v5 + 576) = 0;
  if ( v10 && !Curl_checkheaders(v5, "Referer:") )
  {
    v85 = curl_maprintf("Referer: %s\r\n", *(const char **)(v4 + 1112));
    *(_DWORD *)(v5 + 576) = v85;
    if ( !v85 )
    {
      return 27;
    }
  }
  else
  {
    *(_DWORD *)(v5 + 576) = 0;
  }

  if ( *(_DWORD *)(v4 + 840) && !Curl_checkheaders(v5, "Cookie:") )
  {
    v141 = *(const char **)(v4 + 840);
  }
  else
  {
    v141 = nullptr;
  }

  if ( !Curl_checkheaders(v5, "Accept-Encoding:") )
  {
    if ( *(_DWORD *)(v4 + 860) )
    {
      Curl_cfree(*(void **)(v5 + 564));
      *(_DWORD *)(v5 + 564) = 0;
      v77 = curl_maprintf("Accept-Encoding: %s\r\n", *(const char **)(v4 + 860));
      *(_DWORD *)(v5 + 564) = v77;
      if ( !v77 )
      {
        return 27;
      }
    }
  }

  if ( !Curl_checkheaders(v5, "TE:") )
  {
    if ( *(_BYTE *)(v4 + 770) )
    {
      sa = (char *)Curl_checkheaders(v5, "Connection:");
      Curl_cfree(*(void **)(v5 + 592));
      *(_DWORD *)(v5 + 592) = 0;
      v82 = sa ? (char *)curl_maprintf("%s, TE\r\nTE: gzip\r\n", sa) : Curl_cstrdup("Connection: TE\r\nTE: gzip\r\n");
      *(_DWORD *)(v5 + 592) = v82;
      if ( !v82 )
      {
        return 27;
      }
    }
  }

  if ( *(_DWORD *)(v5 + 316) == 20 )
  {
    goto LABEL_x1452;
  }

  v11 = Curl_checkheaders(v5, "Transfer-Encoding:");
  if ( !v11 )
  {
    if ( !(*(_DWORD *)(*(_DWORD *)(v5 + 536) + 60) << 30) )
    {
      goto LABEL_x14C2;
    }

    if ( !*(_BYTE *)(v4 + 777) )
    {
      goto LABEL_x14C2;
    }

    v78 = *(_QWORD *)(v4 + 34480);
    v79 = HIDWORD(v78) == -1;
    if ( HIDWORD(v78) == -1 )
    {
      v79 = (_DWORD)v78 == -1;
    }

    if ( !v79 )
    {
LABEL_x14C2:
      *(_BYTE *)(v4 + 329) = 0;
      v140 = &ptr;
      goto LABEL_xCCC;
    }

    if ( !*(_BYTE *)(v5 + 507) )
    {
      if ( *(_DWORD *)(v4 + 34424) == 10
        || *(_DWORD *)(v5 + 316) == 10
        || (v92 = *(_DWORD *)(v4 + 636), v92 == 1)
        || v92 <= 1 && v92 )
      {
        Curl_failf(v4, "Chunky upload is not supported by HTTP 1.0", (_DWORD)v78);
        return 25;
      }

      *(_BYTE *)(v4 + 329) = 1;
      goto LABEL_x1764;
    }

    if ( *(_BYTE *)(v4 + 329) )
    {
LABEL_x1764:
      v140 = "Transfer-Encoding: chunked\r\n";
      goto LABEL_xCCC;
    }

LABEL_x1452:
    v140 = &ptr;
    goto LABEL_xCCC;
  }

  v140 = &ptr;
  *(_BYTE *)(v4 + 329) = Curl_compareheader(v11, "Transfer-Encoding:", "chunked");

LABEL_xCCC:
  Curl_cfree(*(void **)(v5 + 580));
  *(_DWORD *)(v5 + 580) = 0;
  v12 = (char *)Curl_checkheaders(v5, "Host:");
  if ( v12 && (!*(_BYTE *)(v4 + 34216) || Curl_raw_equal(*(_DWORD *)(v4 + 34220), *(_DWORD *)(v5 + 152))) )
  {
    v13 = Curl_copy_header_value(v12);
    if ( !v13 )
    {
      return 27;
    }

    if ( !*v13 )
    {
      Curl_cfree(v13);

LABEL_xD46:
      if ( !strcmp("Host:", v12) )
      {
        *(_DWORD *)(v5 + 580) = 0;
      }
      else
      {
        v83 = curl_maprintf("%s\r\n", v12);
        *(_DWORD *)(v5 + 580) = v83;
        if ( !v83 )
        {
          return 27;
        }
      }

      goto LABEL_xD58;
    }

    if ( *v13 == 91 )
    {
      destc = v13;
      v86 = strlen(v13);
      memmove(destc, destc + 1, v86 - 1);
      v14 = strchr(destc, 93);
      v15 = destc;
      if ( !v14 )
      {
        goto LABEL_xD30;
      }
    }
    else
    {
      desta = v13;
      v14 = strchr(v13, 58);
      v15 = desta;
      if ( !v14 )
      {
LABEL_xD30:
        destb = v15;
        Curl_cfree(*(void **)(v5 + 584));
        *(_DWORD *)(v5 + 584) = destb;
        goto LABEL_xD46;
      }
    }

    *v14 = 0;
    goto LABEL_xD30;
  }

  v35 = *(_DWORD *)(v5 + 180);
  v36 = *(_DWORD *)(*(_DWORD *)(v5 + 540) + 60);
  if ( (v36 & 2) != 0 && v35 == 443 || (v36 & 1) != 0 && v35 == 80 )
  {
    if ( *(_BYTE *)(v5 + 499) )
    {
      v37 = "[";
      v38 = "]";
    }
    else
    {
      v37 = &ptr;
      v38 = &ptr;
    }

    v39 = curl_maprintf("Host: %s%s%s\r\n", v37, v134, v38);
    *(_DWORD *)(v5 + 580) = v39;
    if ( !v39 )
    {
      return 27;
    }
  }
  else
  {
    if ( *(_BYTE *)(v5 + 499) )
    {
      v40 = "[";
      v41 = "]";
    }
    else
    {
      v40 = &ptr;
      v41 = &ptr;
    }

    v42 = curl_maprintf("Host: %s%s%s:%hu\r\n", v40, v134, v41, *(_DWORD *)(v5 + 180));
    *(_DWORD *)(v5 + 580) = v42;
    if ( !v42 )
    {
      return 27;
    }
  }

LABEL_xD58:
  v16 = *(unsigned __int8 *)(v5 + 496);
  if ( !*(_BYTE *)(v5 + 496) )
  {
    goto LABEL_x1082;
  }

  if ( *(_BYTE *)(v5 + 506) )
  {
    v138 = 0;
    goto LABEL_x1084;
  }

  v17 = *(const char **)(v5 + 152);
  v8 = *(char **)(v4 + 1104);
  if ( *(const char **)(v5 + 156) != v17 )
  {
    s = *(char **)(v5 + 156);
    v18 = strstr(*(const char **)(v4 + 1104), s);
    if ( v18 )
    {
      dest = v18;
      v137 = strlen(s);
      v19 = strlen(v17);
      v142 = strlen(v8);
      v20 = Curl_cmalloc(v19 + v142 + 1 - v137);
      v135 = (int)v20;
      if ( !v20 )
      {
        return 27;
      }

      memcpy(v20, v8, dest - v8);
      memcpy((void *)(v135 + dest - v8), *(const void **)(v5 + 152), v19);
      memcpy((void *)(v135 + v19 + dest - v8), &dest[v137], v8 - dest + 1 + v142 - v137);
      if ( *(_BYTE *)(v4 + 1108) )
      {
        Curl_cfree(*(void **)(v4 + 1104));
      }

      v8 = (char *)v135;
      *(_BYTE *)(v4 + 1108) = 1;
      *(_DWORD *)(v4 + 1104) = v135;
    }
  }

  if ( !Curl_raw_nequal("ftp://", v8, 6) )
  {
    v138 = 0;
    goto LABEL_x1084;
  }

  if ( *(_BYTE *)(v4 + 828) )
  {
    v21 = strstr(v8, ";type=");
    if ( !v21
      || v21[6]
      && !v21[7]
      && ((v93 = Curl_raw_toupper((unsigned __int8)v21[6]) - 65, v93 > 8u) || ((1 << v93) & 0x109) == 0) )
    {
      if ( **(_BYTE **)(v4 + 34444) || v8[strlen(v8) - 1] == 47 )
      {
        v94 = (char *)v149;
      }
      else
      {
        LOBYTE(v149[0]) = 47;
        v94 = (char *)v149 + 1;
      }

      if ( *(_BYTE *)(v4 + 763) )
      {
        v95 = 97;
      }
      else
      {
        v95 = 105;
      }

      curl_msnprintf(v94, 8, ";type=%c", v95);
    }
  }

  v16 = *(unsigned __int8 *)(v5 + 497);
  if ( *(_BYTE *)(v5 + 497) )
  {
    v138 = *(unsigned __int8 *)(v5 + 512) == 0;
  }
  else
  {
LABEL_x1082:
    v138 = v16;
  }

LABEL_x1084:
  if ( v7 == 3 )
  {
    v80 = *(_DWORD *)(v4 + 584);
    v81 = Curl_checkheaders(v5, "Content-Type:");
    v2 = Curl_getformdata(v4, v131, v80, v81, v131 + 8);
    if ( v2 )
    {
      return v2;
    }
  }

  if ( Curl_checkheaders(v5, "Accept:") )
  {
    v44 = nullptr;
  }
  else
  {
    v44 = "Accept: */*\r\n";
  }

  *(_DWORD *)(v131 + 24) = v44;
  if ( (unsigned int)(v7 - 2) <= 2 )
  {
    v45 = *(_QWORD *)(v4 + 34456);
    if ( v45 )
    {
      if ( v45 < 0 )
      {
        *(_QWORD *)(v4 + 34456) = 0;
      }

      else if ( !*(_BYTE *)(v4 + 34216) )
      {
        v46 = *(int (__fastcall **)(_DWORD))(v5 + 620);
        if ( v46 )
        {
          v121 = *(unsigned __int8 *)(v4 + 34216);
          v47 = v46(*(_DWORD *)(v5 + 624));
          if ( v47 )
          {
            if ( v47 == 2 )
            {
              v96 = 0;
              v145 = v8;
              v146 = v7;
              v97 = v4 + 1436;
              v147 = v5;
              v98 = *(_QWORD *)(v4 + 34456);
              v144 = v4;
              v124 = v4 + 34304;
              v99 = (int (__fastcall **)(int, int, unsigned int, _DWORD))(v4 + 34496);
              v100 = (_DWORD *)(v4 + 34500);
              while ( 1 )
              {
                v103 = 16384;
                if ( v98 - v96 <= 16384 )
                {
                  curlx_sotouz();
                  v103 = v104;
                }

                v101 = (*v99)(v97, 1, v103, *v100);
                v96 += v101;
                if ( v103 < v101 || v101 == 0 )
                {
                  break;
                }

                v6 = v124;
                v98 = *(_QWORD *)(v124 + 152);
                if ( v96 >= v98 )
                {
                  v8 = v145;
                  v7 = v146;
                  v4 = v144;
                  v5 = v147;
                  goto LABEL_x16A6;
                }
              }

              v105 = v96;
              v2 = 26;
              Curl_failf(v144, "Could only read %lld bytes from the input", v105);
            }
            else
            {
              Curl_failf(v4, "Could not seek stream");
              return 26;
            }

            return v2;
          }
        }

LABEL_x16A6:
        v90 = *(_QWORD *)(v6 + 176);
        if ( ((((unsigned __int64)-v90 >> 32) & 2147483648) != 0LL) != __OFSUB__(0, HIDWORD(v90), (_DWORD)v90 == 0) )
        {
          v91 = v90 - *(_QWORD *)(v6 + 152);
          *(_QWORD *)(v6 + 176) = v91;
          if ( v91 <= 0 )
          {
            Curl_failf(v4, "File already completely uploaded");
            return 18;
          }
        }
      }
    }
  }

  if ( *(_BYTE *)(v6 + 145) )
  {
    if ( (v7 & 0xFFFFFFFB) != 1 )
    {
      goto LABEL_x11A0;
    }

    if ( !Curl_checkheaders(v5, (char *)"Range:") )
    {
      Curl_cfree(*(void **)(v5 + 572));
      *(_DWORD *)(v5 + 572) = curl_maprintf("Range: bytes=%s\r\n", *(const char **)(v6 + 148));
      goto LABEL_x11AA;
    }

    if ( v7 != 1 )
    {
LABEL_x11A0:
      if ( !Curl_checkheaders(v5, "Content-Range:") )
      {
        Curl_cfree(*(void **)(v5 + 572));
        v48 = *(_QWORD *)(v4 + 568);
        if ( *(int *)(v4 + 572) < 0 )
        {
          v107 = *(_QWORD *)(v6 + 176);
          v123 = v107;
          v51 = (_DWORD)v107 != 0;
          LODWORD(v107) = v107 - 1;
          HIDWORD(v107) = v51 + HIDWORD(v107) - 1;
          *(_DWORD *)(v5 + 572) = curl_maprintf("Content-Range: bytes 0-%lld/%lld\r\n", v107, v123);
        }
        else
        {
          v49 = *(_QWORD *)(v6 + 152);
          if ( v49 )
          {
            v50 = v49 + *(_QWORD *)(v6 + 176);
            v122 = v50;
            v51 = (_DWORD)v50 != 0;
            LODWORD(v50) = v50 - 1;
            HIDWORD(v50) = v51 + HIDWORD(v50) - 1;
            *(_DWORD *)(v5 + 572) = curl_maprintf(
                                      "Content-Range: bytes %s%lld/%lld\r\n",
                                      *(const char **)(v6 + 148),
                                      v50,
                                      v122);
          }
          else
          {
            *(_DWORD *)(v5 + 572) = curl_maprintf(
                                      "Content-Range: bytes %s/%lld\r\n",
                                      *(const char **)(v6 + 148),
                                      *(_QWORD *)(v6 + 176));
          }
        }

        if ( !*(_DWORD *)(v5 + 572) )
        {
          return 27;
        }
      }
    }
  }

LABEL_x11AA:
  if ( *(_DWORD *)(v6 + 120) == 10 || *(_DWORD *)(v5 + 316) == 10 || (v52 = *(_DWORD *)(v4 + 636), v52 == 1) )
  {
    v54 = "1.0";
  }
  else
  {
    if ( v52 )
    {
      v53 = v52 > 1;
    }
    else
    {
      v53 = 1;
    }

    if ( v53 )
    {
      v54 = "1.1";
    }
    else
    {
      v54 = "1.0";
    }
  }

  v55 = (void **)Curl_ccalloc(1u, 12u);
  v136 = v55;
  if ( !v55 )
  {
    return 27;
  }

  v2 = Curl_add_bufferf(v55, (int)"%s ", v132);
  if ( !v2 )
  {
    if ( v138 )
    {
      v2 = Curl_add_bufferf(v136, (int)"ftp://%s:%s@%s", *(const char **)(v5 + 288), *(const char **)(v5 + 292), v8 + 6);
    }
    else
    {
      v84 = strlen(v8);
      v2 = Curl_add_buffer(v136, v8, v84);
    }

    if ( !v2 )
    {
      v56 = *(const char **)(v5 + 580);
      v57 = *(const char **)(v5 + 556);
      v58 = *(const char **)(v5 + 568);
      if ( !v56 )
      {
        v56 = &ptr;
      }

      if ( !v57 )
      {
        v57 = &ptr;
      }

      if ( !v58 )
      {
        v58 = &ptr;
      }

      *(_BYTE *)(v6 + 145);
      if ( *(_BYTE *)(v6 + 145) )
      {
        v59 = *(const char **)(v5 + 572);
        if ( !v59 )
        {
          v59 = &ptr;
        }

        v133 = v59;
      }
      else
      {
        v133 = &ptr;
      }

      v60 = *(_BYTE **)(v4 + 936);
      if ( v60 )
      {
        if ( *v60 )
        {
          v61 = *(const char **)(v5 + 560);
          if ( !v61 )
          {
            v61 = &ptr;
          }

          v139 = v61;
        }
        else
        {
          v139 = &ptr;
        }
      }
      else
      {
        v139 = &ptr;
      }

      v62 = *(const char **)(v5 + 592);
      v63 = *(const char **)(v131 + 24);
      v64 = *(_BYTE **)(v4 + 860);
      if ( !v62 )
      {
        v62 = &ptr;
      }

      if ( !v63 )
      {
        v63 = &ptr;
      }

      if ( v64 && *v64 )
      {
        v65 = *(const char **)(v5 + 564);
        if ( !v65 )
        {
          v65 = &ptr;
        }

        v143 = v65;
      }
      else
      {
        v143 = &ptr;
      }

      if ( *(_DWORD *)(v4 + 1112) )
      {
        v66 = *(const char **)(v5 + 576);
        if ( !v66 )
        {
          v66 = &ptr;
        }
      }
      else
      {
        v66 = &ptr;
      }

      v2 = Curl_add_bufferf(
             v136,
             (int)"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s",
             (const char *)v149,
             v54,
             v56,
             v57,
             v58,
             v133,
             v139,
             v63,
             v62,
             v143,
             v66,
             v140);
      Curl_cfree(*(void **)(v5 + 568));
      v68 = *(_DWORD *)(v6 + 52);
      *(_DWORD *)(v5 + 568) = 0;
      v69 = v68 - 4;
      if ( v69 <= 28 )
      {
        v67 = (const char *)((1 << v69) & 0x10000011);
        if ( v67 )
        {
          Curl_cfree(*(void **)(v5 + 556));
          *(_DWORD *)(v5 + 556) = 0;
        }
      }

      if ( !v2 )
      {
        if ( (*(_DWORD *)(*(_DWORD *)(v5 + 536) + 64) & 1) == 0
          && *(_DWORD *)(v5 + 316) != 20
          && *(_DWORD *)(v4 + 636) == 3 )
        {
          return 1;
        }

        if ( !*(_DWORD *)(v4 + 1128) )
        {
          goto LABEL_x176C;
        }

        Curl_share_lock(v4, 2, 2);
        v70 = *(char **)(v5 + 584);
        if ( !v70 )
        {
          v70 = (char *)v134;
        }

        v71 = (void **)Curl_cookie_getlist(
                         *(void ***)(v4 + 1128),
                         v70,
                         *(const char **)(v6 + 140),
                         (*(_DWORD *)(*(_DWORD *)(v5 + 536) + 60) >> 1) & 1);
        Curl_share_unlock(v4, 2);
        if ( v71 )
        {
          v72 = v71;
          v73 = 0;
          do
          {
            v75 = (const char *)v72[2];
            v76 = "; ";
            if ( v75 )
            {
              if ( !v73 )
              {
                v74 = Curl_add_bufferf(v136, (int)"Cookie: ", "; ");
                if ( v74 )
                {
LABEL_x15D8:
                  v2 = v74;
                  Curl_cookie_freelist(v71, 0);
                  goto LABEL_x15E4;
                }

                v75 = (const char *)v72[2];
                v76 = &ptr;
              }

              ++v73;
              v74 = Curl_add_bufferf(v136, (int)"%s%s=%s", v76, (const char *)v72[1], v75);
              if ( v74 )
              {
                goto LABEL_x15D8;
              }
            }

            v72 = (void **)*v72;
          }
          while ( v72 );

          v2 = 0;
          Curl_cookie_freelist(v71, 0);
          if ( !v141 )
          {
            v88 = 1;
            goto LABEL_x167C;
          }

          v67 = "; ";
          if ( v73 )
          {
LABEL_x1666:
            ++v73;
            v2 = Curl_add_bufferf(v136, (int)"%s%s", v67, v141);
            v88 = v2 == 0;

LABEL_x167C:
            if ( v73 )
            {
              v89 = v88;
            }
            else
            {
              v89 = 0;
            }

            if ( v89 )
            {
              v2 = Curl_add_buffer(v136, &word_13C1D4, 2);
            }

LABEL_x15E4:
            if ( v2 )
            {
              return v2;
            }

LABEL_x15EA:
            v2 = Curl_add_timecondition(v4, v136);
            if ( v2 )
            {
              return v2;
            }

            v2 = Curl_add_custom_headers((int *)v5, 0, v136);
            if ( v2 )
            {
              return v2;
            }

            *(_DWORD *)(v131 + 16) = 0;
            Curl_pgrsSetUploadSize(v4, -1);
            if ( v7 == 3 )
            {
              if ( !*(_DWORD *)v131 || *(_BYTE *)(v5 + 507) )
              {
                v87 = Curl_add_bufferf(v136, (int)"Content-Length: 0\r\n\r\n");
                if ( v87 )
                {
                  return v87;
                }

                v28 = Curl_add_buffer_send((const void **)v136, (_DWORD *)v5, (_DWORD *)(v4 + 34572), 0, 0);
                if ( !v28 )
                {
                  Curl_setup_transfer(v5, 0, -1, -1, 1, v131 + 32, -1, 0);

LABEL_x1A28:
                  v22 = 0;

LABEL_xF88:
                  v30 = *(_QWORD *)(v131 + 40);
                  if ( v30 )
                  {
                    Curl_pgrsSetUploadCounter(v4, v30);
                    v31 = Curl_pgrsUpdate((int *)v5);
                    v32 = *(_QWORD *)(v131 + 40);
                    if ( v31 )
                    {
                      v2 = 42;
                    }
                    else
                    {
                      v2 = 0;
                    }

                    if ( v32 >= v22 )
                    {
                      Curl_infof(v4, "upload completely sent off: %lld out of %lld bytes\n", v32, v22);
                      v33 = *(_DWORD *)(v4 + 304);
                      *(_BYTE *)(v4 + 308) = 1;
                      *(_DWORD *)(v4 + 212) = 0;
                      *(_DWORD *)(v4 + 304) = v33 & 0xFFFFFFFD;
                    }
                  }

                  return v2;
                }

                Curl_failf(v4, "Failed sending POST request");
                return v28;
              }

              v110 = v131 + 48;
              if ( Curl_FormInit(v131 + 48) )
              {
                Curl_failf(v4, "Internal HTTP POST error!");
                return 34;
              }

              v111 = *(unsigned __int8 *)(v4 + 329);
              *(_DWORD *)(v131 + 60) = *(_DWORD *)(v6 + 192);
              *(_DWORD *)(v6 + 196) = v110;
              *(_DWORD *)(v6 + 192) = Curl_FormReader;
              *(_DWORD *)(v131 + 88) = 2;
              if ( v111
                || Curl_checkheaders(v5, "Content-Length:")
                || (v26 = Curl_add_bufferf(v136, (int)"Content-Length: %lld\r\n", *(_QWORD *)(v131 + 8))) == 0 )
              {
                v87 = expect100(v4, v5, (int)v136);
                if ( v87 )
                {
                  return v87;
                }

                n = 0;
                v112 = (void *)Curl_formpostheader(v110, &n);
                if ( v112 )
                {
                  v26 = Curl_add_buffer(v136, v112, n);
                  if ( !v26 )
                  {
                    v113 = Curl_add_buffer(v136, &word_13C1D4, 2);
                    if ( v113 )
                    {
                      return v113;
                    }

                    Curl_pgrsSetUploadSize(v4, *(_QWORD *)(v131 + 8));
                    v120 = Curl_add_buffer_send((const void **)v136, (_DWORD *)v5, (_DWORD *)(v4 + 34572), 0, 0);
                    if ( v120 )
                    {
                      Curl_failf(v4, "Failed sending POST request");
                      v2 = v120;
                      Curl_formclean(v131);
                      return v2;
                    }

                    Curl_setup_transfer(v5, 0, -1, -1, 1, v131 + 32, 0, v131 + 40);
                    goto LABEL_x1A28;
                  }
                }
                else
                {
                  Curl_failf(v4, "Could not get Content-Type header line!");
                  return 34;
                }
              }

              return v26;
            }

            if ( v7 != 4 )
            {
              if ( v7 != 2 )
              {
                v87 = Curl_add_buffer(v136, &word_13C1D4, 2);
                if ( v87 )
                {
                  return v87;
                }

                v28 = Curl_add_buffer_send((const void **)v136, (_DWORD *)v5, (_DWORD *)(v4 + 34572), 0, 0);
                if ( !v28 )
                {
                  if ( *(_DWORD *)(v131 + 16) )
                  {
                    v108 = 0;
                    v109 = v131 + 40;
                  }
                  else
                  {
                    v108 = -1;
                    v109 = 0;
                  }

                  Curl_setup_transfer(v5, 0, -1, -1, 1, v131 + 32, v108, v109);
                  goto LABEL_x1A28;
                }

                Curl_failf(v4, "Failed sending HTTP request");
                return v28;
              }

              if ( *(_BYTE *)(v5 + 507) )
              {
                v22 = 0;
              }
              else
              {
                v22 = *(_QWORD *)(v6 + 176);
                v23 = HIDWORD(v22) == -1;
                if ( HIDWORD(v22) == -1 )
                {
                  v23 = (_DWORD)v22 == -1;
                }

                if ( v23 )
                {
                  v119 = *(const char **)(v4 + 396);
                  if ( !v119 )
                  {
                    goto LABEL_xEBE;
                  }

                  v22 = strlen(v119);
                }
              }

              if ( !*(_BYTE *)(v4 + 329) && !Curl_checkheaders(v5, "Content-Length:") )
              {
                v26 = Curl_add_bufferf(v136, (int)"Content-Length: %lld\r\n", v22);
                if ( v26 )
                {
                  return v26;
                }
              }

LABEL_xEBE:
              if ( !Curl_checkheaders(v5, "Content-Type:") )
              {
                v26 = Curl_add_bufferf(v136, (int)"Content-Type: application/x-www-form-urlencoded\r\n");
                if ( v26 )
                {
                  return v26;
                }
              }

              v24 = Curl_checkheaders(v5, "Expect:");
              if ( v24 )
              {
                *(_BYTE *)(v6 + 124) = Curl_compareheader(v24, "Expect:", "100-continue");
              }

              else if ( (unsigned __int64)v22 <= 1024 )
              {
                *(_BYTE *)(v6 + 124) = 0;
              }
              else
              {
                v26 = expect100(v4, v5, (int)v136);
                if ( v26 )
                {
                  return v26;
                }
              }

              v25 = *(_DWORD *)(v4 + 396);
              if ( !v25 )
              {
                v26 = Curl_add_buffer(v136, &word_13C1D4, 2);
                if ( !v26 )
                {
                  if ( !*(_BYTE *)(v4 + 329) || !*(_BYTE *)(v5 + 507) )
                  {
                    if ( *(_QWORD *)(v6 + 176) )
                    {
                      HIDWORD(v118) = v22 ? HIDWORD(v22) : -1;
                      LODWORD(v118) = v22 ? v22 : -1;
                      Curl_pgrsSetUploadSize(v4, v118);
                      if ( !*(_BYTE *)(v5 + 507) )
                      {
                        v27 = 0;
                        *(_QWORD *)(v131 + 8) = v22;
                        *(_DWORD *)(v131 + 16) = v131 + 16;
                        goto LABEL_xF3E;
                      }
                    }

                    goto LABEL_xF3A;
                  }

                  v26 = Curl_add_buffer(v136, "0\r\n\r\n", 5);
                  if ( !v26 )
                  {
LABEL_xF3A:
                    v27 = 0;

LABEL_xF3E:
                    v28 = Curl_add_buffer_send((const void **)v136, (_DWORD *)v5, (_DWORD *)(v4 + 34572), v27, 0);
                    if ( !v28 )
                    {
                      v29 = *(_DWORD *)(v131 + 16);
                      if ( v29 )
                      {
                        v29 = v131 + 40;
                      }
                      else
                      {
                        v28 = -1;
                      }

                      Curl_setup_transfer(v5, 0, -1, -1, 1, v131 + 32, v28, v29);
                      goto LABEL_xF88;
                    }

                    Curl_failf(v4, "Failed sending HTTP POST request");
                    return v28;
                  }
                }

                return v26;
              }

              if ( *(_DWORD *)(v5 + 316) == 20 || *(_BYTE *)(v6 + 124) || v22 >= 65536 )
              {
                *(_DWORD *)(v131 + 16) = v25;
                *(_QWORD *)(v131 + 8) = v22;
                *(_DWORD *)(v131 + 88) = 2;
                *(_DWORD *)(v6 + 192) = readmoredata;
                *(_DWORD *)(v6 + 196) = v5;
                Curl_pgrsSetUploadSize(v4, v22);
                v26 = Curl_add_buffer(v136, &word_13C1D4, 2);
                if ( !v26 )
                {
                  goto LABEL_xF3A;
                }

                return v26;
              }

              v26 = Curl_add_buffer(v136, &word_13C1D4, 2);
              if ( v26 )
              {
                return v26;
              }

              if ( !*(_BYTE *)(v4 + 329) )
              {
                v27 = v22;
                v26 = Curl_add_buffer(v136, *(void **)(v4 + 396), v22);

LABEL_x1BB2:
                if ( !v26 )
                {
                  Curl_pgrsSetUploadSize(v4, v22);
                  goto LABEL_xF3E;
                }

                return v26;
              }

              if ( v22 )
              {
                v26 = Curl_add_bufferf(v136, (int)"%x\r\n", (_DWORD)v22);
                if ( v26 )
                {
                  v117 = 0;
                  goto LABEL_x1BAC;
                }

                v26 = Curl_add_buffer(v136, *(void **)(v4 + 396), v22);
                if ( v26 )
                {
                  v117 = v22 + 2;
                  goto LABEL_x1BAC;
                }

                v117 = v22 + 2;
                v26 = Curl_add_buffer(v136, &word_13C1D4, 2);
                if ( v26 )
                {
                  goto LABEL_x1BAC;
                }
              }
              else
              {
                v117 = 0;
              }

              v26 = Curl_add_buffer(v136, "0\r\n\r\n", 5);

LABEL_x1BAC:
              v27 = v117 + 5;
              goto LABEL_x1BB2;
            }

            if ( *(_BYTE *)(v5 + 507) )
            {
              v22 = 0;
            }
            else
            {
              v22 = *(_QWORD *)(v6 + 176);
              v106 = HIDWORD(v22) == -1;
              if ( HIDWORD(v22) == -1 )
              {
                v106 = (_DWORD)v22 == -1;
              }

              if ( v106 )
              {
LABEL_x18F8:
                v26 = expect100(v4, v5, (int)v136);
                if ( v26 )
                {
                  return v26;
                }

LABEL_x1906:
                v28 = Curl_add_buffer(v136, &word_13C1D4, 2);
                if ( !v28 )
                {
                  Curl_pgrsSetUploadSize(v4, v22);
                  v114 = Curl_add_buffer_send((const void **)v136, (_DWORD *)v5, (_DWORD *)(v4 + 34572), 0, 0);
                  v115 = v114;
                  if ( v114 )
                  {
                    v2 = v114;
                    Curl_failf(v4, "Failed sending PUT request");
                    return v2;
                  }

                  if ( v22 )
                  {
                    v116 = 0;
                    v115 = v131 + 40;
                  }
                  else
                  {
                    v116 = -1;
                  }

                  Curl_setup_transfer(v5, 0, -1, -1, 1, v131 + 32, v116, v115);
                  goto LABEL_xF88;
                }

                return v28;
              }
            }

            if ( !*(_BYTE *)(v4 + 329) && !Curl_checkheaders(v5, "Content-Length:") )
            {
              v26 = Curl_add_bufferf(v136, (int)"Content-Length: %lld\r\n", v22);
              if ( v26 )
              {
                return v26;
              }
            }

            if ( !v22 )
            {
              goto LABEL_x1906;
            }

            goto LABEL_x18F8;
          }
        }
        else
        {
LABEL_x176C:
          if ( !v141 )
          {
            goto LABEL_x15EA;
          }
        }

        v2 = Curl_add_bufferf(v136, (int)"Cookie: ", v67);
        if ( v2 )
        {
          return v2;
        }

        v73 = 0;
        v67 = &ptr;
        goto LABEL_x1666;
      }
    }
  }

  return v2;
}
