int __fastcall X509_policy_check(void ****a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, __int16 a5)
{
  int v6; // r0
  int v7; // r4
  int v8; // r8
  int v9; // r7
  int result; // r0
  signed int v11; // r6
  int v12; // r9
  unsigned int v13; // r5
  int v14; // r11
  unsigned int v15; // r11
  char v16; // r5
  int v17; // r0
  int v18; // r3
  _BOOL4 v19; // r2
  bool v20; // cf
  int v21; // r3
  int *v22; // r4
  int *v23; // r8
  int v24; // r10
  signed int j; // r11
  int v26; // r7
  int v27; // r5
  int v28; // r6
  bool v29; // cc
  unsigned int v30; // r1
  int v31; // r9
  char *v32; // r4
  char **v33; // r0
  _DWORD *v34; // r0
  _DWORD *v35; // r9
  int v36; // r1
  int v37; // r2
  int v38; // r3
  _DWORD *v39; // r9
  int v40; // r4
  int v41; // r11
  char extension_flags; // r8
  int v43; // r0
  _BOOL4 v44; // r3
  bool v45; // zf
  int v46; // r2
  int v47; // r3
  int *v48; // r9
  signed int k; // r10
  _DWORD *v50; // r0
  _DWORD **v51; // r6
  signed int v52; // r5
  _DWORD *v53; // r0
  _DWORD *v54; // r7
  int v55; // r5
  int v56; // r1
  int v57; // r2
  int v58; // r3
  int v59; // r2
  int *v60; // r6
  int v61; // r4
  _DWORD *v62; // r0
  _DWORD *v63; // r0
  int v64; // r3
  int v65; // r5
  int v66; // r0
  int v67; // r6
  void ***v68; // r11
  void ***v69; // r7
  _DWORD *v70; // r4
  int v71; // r9
  int v72; // r5
  unsigned int v73; // r1
  int v74; // r10
  void **v75; // r0
  _DWORD *v76; // r7
  int v77; // r9
  char **v78; // r9
  _DWORD *v79; // r3
  _DWORD *v80; // r0
  int *v81; // r4
  int v82; // r5
  _DWORD **v83; // r0
  int v84; // r7
  void **v85; // r4
  int v86; // r8
  _DWORD *v87; // r6
  int v88; // r0
  unsigned int v89; // r1
  int v90; // r5
  int *v91; // r0
  unsigned int v92; // r1
  char **v93; // r10
  int sk; // r11
  _DWORD *v95; // lr
  int v96; // r2
  int *v97; // r0
  int v98; // r0
  int v99; // r3
  _BOOL4 v100; // r1
  int v101; // r3
  _BOOL4 v102; // r2
  int v103; // r3
  void ***v104; // [sp+Ch] [bp-30h]
  __int16 v105; // [sp+Ch] [bp-30h]
  int i; // [sp+10h] [bp-2Ch]
  int v108; // [sp+14h] [bp-28h]
  _DWORD *v109; // [sp+14h] [bp-28h]
  _DWORD *v110; // [sp+18h] [bp-24h]
  int v111; // [sp+1Ch] [bp-20h]
  void **v114[2]; // [sp+34h] [bp-8h] BYREF

  *a1 = nullptr;
  *a2 = 0;
  v114[0] = nullptr;
  v6 = OPENSSL_sk_num((int)a3);
  if ( (a5 & 0x100) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = v6;
  }

  if ( (a5 & 0x200) != 0 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v6;
  }

  if ( (a5 & 0x400) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = v6;
  }

  if ( v6 == 1 )
  {
    goto LABEL_xEFF4;
  }

  v11 = v6 - 2;
  v12 = v6;
  if ( v6 - 2 < 0 )
  {
    v16 = 1;

LABEL_xF156:
    if ( v7 )
    {
      if ( (v16 & 1) == 0 )
      {
        v104 = nullptr;
        goto LABEL_xF23C;
      }
    }
    else
    {
      v45 = (v16 & 1) == 0;
      v16 |= 4u;
      if ( v45 )
      {
        v104 = nullptr;
        v111 = 4;
        goto LABEL_xF0AA;
      }
    }

    v104 = (void ***)CRYPTO_zalloc((void *)24);
    if ( !v104 )
    {
      ERR_put_error(34, 172, 65, (int)"crypto/x509v3/pcy_tree.c", 167);
      return 0;
    }

    v32 = (char *)CRYPTO_zalloc((void *)(16 * v12));
    *v104 = (void **)v32;
    if ( !v32 )
    {
      CRYPTO_free(v104);
      ERR_put_error(34, 172, 65, (int)"crypto/x509v3/pcy_tree.c", 180);
      return 0;
    }

    v104[1] = (void **)v12;
    v33 = OBJ_nid2obj(746u);
    v34 = policy_data_new(nullptr, v33, 0);
    v35 = v34;
    if ( !v34 )
    {
      goto LABEL_xF146;
    }

    if ( !level_add_node(v32, v34, 0, v104) )
    {
LABEL_xF4F4:
      policy_data_free(v35, v36, v37, v38);
      goto LABEL_xF146;
    }

    if ( v11 >= 0 )
    {
      v39 = v32 + 76;
      v40 = v8;
      do
      {
        v41 = OPENSSL_sk_value(a3, v11);
        extension_flags = X509_get_extension_flags(v41);
        v109 = (_DWORD *)policy_cache_set(v41);
        X509_up_ref(v41);
        *(v39 - 15) = v41;
        if ( !*v109 )
        {
          v103 = *(v39 - 12);
          __pld(v39);
          *(v39 - 12) = v103 | 0x200;
        }

        if ( v40 )
        {
          v43 = extension_flags & 0x20;
          if ( (extension_flags & 0x20) != 0 )
          {
            v99 = v40;
          }
          else
          {
            v99 = v40 - 1;
          }

          v40 = v109[2];
          v100 = v40 < v99;
          if ( v40 < 0 )
          {
            v100 = 0;
          }

          if ( !v100 )
          {
            v40 = v99;
          }
        }
        else
        {
          v43 = extension_flags & 0x20;
          v44 = v43 == 0;
          if ( !v11 )
          {
            v44 = 1;
          }

          if ( !v44 )
          {
            if ( v9 )
            {
              goto LABEL_xF72A;
            }

            goto LABEL_xF21A;
          }

          *(v39 - 12) |= 512u;
        }

        if ( v9 )
        {
          if ( !v43 )
          {
            --v9;
          }

LABEL_xF72A:
          v101 = v109[4];
          v102 = v101 < v9;
          if ( v101 < 0 )
          {
            v102 = 0;
          }

          if ( v102 )
          {
            v9 = v109[4];
          }

          goto LABEL_xF228;
        }

LABEL_xF21A:
        v9 = 0;
        *(v39 - 12) |= 1024u;

LABEL_xF228:
        --v11;
        v39 += 4;
      }
      while ( v11 != -1 );
    }

    v111 = v16 & 4;
    if ( (v16 & 4) != 0 )
    {
      goto LABEL_xF0AA;
    }

LABEL_xF23C:
    v111 = v16 & 2;
    if ( (v16 & 2) == 0 )
    {
      goto LABEL_xF0B8;
    }

    goto LABEL_xEFF8;
  }

  v13 = v6 - 2;
  while ( 1 )
  {
    v14 = OPENSSL_sk_value(a3, v13--);
    X509_check_purpose(v14, -1, 0);
    result = policy_cache_set(v14);
    if ( !result )
    {
      return result;
    }

    if ( v13 == -1 )
    {
      v15 = v11;
      v16 = 1;
      while ( v7 > 0 || (v16 & 2) == 0 )
      {
        v108 = OPENSSL_sk_value(a3, v15);
        v105 = X509_get_extension_flags(v108);
        if ( (v105 & 0x800) != 0 )
        {
          return -1;
        }

        v17 = policy_cache_set(v108);
        if ( (v16 & 1) != 0 && !*(_DWORD *)(v17 + 4) )
        {
          v16 = 2;
        }

        if ( v7 > 0 )
        {
          if ( (v105 & 0x20) != 0 )
          {
            v18 = v7;
          }
          else
          {
            v18 = v7 - 1;
          }

          v7 = *(_DWORD *)(v17 + 12);
          v19 = v7 >= 0;
          if ( v7 >= v18 )
          {
            v19 = 0;
          }

          if ( !v19 )
          {
            v7 = v18;
          }
        }

        v20 = v15-- != 0;
        if ( !v20 )
        {
          goto LABEL_xF156;
        }
      }

      if ( !v7 )
      {
        v16 = 6;
        v104 = nullptr;
        v111 = 4;

LABEL_xF0AA:
        *a2 = 1;
        if ( (v16 & 2) != 0 )
        {
          return -2;
        }

LABEL_xF0B8:
        v21 = (int)v104[1];
        v22 = (int *)*v104;
        if ( v21 > 1 )
        {
          for ( i = 1; i < v21; ++i )
          {
            v23 = v22 + 4;
            v24 = policy_cache_set(v22[4]);
            v110 = (_DWORD *)v24;
            for ( j = 0; j < OPENSSL_sk_num(*(_DWORD *)(v24 + 4)); ++j )
            {
              v26 = 0;
              v27 = 0;
              v28 = OPENSSL_sk_value(*(_DWORD **)(v24 + 4), j);
              while ( 1 )
              {
                v29 = v27 < OPENSSL_sk_num(v22[1]);
                v30 = v27++;
                if ( !v29 )
                {
                  break;
                }

                v31 = OPENSSL_sk_value((_DWORD *)v22[1], v30);
                if ( policy_node_match(v22, v31, *(_DWORD *)(v28 + 4)) )
                {
                  v26 = 1;
                  if ( !level_add_node(v22 + 4, v28, v31, 0) )
                  {
                    goto LABEL_xF146;
                  }
                }
              }

              if ( !v26 )
              {
                v46 = v22[2];
                if ( v46 )
                {
                  if ( !level_add_node(v22 + 4, v28, v46, 0) )
                  {
LABEL_xF146:
                    X509_policy_tree_free((void **)v104);
                    return 0;
                  }
                }
              }
            }

            v47 = v22[7];
            v48 = v22 + 4;
            __pld(v22 + 11);
            if ( (v47 & 0x200) == 0 )
            {
              for ( k = 0; k < OPENSSL_sk_num(v22[1]); ++k )
              {
                v50 = (_DWORD *)OPENSSL_sk_value((_DWORD *)v22[1], k);
                v51 = (_DWORD **)v50;
                v52 = v22[3] & 0x400;
                if ( !v52 && (*(_DWORD *)*v50 & 1) != 0 )
                {
                  v76 = *(_DWORD **)(*v50 + 12);
                  v77 = v50[2];
                  if ( v77 != OPENSSL_sk_num((int)v76) )
                  {
                    while ( v52 < OPENSSL_sk_num((int)v76) )
                    {
                      v78 = (char **)OPENSSL_sk_value(v76, v52);
                      if ( !level_find_node(v22 + 4, v51, v78) )
                      {
                        v79 = *v51;
                        if ( !v78 )
                        {
                          v78 = (char **)v79[1];
                        }

                        v80 = policy_data_new(nullptr, v78, *v79 & 0x10);
                        v35 = v80;
                        if ( !v80 )
                        {
                          goto LABEL_xF146;
                        }

                        v80[2] = *(_DWORD *)(*v110 + 8);
                        *v80 |= 4u;
                        if ( !level_add_node(v22 + 4, v80, v51, v104) )
                        {
                          goto LABEL_xF4F4;
                        }
                      }

                      ++v52;
                    }
                  }
                }

                else if ( !v50[2] )
                {
                  v53 = policy_data_new(nullptr, *(char ***)(*v50 + 4), *(_DWORD *)*v50 & 0x10);
                  v54 = v53;
                  if ( !v53 )
                  {
                    goto LABEL_xF146;
                  }

                  v55 = *(_DWORD *)(*v110 + 8);
                  *v53 |= 4u;
                  v53[2] = v55;
                  if ( !level_add_node(v22 + 4, v53, v51, v104) )
                  {
                    policy_data_free(v54, v56, v57, v58);
                    X509_policy_tree_free((void **)v104);
                    return 0;
                  }
                }
              }

              v59 = v22[2];
              v48 = v22 + 4;
              __pld(v22 + 6);
              if ( v59 && !level_add_node(v22 + 4, *v110, v59, 0) )
              {
                goto LABEL_xF146;
              }

              v47 = v22[7];
            }

            if ( (v47 & 0x400) != 0 )
            {
              v81 = (int *)v22[5];
              v82 = OPENSSL_sk_num((int)v81) - 1;
              if ( v82 >= 0 )
              {
                do
                {
                  v83 = (_DWORD **)OPENSSL_sk_value(v81, v82);
                  if ( **v83 << 30 )
                  {
                    --v83[1][2];
                    CRYPTO_free(v83);
                    OPENSSL_sk_delete(v81, v82);
                  }

                  v20 = v82-- != 0;
                }
                while ( v20 );
              }
            }

            do
            {
              v48 -= 4;
              v60 = (int *)v48[1];
              v61 = OPENSSL_sk_num((int)v60) - 1;
              if ( v61 >= 0 )
              {
                do
                {
                  while ( 1 )
                  {
                    v62 = (_DWORD *)OPENSSL_sk_value(v60, v61);
                    if ( !v62[2] )
                    {
                      break;
                    }

                    v20 = v61-- != 0;
                    if ( !v20 )
                    {
                      goto LABEL_xF38E;
                    }
                  }

                  --*(_DWORD *)(v62[1] + 8);
                  CRYPTO_free(v62);
                  OPENSSL_sk_delete(v60, v61);
                  v20 = v61-- != 0;
                }
                while ( v20 );
              }

LABEL_xF38E:
              v63 = (_DWORD *)v48[2];
              __pld(v48 - 10);
              if ( v63 )
              {
                if ( !v63[2] )
                {
                  v64 = v63[1];
                  if ( v64 )
                  {
                    --*(_DWORD *)(v64 + 8);
                  }

                  CRYPTO_free(v63);
                  v48[2] = 0;
                }
              }
            }
            while ( v48 != (int *)*v104 );

            if ( !v48[2] )
            {
              X509_policy_tree_free((void **)v104);
              if ( v111 )
              {
                return -2;
              }

              return 1;
            }

            v22 = v23;
            v21 = (int)v104[1];
          }

          v22 = v48;
        }

        v65 = v22[4 * v21 - 2];
        if ( v65 )
        {
          v66 = (int)v104[3];
          if ( !v66 )
          {
            v66 = policy_node_cmp_new();
            v104[3] = (void **)v66;
            if ( !v66 )
            {
              goto LABEL_xF146;
            }
          }

          if ( OPENSSL_sk_find(v66, v65) < 0 && !OPENSSL_sk_push((int *)v104[3], v65) )
          {
            goto LABEL_xF146;
          }

          v22 = (int *)*v104;
          if ( (int)v104[1] > 1 )
          {
            v67 = v22[2];
            if ( v67 )
            {
              v68 = v104;
              v69 = v114;

LABEL_xF41E:
              v70 = v22 + 18;
              v71 = 1;
              do
              {
                v72 = 0;
                while ( 1 )
                {
                  v29 = v72 < OPENSSL_sk_num(*(v70 - 13));
                  v73 = v72++;
                  if ( !v29 )
                  {
                    break;
                  }

                  v74 = OPENSSL_sk_value((_DWORD *)*(v70 - 13), v73);
                  if ( v67 == *(_DWORD *)(v74 + 4) )
                  {
                    v75 = *v69;
                    if ( !*v69 )
                    {
                      v75 = (void **)policy_node_cmp_new();
                      *v69 = v75;
                      if ( !v75 )
                      {
                        if ( v69 == v114 )
                        {
LABEL_xF46E:
                          OPENSSL_sk_free(v114[0]);
                        }

                        goto LABEL_xF146;
                      }
                    }

                    if ( OPENSSL_sk_find((int)v75, v74) < 0 && !OPENSSL_sk_push((int *)*v69, v74) )
                    {
                      if ( v69 == v114 )
                      {
                        goto LABEL_xF46E;
                      }

                      goto LABEL_xF146;
                    }
                  }
                }

                if ( ++v71 >= (int)v68[1] )
                {
                  break;
                }

                __pld(v70);
                v70 += 4;
                v67 = *(v70 - 16);
              }
              while ( v67 );

              goto LABEL_xF55E;
            }
          }

          goto LABEL_xF6D6;
        }

        v69 = v104 + 3;
        if ( v21 > 1 )
        {
          v67 = v22[2];
          if ( v67 )
          {
            v68 = v104;
            goto LABEL_xF41E;
          }
        }

LABEL_xF55E:
        if ( v69 == v114 )
        {
LABEL_xF6D6:
          v85 = v114[0];
          v84 = 2;
        }
        else
        {
          v84 = 1;
          v85 = v104[3];
          v114[0] = v85;
        }

        if ( OPENSSL_sk_num((int)a4) <= 0 )
        {
          goto LABEL_xF6AA;
        }

        v86 = 0;
        v87 = (*v104)[4 * (_DWORD)v104[1] - 2];
        while ( 1 )
        {
          v29 = v86 < OPENSSL_sk_num((int)a4);
          v89 = v86++;
          if ( !v29 )
          {
            break;
          }

          v88 = OPENSSL_sk_value(a4, v89);
          if ( OBJ_obj2nid(v88) == (char *)746 )
          {
            v104[5] = (void **)((unsigned int)v104[5] | 2);

LABEL_xF6AA:
            if ( v84 == 2 )
            {
              OPENSSL_sk_free(v85);
            }

            *a1 = v104;
            if ( v111 )
            {
              v98 = X509_policy_tree_get0_user_policies(v104);
              if ( OPENSSL_sk_num(v98) <= 0 )
              {
                return -2;
              }
            }

            return 1;
          }
        }

        v90 = 0;
        while ( 1 )
        {
          v29 = v90 < OPENSSL_sk_num((int)a4);
          v92 = v90++;
          if ( !v29 )
          {
            goto LABEL_xF6AA;
          }

          v93 = (char **)OPENSSL_sk_value(a4, v92);
          sk = tree_find_sk(v85, v93);
          if ( sk )
          {
            v91 = (int *)v104[4];
            if ( v91 )
            {
              goto LABEL_xF5C6;
            }
          }
          else
          {
            if ( !v87 )
            {
              continue;
            }

            v95 = policy_data_new(nullptr, v93, *(_DWORD *)*v87 & 0x10);
            if ( !v95 )
            {
              goto LABEL_xF648;
            }

            v96 = *(_DWORD *)(*v87 + 8);
            *v95 = 12;
            v95[2] = v96;
            sk = level_add_node(0, v95, v87[1], v104);
            v91 = (int *)v104[4];
            if ( v91 )
            {
LABEL_xF5C6:
              if ( !OPENSSL_sk_push(v91, sk) )
              {
                goto LABEL_xF648;
              }

              continue;
            }
          }

          v97 = (int *)OPENSSL_sk_new_null();
          v104[4] = (void **)v97;
          if ( !v97 )
          {
            goto LABEL_xF6AA;
          }

          if ( !OPENSSL_sk_push(v97, sk) )
          {
LABEL_xF648:
            if ( v84 == 2 )
            {
              OPENSSL_sk_free(v85);
            }

            goto LABEL_xF146;
          }
        }
      }

LABEL_xEFF4:
      v104 = nullptr;

LABEL_xEFF8:
      X509_policy_tree_free((void **)v104);
      return 1;
    }
  }
}
