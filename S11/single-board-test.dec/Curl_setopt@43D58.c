int __fastcall Curl_setopt(int a1, unsigned int a2, const char **a3)
{
  void **v4; // r0
  const char *v5; // r1
  unsigned int v6; // r4
  const char *v8; // r3
  const char *v9; // r3
  const char *v10; // r3
  const char *v11; // r4
  int v12; // r2
  _DWORD *v13; // r3
  int v14; // r0
  int *v15; // r3
  int v16; // r2
  bool v17; // nf
  int v18; // r1
  int v19; // r2
  int v20; // r2
  int v21; // r3
  const char *v22; // r3
  const char *v23; // r3
  const char *v24; // r3
  const char *v25; // r3
  const char *v26; // r5
  const char *v27; // r3
  const char *v28; // r3
  const char *v29; // r3
  const char *v30; // r3
  const char *v31; // r3
  const char *v32; // r3
  int v33; // r3
  unsigned int v34; // r3
  bool v35; // cc
  const char *v36; // r3
  const char *v37; // r3
  const char *v38; // r3
  _QWORD *v39; // r7
  __int64 v40; // r4
  const char *v41; // r3
  const char *v42; // r3
  const char *v43; // r3
  const char *v44; // r3
  const char *v45; // r3
  const char *v46; // r0
  int v47; // r0
  _DWORD *v48; // r0
  const char *v49; // r3
  const char *v50; // r3
  const char *v51; // r3
  const char *v52; // r8
  __int64 v53; // r4
  size_t *v54; // r7
  bool v55; // zf
  bool v56; // cf
  int v57; // r3
  const char *v58; // r3
  const char *v59; // r3
  __int64 *v60; // r1
  _QWORD *v61; // r7
  __int64 v62; // r4
  unsigned int v63; // r4
  int v64; // r3
  unsigned int v65; // r2
  const char *v66; // r3
  unsigned int v67; // r1
  int v68; // r3
  unsigned int v69; // r2
  const char *v70; // r3
  const char *v71; // r3
  const char *v72; // r3
  _DWORD *v73; // r0
  const char *v74; // r3
  const char *v75; // r3
  const char *v76; // r3
  const char *v77; // r3
  const char *v78; // r3
  const char *v79; // r3
  const char *v80; // r3
  const char *v81; // r3
  const char *v82; // r3
  const char *v83; // r3
  const char *v84; // r3
  const char *v85; // r3
  const char *v86; // r3
  const char *v87; // r3
  const char *v88; // r3
  __int64 v89; // r0
  void *v90; // r0
  void *v91; // r5
  char *v92; // r0
  const char *v93; // r4
  char *v94; // r0
  const char **v95; // [sp+Ch] [bp-4h]
  const char **v96; // [sp+Ch] [bp-4h]
  const char **v97; // [sp+Ch] [bp-4h]
  const char **v98; // [sp+Ch] [bp-4h]

  if ( a2 == 10007 )
  {
    return setstropt((void **)(a1 + 900), *a3);
  }

  if ( a2 <= 10007 )
  {
    if ( a2 == 114 )
    {
      v6 = 0;
      *(_QWORD *)(a1 + 736) = (int)*a3;
      return v6;
    }

    if ( a2 > 114 )
    {
      if ( a2 == 189 )
      {
        v6 = 0;
        v34 = (unsigned int)(*a3 - 1);
        v35 = v34 > 10;
        if ( v34 > 10 )
        {
          v34 = 0;
        }
        else
        {
          a3 = (const char **)&CSWTCH_162;
        }

        if ( !v35 )
        {
          v34 = (unsigned int)a3[v34];
        }

        *(_DWORD *)(a1 + 1036) = v34;
        return v6;
      }

      if ( a2 <= 189 )
      {
        if ( a2 == 156 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 516) = *a3;
          return v6;
        }

        if ( a2 > 156 )
        {
          if ( a2 == 166 )
          {
            if ( *a3 )
            {
              if ( *a3 == (const char *)1 )
              {
                *(_BYTE *)(a1 + 828) = 1;
                return 0;
              }
              else
              {
                return 48;
              }
            }
            else
            {
              v6 = 0;
              *(_BYTE *)(a1 + 828) = 0;
            }

            return v6;
          }

          if ( a2 > 166 )
          {
            if ( a2 == 178 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 528) = *a3;
              return v6;
            }

            if ( a2 > 178 )
            {
              switch ( a2 )
              {
                case 182u:
                  v6 = 0;
                  *(_DWORD *)(a1 + 1024) = *a3;
                  return v6;

                case 188u:
                  v74 = *a3;
                  v6 = 0;
                  if ( *a3 )
                  {
                    LOBYTE(v74) = 1;
                  }

                  *(_BYTE *)(a1 + 790) = (_BYTE)v74;
                  return v6;

                case 181u:
                  v6 = 0;
                  *(_DWORD *)(a1 + 1020) = *a3;
                  return v6;
              }
            }
            else
            {
              if ( a2 == 171 )
              {
                v46 = *a3;
                v6 = 0;
                curlx_sltoui();
                *(_DWORD *)(a1 + 1016) = v47;
                return v6;
              }

              if ( a2 == 172 )
              {
                v23 = *a3;
                v6 = 0;
                if ( *a3 )
                {
                  LOBYTE(v23) = 1;
                }

                *(_BYTE *)(a1 + 693) = (_BYTE)v23;
                return v6;
              }
            }
          }
          else
          {
            if ( a2 == 159 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 820) = *a3;
              return v6;
            }

            if ( a2 <= 159 )
            {
              v6 = 0;
              if ( a2 == 157 )
              {
                *(_BYTE *)(a1 + 816) = *a3 == nullptr;
              }
              else
              {
                *(_BYTE *)(a1 + 817) = *a3 == nullptr;
              }

              return v6;
            }

            if ( a2 == 160 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 824) = *a3;
              return v6;
            }

            if ( a2 == 161 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 388) = curlx_sltosi((int)*a3) & 7;
              return v6;
            }
          }
        }
        else
        {
          if ( a2 == 138 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 744) = *a3;
            return v6;
          }

          if ( a2 > 138 )
          {
            if ( a2 == 141 )
            {
              v59 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v59) = 1;
              }

              *(_BYTE *)(a1 + 809) = (_BYTE)v59;
              return v6;
            }

            if ( a2 <= 141 )
            {
              v6 = 0;
              if ( a2 == 139 )
              {
                *(_WORD *)(a1 + 416) = curlx_sltous((int)*a3);
              }
              else
              {
                *(_DWORD *)(a1 + 420) = curlx_sltosi((int)*a3);
              }

              return v6;
            }

            if ( a2 == 154 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 800) = *a3;
              return v6;
            }

            if ( a2 > 154 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 512) = *a3;
              return v6;
            }

            if ( a2 == 150 )
            {
              v72 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v72) = 1;
              }

              *(_BYTE *)(a1 + 692) = (_BYTE)v72;
              return v6;
            }
          }
          else
          {
            if ( a2 == 129 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 796) = *a3;
              return v6;
            }

            if ( a2 > 129 )
            {
              if ( a2 == 136 )
              {
                v71 = *a3;
                v6 = 0;
                if ( *a3 )
                {
                  LOBYTE(v71) = 1;
                }

                *(_BYTE *)(a1 + 807) = (_BYTE)v71;
                return v6;
              }

              if ( a2 == 137 )
              {
                v70 = *a3;
                v6 = 0;
                if ( *a3 )
                {
                  LOBYTE(v70) = 1;
                }

                *(_BYTE *)(a1 + 808) = (_BYTE)v70;
                return v6;
              }
            }
            else
            {
              if ( a2 == 119 )
              {
                v6 = 0;
                *(_DWORD *)(a1 + 792) = *a3;
                return v6;
              }

              if ( a2 == 121 )
              {
                v9 = *a3;
                v6 = 0;
                if ( *a3 )
                {
                  LOBYTE(v9) = 1;
                }

                *(_BYTE *)(a1 + 806) = (_BYTE)v9;
                return v6;
              }
            }
          }
        }

        return 48;
      }

      if ( a2 == 226 )
      {
        v28 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v28) = 1;
        }

        *(_BYTE *)(a1 + 1085) = (_BYTE)v28;
        return v6;
      }

      if ( a2 <= 226 )
      {
        if ( a2 == 212 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 520) = *a3;
          return v6;
        }

        if ( a2 > 212 )
        {
          if ( a2 == 215 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 1076) = *a3;
            return v6;
          }

          if ( a2 <= 215 )
          {
            if ( a2 == 213 )
            {
              v50 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v50) = 1;
              }

              *(_BYTE *)(a1 + 1068) = (_BYTE)v50;
            }
            else
            {
              v6 = 0;
              *(_DWORD *)(a1 + 1072) = *a3;
            }

            return v6;
          }

          switch ( a2 )
          {
            case 218u:
              v81 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v81) = 1;
              }

              *(_BYTE *)(a1 + 1032) = (_BYTE)v81;
              return v6;

            case 225u:
              v82 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v82) = 1;
              }

              *(_BYTE *)(a1 + 1084) = (_BYTE)v82;
              return v6;

            case 216u:
              v80 = *a3;
              v6 = 0;
              *(_BYTE *)(a1 + 810) = *(_BYTE *)a3 & 1;
              *(_BYTE *)(a1 + 811) = ((unsigned __int8)v80 & 2) != 0;
              return v6;
          }
        }
        else
        {
          if ( a2 == 197 )
          {
            v36 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v36) = 1;
            }

            *(_BYTE *)(a1 + 1044) = (_BYTE)v36;
            return v6;
          }

          if ( a2 > 197 )
          {
            if ( a2 == 207 )
            {
              v86 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v86) = 1;
              }

              *(_BYTE *)(a1 + 770) = (_BYTE)v86;
              return v6;
            }

            if ( a2 == 210 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 1064) = *a3;
              return v6;
            }
          }
          else
          {
            if ( a2 == 193 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 34464) = *a3;
              return v6;
            }

            if ( a2 == 194 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 34464) = *a3;
              return v6;
            }
          }
        }

        return 48;
      }

      if ( a2 != 239 )
      {
        if ( a2 <= 239 )
        {
          if ( a2 == 232 )
          {
            v95 = a3;
            if ( Curl_ssl_cert_status_request() )
            {
              v38 = *v95;
              v6 = 0;
              if ( *v95 )
              {
                LOBYTE(v38) = 1;
              }

              *(_BYTE *)(a1 + 650) = (_BYTE)v38;
              return v6;
            }
          }
          else
          {
            if ( a2 <= 232 )
            {
              if ( a2 == 227 )
              {
                v6 = 0;
                *(_DWORD *)(a1 + 1088) = *a3;
                return v6;
              }

              if ( a2 == 229 )
              {
                v6 = 0;
                *(_BYTE *)(a1 + 588) = *(_BYTE *)a3 & 1;
                return v6;
              }

              return 48;
            }

            if ( a2 == 234 )
            {
              v76 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v76) = 1;
              }

              *(_BYTE *)(a1 + 1086) = (_BYTE)v76;
              return v6;
            }

            if ( a2 >= 234 )
            {
              if ( a2 == 237 )
              {
                v75 = *a3;
                v6 = 0;
                if ( *a3 )
                {
                  LOBYTE(v75) = 1;
                }

                *(_BYTE *)(a1 + 1087) = (_BYTE)v75;
                return v6;
              }

              return 48;
            }

            v96 = a3;
            if ( Curl_ssl_false_start() )
            {
              v77 = *v96;
              v6 = 0;
              if ( *v96 )
              {
                LOBYTE(v77) = 1;
              }

              *(_BYTE *)(a1 + 694) = (_BYTE)v77;
              return v6;
            }
          }

          return 4;
        }

        if ( a2 == 10002 )
        {
          if ( *(_BYTE *)(a1 + 1108) )
          {
            v97 = a3;
            Curl_cfree(*(void **)(a1 + 1104));
            a3 = v97;
            *(_DWORD *)(a1 + 1104) = 0;
            *(_BYTE *)(a1 + 1108) = 0;
          }

          v6 = setstropt((void **)(a1 + 908), *a3);
          *(_DWORD *)(a1 + 1104) = *(_DWORD *)(a1 + 908);
          return v6;
        }

        if ( a2 <= 10002 )
        {
          if ( a2 == 242 )
          {
            v43 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v43) = 1;
            }

            *(_BYTE *)(a1 + 532) = (_BYTE)v43;
            return v6;
          }

          if ( a2 == 10001 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 352) = *a3;
            return v6;
          }

          return 48;
        }

        if ( a2 == 10005 )
        {
          return setstropt_userpwd(*a3, (void **)(a1 + 948), (void **)(a1 + 952));
        }

        if ( a2 > 10005 )
        {
          return setstropt_userpwd(*a3, (void **)(a1 + 960), (void **)(a1 + 964));
        }

        if ( a2 == 10004 )
        {
          return setstropt((void **)(a1 + 896), *a3);
        }

        return 48;
      }

      return 4;
    }

    if ( a2 == 60 )
    {
      v39 = (_QWORD *)(a1 + 408);
      v40 = (int)*a3;
      if ( *(_QWORD *)(a1 + 408) < v40 && *(_DWORD *)(a1 + 396) == *(_DWORD *)(a1 + 1012) )
      {
        setstropt((void **)(a1 + 1012), nullptr);
        *(_DWORD *)(a1 + 396) = 0;
      }

      *v39 = v40;
      return 0;
    }

    if ( a2 <= 60 )
    {
      if ( a2 == 43 )
      {
        v6 = (unsigned int)*a3;
        v33 = *(_DWORD *)(a1 + 1192);
        if ( *a3 )
        {
          v6 = 1;
        }

        *(_BYTE *)(a1 + 767) = v6;
        if ( v6 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 1192) = v33 | 0x10;
        }
        else
        {
          *(_DWORD *)(a1 + 1192) = v33 & 0xFFFFFFEF;
        }

        return v6;
      }

      if ( a2 <= 43 )
      {
        if ( a2 == 21 )
        {
          v6 = 0;
          *(_QWORD *)(a1 + 568) = (int)*a3;
          return v6;
        }

        if ( a2 > 21 )
        {
          if ( a2 == 33 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 624) = *a3;
            return v6;
          }

          if ( a2 > 33 )
          {
            if ( a2 == 41 )
            {
              v78 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v78) = 1;
              }

              *(_BYTE *)(a1 + 784) = (_BYTE)v78;
              return v6;
            }

            if ( a2 > 41 )
            {
              v79 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v79) = 1;
              }

              *(_BYTE *)(a1 + 772) = (_BYTE)v79;
              return v6;
            }

            if ( a2 == 34 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 628) = *a3;
              return v6;
            }
          }
          else
          {
            if ( a2 == 27 )
            {
              v41 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v41) = 1;
              }

              *(_BYTE *)(a1 + 590) = (_BYTE)v41;
              return v6;
            }

            if ( a2 == 32 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 640) = *a3;
              return v6;
            }
          }
        }
        else
        {
          if ( a2 == 14 )
          {
            v6 = 0;
            *(_QWORD *)(a1 + 536) = (int)*a3;
            return v6;
          }

          if ( a2 > 14 )
          {
            if ( a2 == 19 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 544) = *a3;
              return v6;
            }

            if ( a2 == 20 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 548) = *a3;
              return v6;
            }
          }
          else
          {
            if ( a2 == 3 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 368) = *a3;
              return v6;
            }

            if ( a2 == 13 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 512) = 1000 * (_DWORD)*a3;
              return v6;
            }
          }
        }

        return 48;
      }

      if ( a2 == 50 )
      {
        v45 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v45) = 1;
        }

        *(_BYTE *)(a1 + 764) = (_BYTE)v45;
        return v6;
      }

      if ( a2 > 50 )
      {
        if ( a2 == 53 )
        {
          v25 = *a3;
          v6 = 0;
          if ( *a3 )
          {
            LOBYTE(v25) = 1;
          }

          *(_BYTE *)(a1 + 763) = (_BYTE)v25;
          return v6;
        }

        if ( a2 <= 53 )
        {
          if ( a2 == 51 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 780) = *a3;
          }
          else
          {
            v24 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v24) = 1;
            }

            *(_BYTE *)(a1 + 769) = (_BYTE)v24;
          }

          return v6;
        }

        if ( a2 == 58 )
        {
          v84 = *a3;
          v6 = 0;
          if ( *a3 )
          {
            LOBYTE(v84) = 1;
          }

          *(_BYTE *)(a1 + 774) = (_BYTE)v84;
          return v6;
        }

        if ( a2 > 58 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 348) = *a3;
          return v6;
        }

        if ( a2 != 54 )
        {
          return 48;
        }
      }

      else if ( a2 != 46 )
      {
        if ( a2 <= 46 )
        {
          if ( a2 == 44 )
          {
            v30 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v30) = 1;
            }

            *(_BYTE *)(a1 + 775) = (_BYTE)v30;
          }
          else
          {
            v10 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v10) = 1;
            }

            *(_BYTE *)(a1 + 768) = (_BYTE)v10;
          }

          return v6;
        }

        if ( a2 == 47 )
        {
          v6 = (unsigned int)*a3;
          if ( *a3 )
          {
            *(_DWORD *)(a1 + 632) = 2;
            v6 = 0;
            *(_BYTE *)(a1 + 775) = 0;
          }
          else
          {
            *(_DWORD *)(a1 + 632) = 1;
          }

          return v6;
        }

        if ( a2 == 48 )
        {
          v85 = *a3;
          v6 = 0;
          if ( *a3 )
          {
            LOBYTE(v85) = 1;
          }

          *(_BYTE *)(a1 + 765) = (_BYTE)v85;
          return v6;
        }

        return 48;
      }

      v6 = (unsigned int)*a3;
      if ( *a3 )
      {
        v6 = 1;
      }

      *(_BYTE *)(a1 + 777) = v6;
      if ( v6 )
      {
        *(_DWORD *)(a1 + 632) = 4;
        v6 = 0;
        *(_BYTE *)(a1 + 775) = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 632) = 1;
      }

      return v6;
    }

    if ( a2 == 90 )
    {
      return Curl_ssl_set_engine_default();
    }

    if ( a2 > 90 )
    {
      if ( a2 == 105 )
      {
        v42 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v42) = 1;
        }

        *(_BYTE *)(a1 + 771) = (_BYTE)v42;
        return v6;
      }

      if ( a2 > 105 )
      {
        if ( a2 == 110 )
        {
          v6 = (unsigned int)*a3;
          if ( *a3 == (const char *)1 )
          {
            *(_DWORD *)(a1 + 748) = 1;
            return 0;
          }

          else if ( v6 == 2 )
          {
            *(_DWORD *)(a1 + 748) = 2;
            return 0;
          }

          else if ( v6 )
          {
            return 48;
          }
          else
          {
            *(_DWORD *)(a1 + 748) = 0;
          }

          return v6;
        }

        if ( a2 > 110 )
        {
          if ( a2 == 112 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 524) = 1000 * (_DWORD)*a3;
          }

          else if ( a2 <= 112 )
          {
            v6 = (unsigned int)*a3;
            if ( *a3 )
            {
              *(_BYTE *)(a1 + 34366) = ((unsigned int)*a3 & 0x10) != 0;
              if ( ((v6 >> 4) & 1) != 0 )
              {
                v6 = v6 & 0xFFFFFFED | 2;
              }

              v67 = v6 & 0xFFFFFFFB;
              v68 = 0;
              while ( 1 )
              {
                v69 = v67 >> v68++;
                if ( (v69 & 1) != 0 )
                {
                  break;
                }

                if ( v68 == 31 )
                {
                  return 4;
                }
              }

              v6 = 0;
              *(_DWORD *)(a1 + 376) = v67;
            }
            else
            {
              *(_DWORD *)(a1 + 376) = 0;
            }
          }
          else
          {
            v6 = 0;
            *(_DWORD *)(a1 + 728) = *a3;
          }

          return v6;
        }

        if ( a2 == 106 )
        {
          v51 = *a3;
          v6 = 0;
          if ( *a3 )
          {
            LOBYTE(v51) = 1;
          }

          *(_BYTE *)(a1 + 789) = (_BYTE)v51;
          return v6;
        }

        if ( a2 == 107 )
        {
          v6 = (unsigned int)*a3;
          if ( *a3 )
          {
            *(_BYTE *)(a1 + 34350) = ((unsigned int)*a3 & 0x10) != 0;
            if ( ((v6 >> 4) & 1) != 0 )
            {
              v6 = v6 & 0xFFFFFFED | 2;
            }

            v63 = v6 & 0xFFFFFFFB;
            v64 = 0;
            while ( 1 )
            {
              v65 = v63 >> v64++;
              if ( (v65 & 1) != 0 )
              {
                break;
              }

              if ( v64 == 31 )
              {
                return 4;
              }
            }

            *(_DWORD *)(a1 + 372) = v63;
            return 0;
          }
          else
          {
            *(_DWORD *)(a1 + 372) = 0;
          }

          return v6;
        }

        return 48;
      }

      if ( a2 == 96 )
      {
        v29 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v29) = 1;
        }

        *(_BYTE *)(a1 + 589) = (_BYTE)v29;
        return v6;
      }

      if ( a2 <= 96 )
      {
        if ( a2 == 91 )
        {
          v27 = *a3;
          v6 = 0;
          if ( *a3 )
          {
            LOBYTE(v27) = 1;
          }

          *(_BYTE *)(a1 + 805) = (_BYTE)v27;
          return v6;
        }

        if ( a2 == 92 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 712) = *a3;
          return v6;
        }

        return 48;
      }

      if ( a2 == 99 )
      {
        v83 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v83) = 1;
        }

        *(_BYTE *)(a1 + 804) = (_BYTE)v83;
        return v6;
      }

      if ( a2 == 101 )
      {
        v6 = 0;
        *(_DWORD *)(a1 + 708) = *a3;
        return v6;
      }

      if ( a2 != 98 )
      {
        return 48;
      }

      v22 = *a3;
      *(_DWORD *)(a1 + 716) = *a3;
      if ( (unsigned int)(v22 - 1) > 16382 )
      {
        v6 = 0;
        *(_DWORD *)(a1 + 716) = 0;
        return v6;
      }
    }
    else
    {
      if ( a2 == 74 )
      {
        v49 = *a3;
        v6 = 0;
        if ( *a3 )
        {
          LOBYTE(v49) = 1;
        }

        *(_BYTE *)(a1 + 787) = (_BYTE)v49;
        return v6;
      }

      if ( a2 <= 74 )
      {
        if ( a2 == 68 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 384) = *a3;
          return v6;
        }

        if ( a2 > 68 )
        {
          if ( a2 == 69 )
          {
            v87 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v87) = 1;
            }

            *(_BYTE *)(a1 + 761) = (_BYTE)v87;
            return v6;
          }

          if ( a2 == 71 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 1080) = *a3;
            return v6;
          }
        }
        else
        {
          if ( a2 == 61 )
          {
            v31 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v31) = 1;
            }

            *(_BYTE *)(a1 + 762) = (_BYTE)v31;
            return v6;
          }

          if ( a2 == 64 )
          {
            v8 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v8) = 1;
            }

            *(_BYTE *)(a1 + 648) = (_BYTE)v8;
            return v6;
          }
        }

        return 48;
      }

      if ( a2 != 80 )
      {
        if ( a2 > 80 )
        {
          switch ( a2 )
          {
            case 'T':
              if ( (int)*a3 > 2 )
              {
                return 1;
              }

              *(_DWORD *)(a1 + 636) = *a3;
              return 0;

            case 'U':
              v66 = *a3;
              v6 = 0;
              if ( *a3 )
              {
                LOBYTE(v66) = 1;
              }

              *(_BYTE *)(a1 + 788) = (_BYTE)v66;
              return v6;

            case 'Q':
              if ( *a3 == (const char *)1 )
              {
                v6 = 43;
                Curl_failf(a1, "CURLOPT_SSL_VERIFYHOST no longer supports 1 as value!");
              }
              else
              {
                v6 = 0;
                *(_BYTE *)(a1 + 649) = *a3 != nullptr;
              }

              return v6;
          }
        }
        else
        {
          if ( a2 == 75 )
          {
            v44 = *a3;
            v6 = 0;
            if ( *a3 )
            {
              LOBYTE(v44) = 1;
            }

            *(_BYTE *)(a1 + 786) = (_BYTE)v44;
            return v6;
          }

          if ( a2 == 78 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 516) = 1000 * (_DWORD)*a3;
            return v6;
          }
        }

        return 48;
      }

      if ( *a3 )
      {
        *(_DWORD *)(a1 + 632) = 1;
        v6 = 0;
        *(_BYTE *)(a1 + 777) = 0;
        *(_BYTE *)(a1 + 775) = 0;
        return v6;
      }
    }

    return 0;
  }

  if ( a2 == 10176 )
  {
    return setstropt((void **)(a1 + 964), *a3);
  }

  if ( a2 <= 10176 )
  {
    if ( a2 == 10083 )
    {
      return setstropt((void **)(a1 + 924), *a3);
    }

    if ( a2 <= 10083 )
    {
      if ( a2 == 10029 )
      {
        v6 = 0;
        *(_DWORD *)(a1 + 360) = *a3;
        return v6;
      }

      if ( a2 <= 10029 )
      {
        if ( a2 == 10018 )
        {
          return setstropt((void **)(a1 + 936), *a3);
        }

        if ( a2 <= 10018 )
        {
          if ( a2 == 10015 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 396) = *a3;
            setstropt((void **)(a1 + 1012), nullptr);
            *(_DWORD *)(a1 + 632) = 2;
            return v6;
          }

          if ( a2 > 10015 )
          {
            if ( a2 == 10016 )
            {
              if ( *(_BYTE *)(a1 + 1116) )
              {
                v98 = a3;
                Curl_cfree(*(void **)(a1 + 1112));
                a3 = v98;
                *(_DWORD *)(a1 + 1112) = 0;
                *(_BYTE *)(a1 + 1116) = 0;
              }

              v6 = setstropt((void **)(a1 + 904), *a3);
              *(_DWORD *)(a1 + 1112) = *(_DWORD *)(a1 + 904);
            }
            else
            {
              v6 = setstropt((void **)(a1 + 872), *a3);
              *(_BYTE *)(a1 + 766) = *(_DWORD *)(a1 + 872) != 0;
            }

            return v6;
          }

          if ( a2 == 10009 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 356) = *a3;
            return v6;
          }

          if ( a2 == 10010 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 344) = *a3;
            return v6;
          }

          return 48;
        }

        if ( a2 == 10024 )
        {
          v58 = *a3;
          v6 = 0;
          *(_BYTE *)(a1 + 775) = 0;
          *(_DWORD *)(a1 + 632) = 3;
          *(_DWORD *)(a1 + 584) = v58;
          return v6;
        }

        if ( a2 > 10024 )
        {
          if ( a2 == 10026 )
          {
            return setstropt((void **)(a1 + 880), *a3);
          }
          else
          {
            if ( a2 >= 10026 )
            {
              if ( a2 == 10028 )
              {
                v6 = 0;
                *(_DWORD *)(a1 + 592) = *a3;
                return v6;
              }

              return 48;
            }

            return setstropt((void **)(a1 + 832), *a3);
          }
        }
        else
        {
          if ( a2 != 10022 )
          {
            if ( a2 == 10023 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 576) = *a3;
              return v6;
            }

            return 48;
          }

          return setstropt((void **)(a1 + 840), *a3);
        }
      }

      if ( a2 == 10062 )
      {
        return setstropt((void **)(a1 + 856), *a3);
      }

      if ( a2 > 10062 )
      {
        if ( a2 == 10070 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 616) = *a3;
          return v6;
        }

        if ( a2 > 10070 )
        {
          switch ( a2 )
          {
            case 10077u:
              return setstropt((void **)(a1 + 928), *a3);

            case 10082u:
              v6 = setstropt((void **)(a1 + 844), *a3);
              v73 = Curl_cookie_init(a1, nullptr, *(_DWORD **)(a1 + 1128), *(_BYTE *)(a1 + 589));
              if ( !v73 )
              {
                v6 = 27;
              }

              *(_DWORD *)(a1 + 1128) = v73;
              return v6;

            case 10076u:
              return setstropt((void **)(a1 + 932), *a3);

            default:
              return 48;
          }
        }
        else
        {
          if ( a2 == 10063 )
          {
            v6 = setstropt((void **)(a1 + 888), *a3);
            *(_BYTE *)(a1 + 785) = *(_DWORD *)(a1 + 888) != 0;
            return v6;
          }

          if ( a2 != 10065 )
          {
            return 48;
          }

          return setstropt((void **)(a1 + 916), *a3);
        }
      }

      if ( a2 == 10037 )
      {
        v6 = (unsigned int)*a3;
        *(_DWORD *)(a1 + 336) = *a3;
        if ( !v6 )
        {
          *(_DWORD *)(a1 + 336) = stderr;
          return v6;
        }
      }
      else
      {
        if ( a2 > 10037 )
        {
          if ( a2 == 10039 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 596) = *a3;
            return v6;
          }

          if ( a2 == 10057 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 504) = *a3;
            return v6;
          }

          return 48;
        }

        if ( a2 != 10031 )
        {
          if ( a2 == 10036 )
          {
            return setstropt((void **)(a1 + 848), *a3);
          }

          return 48;
        }

        if ( *a3 )
        {
          v48 = curl_slist_append(*(_DWORD *)(a1 + 1120), (char *)*a3);
          if ( v48 )
          {
            *(_DWORD *)(a1 + 1120) = v48;
            return 0;
          }
          else
          {
            v6 = 27;
            curl_slist_free_all(*(_DWORD *)(a1 + 1120));
            *(_DWORD *)(a1 + 1120) = 0;
          }

          return v6;
        }
      }
    }
    else
    {
      if ( a2 == 10118 )
      {
        return setstropt((void **)(a1 + 892), *a3);
      }

      if ( a2 > 10118 )
      {
        if ( a2 == 10165 )
        {
          v52 = *a3;
          if ( !*a3 )
          {
            goto LABEL_x52BA;
          }

          v54 = (size_t *)(a1 + 408);
          v53 = *(_QWORD *)(a1 + 408);
          v55 = HIDWORD(v53) == -1;
          if ( HIDWORD(v53) == -1 )
          {
            v55 = (_DWORD)v53 == -1;
          }

          if ( v55 )
          {
LABEL_x52BA:
            v6 = setstropt((void **)(a1 + 1012), *a3);
          }
          else
          {
            v56 = HIDWORD(v53) != 0;
            if ( HIDWORD(v53) == 1 )
            {
              v56 = 1;
            }

            if ( v56 )
            {
              goto LABEL_x4AA2;
            }

            setstropt((void **)(a1 + 1012), nullptr);
            v89 = *(_QWORD *)v54;
            if ( !*(_QWORD *)v54 )
            {
              LODWORD(v89) = 1;
            }

            v90 = Curl_cmalloc(v89);
            v91 = v90;
            if ( !v90 )
            {
LABEL_x4AA2:
              v6 = 27;
            }
            else
            {
              if ( *(_QWORD *)v54 )
              {
                memcpy(v90, v52, *v54);
              }

              v6 = 0;
              *(_DWORD *)(a1 + 1012) = v91;
            }
          }

          v57 = *(_DWORD *)(a1 + 1012);
          *(_DWORD *)(a1 + 632) = 2;
          *(_DWORD *)(a1 + 396) = v57;
          return v6;
        }

        if ( a2 > 10165 )
        {
          if ( a2 == 10170 )
          {
            return setstropt((void **)(a1 + 944), *a3);
          }

          if ( a2 <= 10170 )
          {
            if ( a2 == 10168 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 488) = *a3;
              return v6;
            }

            if ( a2 != 10169 )
            {
              return 48;
            }

            return setstropt((void **)(a1 + 940), *a3);
          }

          if ( a2 == 10174 )
          {
            return setstropt((void **)(a1 + 952), *a3);
          }

          if ( a2 > 10174 )
          {
            return setstropt((void **)(a1 + 960), *a3);
          }

          if ( a2 == 10173 )
          {
            return setstropt((void **)(a1 + 948), *a3);
          }

          return 48;
        }

        if ( a2 != 10135 )
        {
          if ( a2 > 10135 )
          {
            if ( a2 == 10149 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 468) = *a3;
              return v6;
            }

            if ( a2 == 10164 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 476) = *a3;
              return v6;
            }

            if ( a2 != 10147 )
            {
              return 48;
            }

            return setstropt((void **)(a1 + 868), *a3);
          }
          else
          {
            if ( a2 == 10131 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 508) = *a3;
              return v6;
            }

            if ( a2 != 10134 )
            {
              return 48;
            }

            return setstropt((void **)(a1 + 864), *a3);
          }
        }

        v26 = *a3;
        if ( *a3 )
        {
          v6 = Curl_raw_equal(*a3, "ALL");
          if ( v6 )
          {
            v6 = 0;
            Curl_share_lock(a1, 2, 2);
            Curl_cookie_clearall(*(_DWORD *)(a1 + 1128));
            Curl_share_unlock(a1, 2);
          }

          else if ( Curl_raw_equal(v26, "SESS") )
          {
            Curl_share_lock(a1, 2, 2);
            Curl_cookie_clearsess(*(int **)(a1 + 1128));
            Curl_share_unlock(a1, 2);
          }
          else
          {
            v6 = Curl_raw_equal(v26, "FLUSH");
            if ( v6 )
            {
              Curl_flush_cookies(a1, 0);
              return 0;
            }

            else if ( Curl_raw_equal(v26, "RELOAD") )
            {
              Curl_cookie_loadfiles(a1);
            }
            else
            {
              if ( !*(_DWORD *)(a1 + 1128) )
              {
                *(_DWORD *)(a1 + 1128) = Curl_cookie_init(a1, nullptr, nullptr, 1);
              }

              v92 = Curl_cstrdup(v26);
              v93 = v92;
              if ( v92 && *(_DWORD *)(a1 + 1128) )
              {
                Curl_share_lock(a1, 2, 2);
                if ( Curl_raw_nequal("Set-Cookie:", v93, 11) )
                {
                  Curl_cookie_add(a1, *(_DWORD *)(a1 + 1128), 1, v93 + 11, nullptr, nullptr);
                }
                else
                {
                  Curl_cookie_add(a1, *(_DWORD *)(a1 + 1128), 0, v93, nullptr, nullptr);
                }

                Curl_share_unlock(a1, 2);
                v94 = (char *)v93;
                v6 = 0;
                Curl_cfree(v94);
              }
              else
              {
                v6 = 27;
                Curl_cfree(v92);
              }
            }
          }

          return v6;
        }
      }
      else
      {
        if ( a2 == 10095 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 340) = *a3;
          return v6;
        }

        if ( a2 > 10095 )
        {
          if ( a2 == 10102 )
          {
            v5 = *a3;
            v4 = (void **)(a1 + 860);
            if ( *a3 )
            {
              if ( !*v5 )
              {
                v5 = "deflate, gzip";
              }
            }

            return setstropt(v4, v5);
          }

          if ( a2 > 10102 )
          {
            if ( a2 == 10104 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 724) = *a3;
              return v6;
            }

            if ( a2 < 10104 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 720) = *a3;
              return v6;
            }

            if ( a2 == 10109 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 688) = *a3;
              return v6;
            }

            return 48;
          }

          if ( a2 == 10097 )
          {
            return setstropt((void **)(a1 + 912), *a3);
          }

          if ( a2 != 10100 )
          {
            return 48;
          }

          v11 = *a3;
          if ( *(_DWORD *)(a1 + 72) )
          {
            Curl_share_lock(a1, 1, 2);
            v12 = *(_DWORD *)(a1 + 1128);
            if ( *(_DWORD *)(a1 + 60) == 3 )
            {
              *(_DWORD *)(a1 + 56) = 0;
              *(_DWORD *)(a1 + 60) = 0;
            }

            v13 = *(_DWORD **)(a1 + 72);
            v14 = v13[12];
            if ( v13[11] == v12 )
            {
              *(_DWORD *)(a1 + 1128) = 0;
            }

            if ( v14 == *(_DWORD *)(a1 + 34224) )
            {
              *(_DWORD *)(a1 + 34224) = 0;
            }

            --v13[1];
            Curl_share_unlock(a1, 1);
          }

          *(_DWORD *)(a1 + 72) = v11;
          if ( v11 )
          {
            Curl_share_lock(a1, 1, 2);
            v15 = *(int **)(a1 + 72);
            v16 = *v15;
            v17 = (*v15 & 8) != 0;
            v18 = v15[1] + 1;
            if ( (*v15 & 8) != 0 )
            {
              v16 = 3;
            }

            v15[1] = v18;
            if ( v17 )
            {
              v18 = (int)(v15 + 5);
              *(_DWORD *)(a1 + 60) = v16;
            }

            v19 = v15[11];
            if ( v17 )
            {
              *(_DWORD *)(a1 + 56) = v18;
            }

            if ( v19 )
            {
              Curl_cookie_cleanup(*(_DWORD *)(a1 + 1128));
              v15 = *(int **)(a1 + 72);
              *(_DWORD *)(a1 + 1128) = v15[11];
            }

            v20 = v15[12];
            if ( v20 )
            {
              v21 = v15[13];
              *(_DWORD *)(a1 + 34224) = v20;
              *(_DWORD *)(a1 + 680) = v21;
            }

            Curl_share_unlock(a1, 1);
            return 0;
          }
        }
        else
        {
          if ( a2 == 10088 )
          {
            return setstropt((void **)(a1 + 884), *a3);
          }

          if ( a2 <= 10088 )
          {
            if ( a2 != 10086 )
            {
              if ( a2 == 10087 )
              {
                return setstropt((void **)(a1 + 876), *a3);
              }

              return 48;
            }

            return setstropt((void **)(a1 + 836), *a3);
          }

          if ( a2 != 10089 )
          {
            if ( a2 == 10093 )
            {
              v6 = 0;
              *(_DWORD *)(a1 + 600) = *a3;
              return v6;
            }

            return 48;
          }

          if ( *a3 && **a3 )
          {
            return Curl_ssl_set_engine();
          }
        }
      }
    }

    return 0;
  }

  if ( a2 > 10241 )
  {
    if ( a2 == 20167 )
    {
      v6 = 0;
      *(_DWORD *)(a1 + 400) = *a3;
      return v6;
    }

    if ( a2 > 20167 )
    {
      if ( a2 == 20219 )
      {
        v6 = (unsigned int)*a3;
        *(_DWORD *)(a1 + 452) = *a3;
        if ( v6 )
        {
          v6 = 0;
          *(_BYTE *)(a1 + 1184) = 1;
        }
        else
        {
          *(_BYTE *)(a1 + 1184) = 0;
        }

        return v6;
      }

      if ( a2 > 20219 )
      {
        if ( a2 == 30117 )
        {
          v6 = 0;
          *(_QWORD *)(a1 + 736) = *(_QWORD *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
          return v6;
        }

        if ( a2 > 30117 )
        {
          switch ( a2 )
          {
            case 30145u:
              v6 = 0;
              *(_QWORD *)(a1 + 552) = *(_QWORD *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
              return v6;

            case 30146u:
              v6 = 0;
              *(_QWORD *)(a1 + 560) = *(_QWORD *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
              return v6;

            case 30120u:
              v60 = (__int64 *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
              v61 = (_QWORD *)(a1 + 408);
              v62 = *v60;
              if ( *(_QWORD *)(a1 + 408) < *v60 && *(_DWORD *)(a1 + 396) == *(_DWORD *)(a1 + 1012) )
              {
                setstropt((void **)(a1 + 1012), nullptr);
                *(_DWORD *)(a1 + 396) = 0;
              }

              *v61 = v62;
              return 0;
          }
        }
        else
        {
          if ( a2 == 30115 )
          {
            v6 = 0;
            *(_QWORD *)(a1 + 536) = *(_QWORD *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
            return v6;
          }

          if ( a2 == 30116 )
          {
            v6 = 0;
            *(_QWORD *)(a1 + 568) = *(_QWORD *)(((unsigned int)a3 + 7) & 0xFFFFFFF8);
            return v6;
          }
        }
      }
      else
      {
        if ( a2 == 20199 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 1052) = *a3;
          return v6;
        }

        if ( a2 > 20199 )
        {
          if ( a2 == 20200 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 1056) = *a3;
            return v6;
          }

          if ( a2 == 20208 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 480) = *a3;
            return v6;
          }
        }
        else
        {
          if ( a2 == 20196 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 432) = *a3;
            return v6;
          }

          if ( a2 == 20198 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 1048) = *a3;
            return v6;
          }
        }
      }
    }
    else
    {
      if ( a2 == 20108 )
      {
        v6 = 0;
        *(_DWORD *)(a1 + 684) = *a3;
        return v6;
      }

      if ( a2 > 20108 )
      {
        if ( a2 == 20143 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 496) = *a3;
          return v6;
        }

        if ( a2 > 20143 )
        {
          switch ( a2 )
          {
            case 20148u:
              v6 = 0;
              *(_DWORD *)(a1 + 464) = *a3;
              return v6;

            case 20163u:
              v6 = 0;
              *(_DWORD *)(a1 + 472) = *a3;
              return v6;

            case 20144u:
              v6 = 0;
              *(_DWORD *)(a1 + 500) = *a3;
              return v6;
          }
        }
        else
        {
          if ( a2 == 20130 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 460) = *a3;
            return v6;
          }

          if ( a2 == 20142 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 492) = *a3;
            return v6;
          }
        }
      }
      else
      {
        if ( a2 == 20056 )
        {
          v6 = (unsigned int)*a3;
          *(_DWORD *)(a1 + 448) = *a3;
          if ( v6 )
          {
            v6 = 0;
            *(_BYTE *)(a1 + 1184) = 1;
          }
          else
          {
            *(_BYTE *)(a1 + 1184) = 0;
          }

          return v6;
        }

        if ( a2 > 20056 )
        {
          if ( a2 == 20079 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 428) = *a3;
            return v6;
          }

          if ( a2 == 20094 )
          {
            v6 = 0;
            *(_DWORD *)(a1 + 456) = *a3;
            return v6;
          }
        }
        else
        {
          if ( a2 == 20011 )
          {
            v37 = *a3;
            *(_DWORD *)(a1 + 424) = *a3;
            v6 = 0;
            if ( v37 )
            {
              *(_DWORD *)(a1 + 444) = 1;
            }
            else
            {
              *(_DWORD *)(a1 + 444) = 0;
              *(_DWORD *)(a1 + 424) = fwrite;
            }

            return v6;
          }

          if ( a2 == 20012 )
          {
            v32 = *a3;
            *(_DWORD *)(a1 + 436) = *a3;
            v6 = 0;
            if ( v32 )
            {
              *(_DWORD *)(a1 + 440) = 1;
            }
            else
            {
              *(_DWORD *)(a1 + 440) = 0;
              *(_DWORD *)(a1 + 436) = fread;
            }

            return v6;
          }
        }
      }
    }

    return 48;
  }

  if ( a2 >= 10240 )
  {
    return 4;
  }

  if ( a2 == 10206 )
  {
    if ( curl_strnequal(*a3, "SRP", 3) )
    {
      v6 = 0;
      *(_DWORD *)(a1 + 704) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 704) = 0;
      return 0;
    }

    return v6;
  }

  if ( a2 > 10206 )
  {
    if ( a2 == 10222 )
    {
      return Curl_set_dns_local_ip4(a1, *a3);
    }

    if ( a2 > 10222 )
    {
      if ( a2 == 10228 )
      {
        v6 = 0;
        *(_DWORD *)(a1 + 580) = *a3;
        return v6;
      }

      if ( a2 > 10228 )
      {
        switch ( a2 )
        {
          case 10231u:
            v4 = (void **)(a1 + 1004);
            v5 = *a3;
            return setstropt(v4, v5);

          case 10238u:
            return setstropt((void **)(a1 + 852), *a3);

          case 10230u:
            return setstropt((void **)(a1 + 920), *a3);
        }
      }
      else
      {
        if ( a2 == 10223 )
        {
          return Curl_set_dns_local_ip6(a1, *a3);
        }

        if ( a2 == 10224 )
        {
          return setstropt((void **)(a1 + 956), *a3);
        }
      }
    }
    else
    {
      if ( a2 == 10217 )
      {
        return setstropt((void **)(a1 + 988), *a3);
      }

      if ( a2 <= 10217 )
      {
        if ( a2 == 10209 )
        {
          v6 = 0;
          *(_DWORD *)(a1 + 484) = *a3;
          return v6;
        }

        if ( a2 != 10211 )
        {
          return 48;
        }

        return Curl_set_dns_servers(a1, *a3);
      }

      if ( a2 == 10220 )
      {
        return setstropt((void **)(a1 + 1000), *a3);
      }

      if ( a2 == 10221 )
      {
        return Curl_set_dns_interface(a1, *a3);
      }
    }

    return 48;
  }

  if ( a2 == 10192 )
  {
    return setstropt((void **)(a1 + 980), *a3);
  }

  if ( a2 > 10192 )
  {
    if ( a2 == 10202 )
    {
      v6 = 0;
      *(_DWORD *)(a1 + 1060) = *a3;
      return v6;
    }

    if ( a2 > 10202 )
    {
      if ( a2 == 10204 )
      {
        v6 = setstropt((void **)(a1 + 992), *a3);
        if ( *(_DWORD *)(a1 + 992) )
        {
          if ( !*(_DWORD *)(a1 + 704) )
          {
            *(_DWORD *)(a1 + 704) = 1;
          }
        }
      }

      else if ( a2 > 10204 )
      {
        v6 = setstropt((void **)(a1 + 996), *a3);
        if ( *(_DWORD *)(a1 + 992) )
        {
          if ( !*(_DWORD *)(a1 + 704) )
          {
            *(_DWORD *)(a1 + 704) = 1;
          }
        }
      }
      else
      {
        v88 = *a3;
        v6 = 0;
        *(_DWORD *)(a1 + 620) = *a3;
        *(_DWORD *)(a1 + 1124) = v88;
      }

      return v6;
    }

    if ( a2 == 10195 )
    {
      v6 = 0;
      *(_DWORD *)(a1 + 364) = *a3;
      return v6;
    }

    if ( a2 == 10201 )
    {
      v6 = 0;
      *(_DWORD *)(a1 + 34544) = *a3;
      return v6;
    }

    return 48;
  }

  if ( a2 == 10187 )
  {
    v6 = 0;
    *(_DWORD *)(a1 + 1028) = *a3;
    return v6;
  }

  if ( a2 > 10187 )
  {
    if ( a2 == 10190 )
    {
      return setstropt((void **)(a1 + 972), *a3);
    }

    if ( a2 == 10191 )
    {
      return setstropt((void **)(a1 + 976), *a3);
    }

    return 48;
  }

  if ( a2 != 10177 )
  {
    if ( a2 == 10186 )
    {
      v4 = (void **)(a1 + 984);
      v5 = *a3;
      return setstropt(v4, v5);
    }

    return 48;
  }

  return setstropt((void **)(a1 + 968), *a3);
}
