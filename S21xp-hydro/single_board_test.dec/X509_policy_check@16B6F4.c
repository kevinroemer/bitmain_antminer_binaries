int __fastcall X509_policy_check(int **a1, int *a2, _DWORD *a3, _DWORD *a4, __int16 a5)
{
  int v5; // r4
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r7
  int v11; // r10
  signed int v12; // r8
  unsigned int v13; // r9
  int v14; // r11
  int v15; // r3
  bool v16; // cf
  int v17; // r5
  int v18; // r0
  _DWORD *v19; // r6
  signed int v20; // r4
  int v21; // r11
  _DWORD *v22; // r2
  __int64 v23; // r0
  _DWORD *v24; // r11
  int **v25; // r12
  int *v26; // r0
  int *v27; // r12
  int v28; // r4
  int v29; // r5
  int v30; // r0
  int *v31; // r0
  int (__fastcall *v32)(_DWORD, _DWORD); // r1
  int v33; // r0
  int *v34; // r0
  bool v36; // zf
  int v37; // r3
  int v38; // r0
  int *v39; // r0
  _BYTE *v40; // r0
  _DWORD *v41; // r5
  __int64 v42; // r0
  _DWORD *v43; // r1
  int v44; // r7
  int v45; // r12
  int v46; // r11
  int *v47; // r4
  int v48; // r3
  int v49; // r3
  int v50; // r2
  int *v51; // r3
  int *v52; // r9
  int *v53; // r10
  unsigned int v54; // r8
  char *v55; // r5
  int v56; // r7
  int v57; // r4
  int v58; // r6
  bool v59; // cc
  unsigned int v60; // r1
  int v61; // r11
  int v62; // r2
  bool v63; // nf
  int v64; // r3
  int v65; // r3
  int v66; // r2
  int v67; // r3
  int *v68; // r11
  signed int v69; // r7
  char *v70; // r8
  char *v71; // r9
  _DWORD *v72; // r0
  _DWORD *v73; // r5
  __int64 v74; // r0
  _DWORD *v75; // r0
  void *v76; // r6
  int v77; // r4
  int v78; // r2
  int *v79; // r4
  int *v80; // r5
  int v81; // r4
  _DWORD *v82; // r0
  _DWORD *v83; // r0
  int v84; // r3
  int v85; // r5
  int *v86; // r1
  int v87; // r4
  int v88; // r0
  int v89; // r0
  int *v90; // r7
  int v91; // r6
  int *v92; // r5
  int v93; // r8
  int v94; // r4
  unsigned int v95; // r1
  int v96; // r0
  int v97; // r9
  int *v98; // r0
  int v99; // r5
  _DWORD **v100; // r0
  int v101; // r4
  int v102; // r0
  int *v103; // r0
  int (__fastcall *v104)(_DWORD, _DWORD); // r1
  int v105; // r0
  void **v106; // r12
  int *v107; // r0
  int v108; // r7
  _DWORD *v109; // r4
  int v110; // r8
  int v111; // r6
  int v112; // r0
  unsigned int v113; // r1
  int v114; // r5
  int *v115; // r0
  unsigned int v116; // r1
  int v117; // r10
  __int64 v118; // r0
  int v119; // r11
  _DWORD *v120; // lr
  _DWORD *v121; // r12
  int v122; // r2
  int *v123; // r12
  int v124; // r4
  int v125; // r5
  int v126; // r0
  int *v127; // r0
  int (__fastcall *v128)(_DWORD, _DWORD); // r1
  int v129; // r0
  _BYTE *v130; // r0
  int v131; // [sp+8h] [bp-44h]
  int v132; // [sp+8h] [bp-44h]
  int *ptr; // [sp+Ch] [bp-40h]
  int v134; // [sp+10h] [bp-3Ch]
  int *v135; // [sp+10h] [bp-3Ch]
  int *v136; // [sp+14h] [bp-38h]
  int *v137; // [sp+18h] [bp-34h]
  char *v138; // [sp+1Ch] [bp-30h]
  int v139; // [sp+20h] [bp-2Ch]
  _DWORD *v140; // [sp+24h] [bp-28h]
  int *v144; // [sp+3Ch] [bp-10h]
  _DWORD v145[2]; // [sp+44h] [bp-8h] BYREF

  v5 = 0;
  *a1 = nullptr;
  *a2 = 0;
  v145[0] = 0;
  v7 = sk_num((int)a3);
  v10 = v7;
  if ( (a5 & 0x100) == 0 )
  {
    v5 = v7 + 1;
  }

  if ( (a5 & 0x200) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v8 = v7 + 1;
  }

  if ( (a5 & 0x200) != 0 )
  {
    v134 = v9;
  }
  else
  {
    v134 = v8;
  }

  if ( (a5 & 0x400) != 0 )
  {
    v11 = 0;
  }
  else
  {
    v11 = v7 + 1;
  }

  if ( v7 == 1 )
  {
    return 1;
  }

  v12 = v7 - 2;
  if ( v7 - 2 >= 0 )
  {
    v13 = v7 - 2;
    v14 = 1;
    do
    {
      v17 = sk_value(a3, v13);
      X509_check_purpose(v17, -1, -1);
      v18 = policy_cache_set(v17);
      if ( !v18 )
      {
        return 0;
      }

      if ( (*(_DWORD *)(v17 + 40) & 0x800) != 0 )
      {
        v14 = -1;
      }

      else if ( v14 == 1 && !*(_DWORD *)(v18 + 4) )
      {
        v14 = 2;
      }

      if ( v5 > 0 )
      {
        v15 = *(_DWORD *)(v18 + 12);
        if ( (*(_DWORD *)(v17 + 40) & 0x20) == 0 )
        {
          --v5;
        }

        if ( v15 != -1 && v5 >= v15 )
        {
          v5 = *(_DWORD *)(v18 + 12);
        }
      }

      v16 = v13-- != 0;
    }
    while ( v16 );

    if ( v14 != 1 )
    {
      v36 = v5 == 0;
      if ( !v5 )
      {
        v36 = v14 == 2;
      }

      if ( v36 )
      {
        *a2 = 1;
        return -2;
      }
      else
      {
        if ( v14 == 2 )
        {
          return 1;
        }

        return v13;
      }
    }
  }

  v39 = (int *)CRYPTO_malloc(24, (int)"pcy_tree.c", 223);
  ptr = v39;
  if ( !v39 )
  {
    return 0;
  }

  v39[5] = 0;
  v40 = CRYPTO_malloc(16 * v10, (int)"pcy_tree.c", 229);
  ptr[1] = 0;
  ptr[2] = 0;
  ptr[3] = 0;
  ptr[4] = 0;
  *ptr = (int)v40;
  if ( !v40 )
  {
    CRYPTO_free(ptr);
    return 0;
  }

  memset(v40, 0, 16 * v10);
  ptr[1] = v10;
  v41 = (_DWORD *)*ptr;
  HIDWORD(v42) = OBJ_nid2obj(746u);
  LODWORD(v42) = 0;
  v43 = policy_data_new(v42, 0);
  if ( !v43 || !level_add_node(v41, v43, 0, ptr) )
  {
    sk_free((_DWORD *)ptr[3]);
    sk_pop_free((int *)ptr[4], (void (__fastcall *)(int))exnode_free);
    v123 = ptr;
    if ( ptr[1] > 0 )
    {
      v124 = *ptr + 16;
      v125 = 0;
      do
      {
        v126 = *(_DWORD *)(v124 - 16);
        ++v125;
        __pld((void *)(v124 + 68));
        if ( v126 )
        {
          X509_free(v126);
        }

        v127 = *(int **)(v124 - 12);
        v128 = policy_node_free;
        if ( v127 )
        {
          sk_pop_free(v127, (void (__fastcall *)(int))policy_node_free);
        }

        v129 = *(_DWORD *)(v124 - 8);
        v124 += 16;
        if ( v129 )
        {
          policy_node_free(v129, v128);
        }
      }
      while ( v125 < ptr[1] );

      v123 = ptr;
    }

    v34 = (int *)v123[2];
    if ( !v34 )
    {
      goto LABEL_xB8A6;
    }

    goto LABEL_xB8A0;
  }

  if ( v12 < 0 )
  {
    goto LABEL_xBA1E;
  }

  v44 = v134;
  v45 = v5;
  do
  {
    v132 = v45;
    v46 = sk_value(a3, v12);
    v47 = (int *)policy_cache_set(v46);
    CRYPTO_add_lock((_DWORD *)(v46 + 16), 1, 3, (int)"pcy_tree.c", 257);
    v48 = *v47;
    v45 = v132;
    v41[4] = v46;
    v41 += 4;
    if ( !v48 )
    {
      v65 = v41[3];
      __pld(v41 + 15);
      v41[3] = v65 | 0x200;
    }

    v49 = *(_DWORD *)(v46 + 40);
    if ( !v44 )
    {
      if ( (v49 & 0x20) == 0 || !v12 )
      {
        v41[3] |= 512u;
      }

LABEL_xBA08:
      if ( !v11 )
      {
        goto LABEL_xBA0E;
      }

      goto LABEL_xBAEE;
    }

    v62 = v47[2];
    if ( (v49 & 0x20) == 0 )
    {
      --v44;
    }

    if ( v62 < 0 )
    {
      goto LABEL_xBA08;
    }

    if ( v44 >= v62 )
    {
      v44 = v47[2];
    }

    if ( !v11 )
    {
LABEL_xBA0E:
      v41[3] |= 1024u;
      goto LABEL_xBA16;
    }

LABEL_xBAEE:
    v63 = (v49 & 0x20) != 0;
    v64 = v47[4];
    if ( !v63 )
    {
      --v11;
    }

    if ( v64 >= 0 && v11 >= v64 )
    {
      v11 = v47[4];
    }

LABEL_xBA16:
    v16 = v12-- != 0;
  }
  while ( v16 );

  v5 = v132;

LABEL_xBA1E:
  if ( !v5 )
  {
    *a2 = 1;
    goto LABEL_xBA2E;
  }

  if ( !ptr )
  {
    return 1;
  }

LABEL_xBA2E:
  v50 = ptr[1];
  v51 = (int *)*ptr;
  if ( v50 <= 1 )
  {
LABEL_xBCC2:
    v86 = &v51[4 * v50];
    v87 = *(v86 - 2);
    if ( !v87 )
    {
      v90 = ptr + 3;

LABEL_xBCF8:
      if ( v50 > 1 )
      {
        v91 = v51[2];
        if ( v91 )
        {
          v92 = v51;
          v93 = 1;
          while ( 1 )
          {
            v94 = 0;
            while ( 1 )
            {
              v59 = v94 < sk_num(v92[5]);
              v95 = v94++;
              if ( !v59 )
              {
                break;
              }

              v96 = sk_value((_DWORD *)v92[5], v95);
              v97 = v96;
              if ( v91 == *(_DWORD *)(v96 + 4) )
              {
                if ( *v90 )
                {
                  if ( sk_find(*v90, v96) == -1 )
                  {
                    v98 = (int *)*v90;
                    goto LABEL_xBD4A;
                  }
                }
                else
                {
                  v98 = (int *)policy_node_cmp_new(0, v96);
                  *v90 = (int)v98;
                  if ( !v98 )
                  {
                    goto LABEL_xB836;
                  }

LABEL_xBD4A:
                  if ( !sk_push(v98, v97) )
                  {
                    goto LABEL_xB836;
                  }
                }
              }
            }

            if ( ++v93 < ptr[1] )
            {
              v91 = v92[6];
              __pld(v92 + 18);
              v92 += 4;
              if ( v91 )
              {
                continue;
              }
            }

            break;
          }
        }
      }

      if ( v90 == v145 )
      {
        v109 = (_DWORD *)v145[0];
        v108 = 2;
      }
      else
      {
        v108 = 1;
        v109 = (_DWORD *)ptr[3];
        v145[0] = v109;
      }

      if ( sk_num((int)a4) <= 0 )
      {
LABEL_xB8EC:
        if ( v108 == 2 )
        {
          sk_free(v109);
        }

        v37 = *a2;
        *a1 = ptr;
        if ( !v37 )
        {
          return 1;
        }

        v38 = X509_policy_tree_get0_user_policies(ptr);
        if ( sk_num(v38) > 0 )
        {
          return 1;
        }

        return -2;
      }

      v110 = 0;
      v111 = *(_DWORD *)(*ptr + 16 * ptr[1] - 8);
      while ( 1 )
      {
        v59 = v110 < sk_num((int)a4);
        v113 = v110++;
        if ( !v59 )
        {
          break;
        }

        v112 = sk_value(a4, v113);
        if ( OBJ_obj2nid(v112) == (char *)746 )
        {
          ptr[5] |= 2u;
          goto LABEL_xB8EC;
        }
      }

      v114 = 0;
      while ( 1 )
      {
        v59 = v114 < sk_num((int)a4);
        v116 = v114++;
        if ( !v59 )
        {
          goto LABEL_xB8EC;
        }

        v117 = sk_value(a4, v116);
        LODWORD(v118) = tree_find_sk(v109, v117);
        v119 = v118;
        if ( (_DWORD)v118 )
        {
          v115 = (int *)ptr[4];
          if ( v115 )
          {
            goto LABEL_xBEBA;
          }

LABEL_xBF2E:
          v115 = sk_new_null();
          ptr[4] = (int)v115;
          if ( !v115 )
          {
            goto LABEL_xB8EC;
          }

LABEL_xBEBA:
          if ( !sk_push(v115, v119) )
          {
            goto LABEL_xB836;
          }
        }
        else
        {
          HIDWORD(v118) = v117;
          if ( v111 )
          {
            v120 = policy_data_new(v118, **(_DWORD **)v111 & 0x10);
            if ( !v120 )
            {
              goto LABEL_xB836;
            }

            v121 = *(_DWORD **)v111;
            v122 = *(_DWORD *)(v111 + 4);
            *v120 = 12;
            v120[2] = v121[2];
            v119 = level_add_node(v119, v120, v122, ptr);
            v115 = (int *)ptr[4];
            if ( v115 )
            {
              goto LABEL_xBEBA;
            }

            goto LABEL_xBF2E;
          }
        }
      }
    }

    v88 = ptr[3];
    if ( v88 )
    {
      v89 = sk_find(v88, *(v86 - 2));
      v25 = (int **)ptr;
      if ( v89 != -1 )
      {
LABEL_xBCEE:
        v51 = *v25;
        v90 = v145;
        v50 = (int)v25[1];
        goto LABEL_xBCF8;
      }

      v26 = (int *)ptr[3];
    }
    else
    {
      v26 = (int *)((int (*)(void))policy_node_cmp_new)();
      ptr[3] = (int)v26;
      if ( !v26 )
      {
        goto LABEL_xB83E;
      }
    }

    v130 = sk_push(v26, v87);
    v25 = (int **)ptr;
    if ( v130 )
    {
      goto LABEL_xBCEE;
    }

LABEL_xB83A:
    v26 = v25[3];

LABEL_xB83E:
    sk_free(v26);
    sk_pop_free((int *)ptr[4], (void (__fastcall *)(int))exnode_free);
    v27 = ptr;
    if ( ptr[1] > 0 )
    {
      v28 = *ptr + 16;
      v29 = 0;
      do
      {
        v30 = *(_DWORD *)(v28 - 16);
        ++v29;
        __pld((void *)(v28 + 68));
        if ( v30 )
        {
          X509_free(v30);
        }

        v31 = *(int **)(v28 - 12);
        v32 = policy_node_free;
        if ( v31 )
        {
          sk_pop_free(v31, (void (__fastcall *)(int))policy_node_free);
        }

        v33 = *(_DWORD *)(v28 - 8);
        v28 += 16;
        if ( v33 )
        {
          policy_node_free(v33, v32);
        }

        v27 = ptr;
      }
      while ( v29 < ptr[1] );
    }

    v34 = (int *)v27[2];
    if ( !v34 )
    {
      goto LABEL_xB8AA;
    }

LABEL_xB8A0:
    sk_pop_free(v34, (void (__fastcall *)(int))policy_data_free);

LABEL_xB8A6:
    v27 = ptr;

LABEL_xB8AA:
    CRYPTO_free((void *)*v27);
    CRYPTO_free(ptr);
    return 0;
  }

  v52 = (int *)*ptr;
  v138 = (char *)*ptr;
  v139 = 1;
  v136 = v51 - 4;
  v140 = (_DWORD *)*ptr;
  while ( 1 )
  {
    v53 = v52 + 4;
    v54 = 0;
    v135 = (int *)policy_cache_set(v52[4]);
    v137 = v52 + 4;
    v55 = (char *)v140 + (char *)v136 - v138;
    if ( sk_num(v135[1]) > 0 )
    {
      while ( 1 )
      {
        v56 = 0;
        v57 = 0;
        v58 = sk_value((_DWORD *)v135[1], v54);
        while ( 1 )
        {
          v59 = v57 < sk_num(*((_DWORD *)v55 + 5));
          v60 = v57++;
          if ( !v59 )
          {
            break;
          }

          v61 = sk_value(*((_DWORD **)v55 + 5), v60);
          if ( policy_node_match(v52, v61, *(_DWORD *)(v58 + 4)) )
          {
            if ( !level_add_node(v52 + 4, v58, v61, 0) )
            {
              goto LABEL_xB836;
            }

            v56 = 1;
          }
        }

        if ( !v56 )
        {
          v66 = *((_DWORD *)v55 + 6);
          if ( v66 )
          {
            if ( !level_add_node(v52 + 4, v58, v66, 0) )
            {
              break;
            }
          }
        }

        if ( (int)++v54 >= sk_num(v135[1]) )
        {
          goto LABEL_xBB4A;
        }
      }

LABEL_xB836:
      v25 = (int **)ptr;
      goto LABEL_xB83A;
    }

LABEL_xBB4A:
    v67 = v52[7];
    __pld(v52 + 11);
    v68 = v52 + 4;
    v69 = v67 & 0x200;
    if ( (v67 & 0x200) == 0 )
    {
      v144 = v52;
      v70 = (char *)v140 + (char *)v136 - v138;
      v71 = (char *)v140 + (char *)v52 - v138;
      while ( v69 < sk_num(*((_DWORD *)v70 + 5)) )
      {
        v72 = (_DWORD *)sk_value(*((_DWORD **)v70 + 5), v69);
        v73 = v72;
        v20 = *((_DWORD *)v71 + 3) & 0x400;
        if ( !v20 && (*(_DWORD *)*v72 & 1) != 0 )
        {
          v19 = *(_DWORD **)(*v72 + 12);
          v131 = v72[2];
          if ( v131 != sk_num((int)v19) )
          {
            while ( v20 < sk_num((int)v19) )
            {
              v21 = sk_value(v19, v20);
              if ( !level_find_node(v53, v73, v21) )
              {
                v22 = (_DWORD *)*v73;
                if ( !v21 )
                {
                  v21 = v22[1];
                }

                HIDWORD(v23) = v21;
                LODWORD(v23) = 0;
                v24 = policy_data_new(v23, *v22 & 0x10);
                if ( !v24 )
                {
                  goto LABEL_xB836;
                }

                v24[2] = *(_DWORD *)(*v135 + 8);
                *v24 |= 4u;
                if ( !level_add_node(v53, v24, v73, ptr) )
                {
                  policy_data_free(v24);
                  goto LABEL_xB836;
                }
              }

              ++v20;
            }
          }
        }
        else
        {
          LODWORD(v74) = v72[2];
          if ( !(_DWORD)v74 )
          {
            HIDWORD(v74) = *(_DWORD *)(*v73 + 4);
            v75 = policy_data_new(v74, *(_DWORD *)*v73 & 0x10);
            v76 = v75;
            if ( !v75 )
            {
              goto LABEL_xB836;
            }

            v77 = *v135;
            *v75 |= 4u;
            v75[2] = *(_DWORD *)(v77 + 8);
            if ( !level_add_node(v53, v75, v73, ptr) )
            {
              policy_data_free(v76);
              goto LABEL_xB836;
            }
          }
        }

        ++v69;
      }

      __pld(v53 + 2);
      v68 = v137;
      v52 = v144;
      v78 = *(_DWORD *)((char *)v140 + (char *)v136 - v138 + 24);
      if ( v78 && !level_add_node(v53, *v135, v78, 0) )
      {
        goto LABEL_xB836;
      }

      v67 = v144[7];
    }

    v79 = (int *)v52[5];
    if ( (v67 & 0x400) != 0 )
    {
      v99 = sk_num(v52[5]) - 1;
      if ( v99 >= 0 )
      {
        do
        {
          v100 = (_DWORD **)sk_value(v79, v99);
          if ( **v100 << 30 )
          {
            --v100[1][2];
            CRYPTO_free(v100);
            sk_delete(v79, v99);
          }

          v16 = v99-- != 0;
        }
        while ( v16 );
      }
    }

    do
    {
      v68 -= 4;
      v80 = (int *)v68[1];
      v81 = sk_num((int)v80) - 1;
      if ( v81 >= 0 )
      {
        do
        {
          while ( 1 )
          {
            v82 = (_DWORD *)sk_value(v80, v81);
            if ( !v82[2] )
            {
              break;
            }

            v16 = v81-- != 0;
            if ( !v16 )
            {
              goto LABEL_xBC76;
            }
          }

          --*(_DWORD *)(v82[1] + 8);
          CRYPTO_free(v82);
          sk_delete(v80, v81);
          v16 = v81-- != 0;
        }
        while ( v16 );
      }

LABEL_xBC76:
      v83 = (_DWORD *)v68[2];
      __pld(v68 - 10);
      if ( v83 )
      {
        if ( !v83[2] )
        {
          v84 = v83[1];
          if ( v84 )
          {
            --*(_DWORD *)(v84 + 8);
          }

          CRYPTO_free(v83);
          v68[2] = 0;
        }
      }

      v51 = (int *)*ptr;
    }
    while ( v68 != (int *)*ptr );

    v85 = v51[2];
    if ( !v85 )
    {
      break;
    }

    v52 = v53;
    v50 = ptr[1];
    v59 = ++v139 < v50;
    v136 += 4;
    if ( !v59 )
    {
      goto LABEL_xBCC2;
    }
  }

  sk_free((_DWORD *)ptr[3]);
  sk_pop_free((int *)ptr[4], (void (__fastcall *)(int))exnode_free);
  if ( ptr[1] > 0 )
  {
    v101 = *ptr + 16;
    do
    {
      v102 = *(_DWORD *)(v101 - 16);
      ++v85;
      __pld((void *)(v101 + 68));
      if ( v102 )
      {
        X509_free(v102);
      }

      v103 = *(int **)(v101 - 12);
      v104 = policy_node_free;
      if ( v103 )
      {
        sk_pop_free(v103, (void (__fastcall *)(int))policy_node_free);
      }

      v105 = *(_DWORD *)(v101 - 8);
      v101 += 16;
      if ( v105 )
      {
        policy_node_free(v105, v104);
      }
    }
    while ( v85 < ptr[1] );
  }

  v106 = (void **)ptr;
  v107 = (int *)ptr[2];
  if ( v107 )
  {
    sk_pop_free(v107, (void (__fastcall *)(int))policy_data_free);
    v106 = (void **)ptr;
  }

  CRYPTO_free(*v106);
  CRYPTO_free(ptr);
  if ( !*a2 )
  {
    return 1;
  }

  return -2;
}
