int __fastcall def_load_bio(int a1, _DWORD *a2, int *a3)
{
  int v3; // r5
  int v5; // r2
  _DWORD *v6; // r4
  _BYTE *v7; // r0
  _BYTE *v8; // r10
  int v9; // r0
  void *v10; // r0
  void *v11; // r0
  int v13; // r9
  int v14; // r8
  signed int v15; // r0
  int v16; // r3
  bool v17; // zf
  signed int v18; // r3
  int v19; // r2
  bool v20; // zf
  int v21; // r2
  int v22; // r1
  int v23; // r0
  int v24; // r2
  unsigned __int8 *v25; // r10
  int v26; // r2
  int v27; // r12
  int v28; // r8
  __int16 v29; // r9
  unsigned __int8 *v30; // lr
  int v31; // t1
  __int16 v32; // r11
  unsigned __int8 *v33; // r3
  int v34; // t1
  _BYTE *k; // r1
  int v36; // r0
  unsigned __int8 *v37; // r9
  int v38; // r1
  unsigned __int8 *v39; // r10
  int v40; // t1
  unsigned __int8 *i; // r8
  unsigned __int8 *j; // lr
  __int16 v43; // r12
  __int16 v44; // r1
  int v45; // r1
  __int16 v46; // lr
  int v47; // lr
  int v48; // r11
  unsigned __int8 *v49; // r1
  __int16 m; // r0
  __int16 v51; // r3
  bool v52; // r2
  int v53; // r0
  int v54; // r1
  unsigned __int8 *v55; // lr
  int v56; // r11
  __int16 v57; // r3
  unsigned __int8 *v58; // r10
  unsigned __int8 *v59; // r3
  int v60; // t1
  unsigned __int8 *v61; // r11
  unsigned __int8 *v62; // r0
  unsigned __int8 *v63; // r2
  int v64; // t1
  unsigned __int8 *v65; // r0
  unsigned __int8 *v66; // r2
  int v67; // t1
  char *v68; // r9
  size_t v69; // r0
  char *v70; // r0
  size_t v71; // r0
  _DWORD *v72; // r1
  const char *v73; // r8
  unsigned __int8 *v74; // r3
  _BYTE *v75; // r0
  int v76; // t1
  int v77; // r1
  __int16 v78; // r12
  unsigned __int8 *v79; // r3
  int v80; // t1
  int n; // r3
  int v82; // r3
  int v83; // r0
  unsigned __int8 *v84; // r3
  int v85; // r1
  int v86; // [sp+0h] [bp-3Ch]
  char *v87; // [sp+8h] [bp-34h]
  int v88; // [sp+Ch] [bp-30h]
  int v91; // [sp+18h] [bp-24h]
  _DWORD *section; // [sp+1Ch] [bp-20h]
  void *ptr; // [sp+24h] [bp-18h] BYREF
  _BYTE v94[20]; // [sp+28h] [bp-14h] BYREF

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 8);
  ptr = nullptr;
  v91 = v5;
  v6 = BUF_MEM_new();
  if ( !v6 )
  {
    v8 = nullptr;
    v88 = 0;
    ERR_put_error(14, 121, 7, (int)"conf_def.c", 224);
    goto LABEL_xC220;
  }

  v7 = CRYPTO_malloc(10, (int)"conf_def.c", 228);
  ptr = v7;
  if ( !v7 )
  {
    v8 = nullptr;
    v86 = 230;
    goto LABEL_xC20A;
  }

  BUF_strlcpy(v7, "default", 10u);
  if ( !CONF_new_data(a1) )
  {
    v8 = nullptr;
    v86 = 236;

LABEL_xC20A:
    v88 = 0;
    ERR_put_error(14, 121, 65, (int)"conf_def.c", v86);

LABEL_xC21A:
    BUF_MEM_free(v6);

LABEL_xC220:
    if ( ptr )
    {
      CRYPTO_free(ptr);
    }

    if ( a3 )
    {
      *a3 = v88;
    }

    BIO_snprintf(v94, 13u, "%ld", v88);
    ERR_add_error_data(2, "line ", v94);
    v9 = *(_DWORD *)(a1 + 8);
    if ( v9 != v91 )
    {
      if ( v9 )
      {
        CONF_free(v9);
        *(_DWORD *)(a1 + 8) = 0;
      }
    }

    if ( v8 )
    {
      v10 = *((void **)v8 + 1);
      if ( v10 )
      {
        CRYPTO_free(v10);
      }

      v11 = *((void **)v8 + 2);
      if ( v11 )
      {
        CRYPTO_free(v11);
      }

      CRYPTO_free(v8);
    }

    return 0;
  }

  section = CONF_new_section(a1, (const char *)ptr);
  if ( !section )
  {
    v8 = nullptr;
    v88 = 0;
    ERR_put_error(14, 121, 103, (int)"conf_def.c", 242);
    goto LABEL_xC21A;
  }

  v13 = 0;
  v88 = 0;
  while ( 1 )
  {
    if ( !BUF_MEM_grow(v6, v13 + 512) )
    {
      v8 = nullptr;
      ERR_put_error(14, 121, 7, (int)"conf_def.c", 250);
      goto LABEL_xC21A;
    }

    v14 = v6[1] + v13;
    *(_BYTE *)v14 = 0;
    BIO_gets(a2, v14, 511);
    *(_BYTE *)(v14 + 511) = 0;
    v15 = sub_4B2A4((const char *)v14);
    if ( !(v3 | v15) )
    {
      break;
    }

    if ( v15 <= 0 )
    {
      v18 = v15;
      v52 = 1;

LABEL_xC52A:
      if ( v15 )
      {
        v53 = v52;
      }
      else
      {
        v53 = 0;
      }

      if ( !v53 )
      {
        goto LABEL_xC2FC;
      }
    }
    else
    {
      v16 = *(unsigned __int8 *)(v14 + v15 - 1);
      v17 = v16 == 10;
      if ( v16 != 10 )
      {
        v17 = v16 == 13;
      }

      v18 = v15;
      if ( v17 )
      {
        while ( --v18 )
        {
          v19 = *(unsigned __int8 *)(v14 + v18 - 1);
          v20 = v19 == 10;
          if ( v19 != 10 )
          {
            v20 = v19 == 13;
          }

          if ( !v20 )
          {
            v52 = v15 == v18;
            goto LABEL_xC52A;
          }
        }

LABEL_xC2FC:
        v3 = 0;
        *(_BYTE *)(v14 + v18) = 0;
        ++v88;
        goto LABEL_xC308;
      }
    }

    v3 = 1;

LABEL_xC308:
    v13 += v18;
    if ( v13 > 0 )
    {
      v21 = v6[1];
      v22 = *(_DWORD *)(a1 + 4);
      v23 = *(unsigned __int8 *)(v21 + v13 - 1);
      v24 = v21 + v13 - 1;
      if ( (*(_WORD *)(v22 + 2 * v23) & 0x20) != 0
        && (v13 == 1 || (*(_WORD *)(v22 + 2 * *(unsigned __int8 *)(v24 - 1)) & 0x20) == 0) )
      {
        --v13;
        goto LABEL_xC338;
      }
    }

    if ( v3 )
    {
LABEL_xC338:
      v3 = 1;
    }
    else
    {
      v25 = (unsigned __int8 *)v6[1];
      v26 = *(_DWORD *)(a1 + 4);
      v27 = *v25;
      v28 = v27;
      v29 = *(_WORD *)(v26 + 2 * v27);
      if ( (v29 & 0x800) != 0 )
      {
        v84 = (unsigned __int8 *)v6[1];
        goto LABEL_xC380;
      }

      if ( (v29 & 0x10) == 0 )
      {
        v83 = *v25;
        v84 = (unsigned __int8 *)v6[1];
        v85 = v83;
        goto LABEL_xC438;
      }

      v30 = v25 + 1;
      while ( 1 )
      {
        v84 = v30;
        v31 = *v30++;
        v83 = v31;
        v85 = (__int16)v31;
        v32 = *(_WORD *)(v26 + 2 * (__int16)v31);
        if ( (v32 & 0x800) != 0 )
        {
          break;
        }

        if ( (v32 & 0x10) == 0 )
        {
          while ( 1 )
          {
LABEL_xC438:
            v44 = *(_WORD *)(v26 + 2 * v85);
            if ( (v44 & 0x80) != 0 )
            {
              goto LABEL_xC380;
            }

            if ( (v44 & 0x400) != 0 )
            {
LABEL_xC478:
              v47 = v84[1];
              v48 = v83;
              ++v84;
              if ( (*(_WORD *)(v26 + 2 * v47) & 8) != 0 )
              {
LABEL_xC51A:
                if ( v48 == v47 )
                {
                  goto LABEL_xC512;
                }

                v83 = *v84;
                v85 = v83;
              }
              else
              {
                while ( 1 )
                {
                  v49 = v84;
                  if ( v48 == v47 )
                  {
                    v83 = v84[1];
                    v49 = v84 + 1;
                    if ( v48 != v83 )
                    {
                      break;
                    }
                  }

                  v47 = v49[1];
                  v84 = v49 + 1;
                  if ( (*(_WORD *)(v26 + 2 * v47) & 8) != 0 )
                  {
                    goto LABEL_xC51A;
                  }
                }

                ++v84;
                v85 = (__int16)v83;
              }
            }
            else
            {
              while ( 1 )
              {
                if ( (v44 & 0x40) != 0 )
                {
                  v54 = v84[1];
                  v55 = v84 + 1;
                  v56 = v83;
                  v57 = *(_WORD *)(v26 + 2 * v54);
                  if ( (v57 & 8) != 0 )
                  {
LABEL_xC42A:
                    if ( v56 != v54 )
                    {
                      v83 = *v55;
                      v84 = v55;
                      v85 = v83;
                      goto LABEL_xC438;
                    }
                  }
                  else
                  {
                    while ( v56 != v54 )
                    {
                      v17 = (v57 & 0x20) == 0;
                      v84 = v55 + 1;
                      if ( v17 )
                      {
                        v84 = v55;
                      }
                      else
                      {
                        v83 = v55[1];
                        v85 = v83;
                        if ( (*(_WORD *)(v26 + 2 * v83) & 8) != 0 )
                        {
                          goto LABEL_xC438;
                        }
                      }

                      v54 = v84[1];
                      v55 = v84 + 1;
                      v57 = *(_WORD *)(v26 + 2 * v54);
                      if ( (v57 & 8) != 0 )
                      {
                        goto LABEL_xC42A;
                      }
                    }
                  }

                  v83 = v55[1];
                  v84 = v55 + 1;
                  v85 = v83;
                  goto LABEL_xC438;
                }

                if ( (v44 & 0x20) == 0 )
                {
                  break;
                }

                v83 = v84[1];
                v45 = v83;
                v46 = *(_WORD *)(v26 + 2 * v83);
                if ( (v46 & 8) != 0 )
                {
                  ++v84;
                }
                else
                {
                  v83 = v84[2];
                }

                if ( (v46 & 8) == 0 )
                {
                  v84 += 2;
                  v45 = (__int16)v83;
                }

                v44 = *(_WORD *)(v26 + 2 * v45);
                if ( (v44 & 0x80) != 0 )
                {
                  goto LABEL_xC380;
                }

                if ( (v44 & 0x400) != 0 )
                {
                  goto LABEL_xC478;
                }
              }

              if ( (v44 & 8) != 0 )
              {
                goto LABEL_xC390;
              }

LABEL_xC512:
              v83 = *++v84;
              v85 = (__int16)v83;
            }
          }
        }
      }

LABEL_xC380:
      *v84 = 0;
      v27 = *v25;
      v26 = *(_DWORD *)(a1 + 4);
      v28 = v27;
      v29 = *(_WORD *)(v26 + 2 * v27);

LABEL_xC390:
      if ( (v29 & 0x18) == 16 )
      {
        v33 = v25 + 1;
        do
        {
          v25 = v33;
          v34 = *v33++;
          v27 = v34;
          v28 = (__int16)v34;
          v29 = *(_WORD *)(v26 + 2 * (__int16)v34);
        }
        while ( (v29 & 0x18) == 16 );
      }

      if ( (v29 & 8) != 0 )
      {
        goto LABEL_xC68C;
      }

      if ( v27 == 91 )
      {
        v36 = v25[1];
        v37 = v25 + 1;
        v38 = v36;
        if ( (*(_WORD *)(v26 + 2 * v36) & 0x18) == 16 )
        {
          v39 = v25 + 2;
          do
          {
            v37 = v39;
            v40 = *v39++;
            v36 = v40;
            v38 = (__int16)v40;
          }
          while ( (*(_WORD *)(v26 + 2 * (__int16)v40) & 0x18) == 16 );
        }

        for ( i = v37; ; i = v58 )
        {
          for ( j = i; ; ++j )
          {
            while ( 1 )
            {
              v43 = *(_WORD *)(v26 + 2 * v38);
              if ( (v43 & 0x20) == 0 )
              {
                break;
              }

              v36 = j[1];
              v38 = v36;
              if ( (*(_WORD *)(v26 + 2 * v36) & 8) != 0 )
              {
                ++j;
              }
              else
              {
                v36 = j[2];
              }

              if ( (*(_WORD *)(v26 + 2 * v38) & 8) == 0 )
              {
                j += 2;
                v38 = (__int16)v36;
              }
            }

            if ( (*(_WORD *)(v26 + 2 * v38) & 0x307) == 0 )
            {
              break;
            }

            v36 = j[1];
            v38 = (__int16)v36;
          }

          if ( (v43 & 0x18) == 16 )
          {
            v59 = j + 1;
            do
            {
              v58 = v59;
              v60 = *v59++;
              v36 = v60;
              v38 = (__int16)v60;
            }
            while ( (*(_WORD *)(v26 + 2 * (__int16)v60) & 0x18) == 16 );
          }
          else
          {
            v58 = j;
          }

          if ( v36 == 93 )
          {
            break;
          }

          if ( !v36 || i == v58 )
          {
            ERR_put_error(14, 121, 100, (int)"conf_def.c", 319);
            v8 = nullptr;
            goto LABEL_xC21A;
          }
        }

        *j = 0;
        if ( !str_copy_0(a1, nullptr, &ptr, v37) )
        {
          v8 = nullptr;
          goto LABEL_xC21A;
        }

        section = (_DWORD *)CONF_get_section(a1, (int)ptr);
        if ( !section )
        {
          section = CONF_new_section(a1, (const char *)ptr);
          if ( !section )
          {
            v8 = nullptr;
            ERR_put_error(14, 121, 103, (int)"conf_def.c", 329);
            goto LABEL_xC21A;
          }
        }

        goto LABEL_xC68C;
      }

      for ( k = v25; ; ++k )
      {
        while ( 1 )
        {
          m = *(_WORD *)(v26 + 2 * v28);
          if ( (m & 0x20) == 0 )
          {
            break;
          }

          v27 = (unsigned __int8)k[1];
          v28 = v27;
          v51 = *(_WORD *)(v26 + 2 * v27);
          if ( (v51 & 8) != 0 )
          {
            ++k;
          }
          else
          {
            v27 = (unsigned __int8)k[2];
          }

          if ( (v51 & 8) == 0 )
          {
            k += 2;
            v28 = (__int16)v27;
          }
        }

        if ( (*(_WORD *)(v26 + 2 * v28) & 0x307) == 0 )
        {
          break;
        }

        v27 = (unsigned __int8)k[1];
        v28 = (__int16)v27;
      }

      if ( v27 == 58 && k[1] == 58 )
      {
        *k = 0;
        v73 = k + 2;
        v26 = *(_DWORD *)(a1 + 4);
        v27 = (unsigned __int8)k[2];
        k += 2;
        for ( m = *(_WORD *)(v26 + 2 * v27); ; m = *(_WORD *)(v26 + 2 * v27) )
        {
          for ( n = m & 0x307; (m & 0x20) != 0; n = m & 0x307 )
          {
            v27 = (unsigned __int8)k[1];
            m = *(_WORD *)(v26 + 2 * v27);
            if ( (m & 8) != 0 )
            {
              ++k;
            }
            else
            {
              v27 = (unsigned __int8)k[2];
            }

            if ( (m & 8) == 0 )
            {
              k += 2;
              m = *(_WORD *)(v26 + 2 * v27);
            }
          }

          if ( !n )
          {
            break;
          }

          v27 = (unsigned __int8)*++k;
        }

        v68 = (char *)v25;
      }
      else
      {
        v73 = (const char *)v25;
        v68 = (char *)(m & 0x307);
      }

      if ( (m & 0x18) == 16 )
      {
        v74 = k + 1;
        do
        {
          v75 = v74;
          v76 = *v74++;
          v27 = v76;
        }
        while ( (*(_WORD *)(v26 + 2 * v76) & 0x18) == 16 );
      }
      else
      {
        v75 = k;
      }

      if ( v27 != 61 )
      {
        ERR_put_error(14, 121, 101, (int)"conf_def.c", 346);
        v8 = nullptr;
        goto LABEL_xC21A;
      }

      *k = 0;
      v63 = v75 + 1;
      v77 = *(_DWORD *)(a1 + 4);
      v78 = *(_WORD *)(v77 + 2 * (unsigned __int8)v75[1]);
      if ( (v78 & 0x18) == 16 )
      {
        v79 = v75 + 2;
        do
        {
          v61 = v79;
          v80 = *v79++;
        }
        while ( (*(_WORD *)(v77 + 2 * v80) & 0x18) == 16 );
      }
      else
      {
        v61 = v75 + 1;
      }

      if ( (v78 & 8) == 0 )
      {
        v62 = v75 + 2;
        do
        {
          v63 = v62;
          v64 = *v62++;
        }
        while ( (*(_WORD *)(v77 + 2 * v64) & 8) == 0 );
      }

      v65 = v63 - 1;
      if ( v63 - 1 != v61 && (*(_WORD *)(v77 + 2 * *(v63 - 1)) & 0x10) != 0 )
      {
        v66 = v63 - 2;
        do
        {
          v65 = v66;
          if ( v66 == v61 )
          {
            break;
          }

          v67 = *v66--;
        }
        while ( (*(_WORD *)(v77 + 2 * v67) & 0x10) != 0 );
      }

      v65[1] = 0;
      v8 = CRYPTO_malloc(12, (int)"conf_def.c", 360);
      if ( !v8 )
      {
        v82 = 361;
        goto LABEL_xC7E2;
      }

      if ( !v68 )
      {
        v68 = (char *)ptr;
      }

      v69 = sub_4B2A4(v73);
      v70 = CRYPTO_malloc(v69 + 1, (int)"conf_def.c", 366);
      *((_DWORD *)v8 + 2) = 0;
      *((_DWORD *)v8 + 1) = v70;
      if ( !v70 )
      {
        v82 = 369;
        goto LABEL_xC7E2;
      }

      v87 = v70;
      v71 = sub_4B2A4(v73);
      BUF_strlcpy(v87, v73, v71 + 1);
      if ( !str_copy_0(a1, v68, (void **)v8 + 2, v61) )
      {
        goto LABEL_xC21A;
      }

      if ( sub_4B648(v68, (const char *)ptr) )
      {
        v72 = (_DWORD *)CONF_get_section(a1, (int)v68);
        if ( !v72 )
        {
          v72 = CONF_new_section(a1, v68);
          if ( !v72 )
          {
            ERR_put_error(14, 121, 103, (int)"conf_def.c", 382);
            goto LABEL_xC21A;
          }
        }
      }
      else
      {
        v72 = section;
      }

      if ( !CONF_add_string(a1, v72, v8) )
      {
        v82 = 389;

LABEL_xC7E2:
        ERR_put_error(14, 121, 65, (int)"conf_def.c", v82);
        goto LABEL_xC21A;
      }

LABEL_xC68C:
      v13 = 0;
    }
  }

  BUF_MEM_free(v6);
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  return 1;
}
