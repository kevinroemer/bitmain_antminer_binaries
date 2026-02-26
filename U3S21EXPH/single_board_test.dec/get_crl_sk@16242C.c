bool __fastcall get_crl_sk(int *a1, _DWORD *a2, int **a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  int *v7; // r9
  unsigned int v8; // r11
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  int v11; // r3
  int v12; // r10
  int issuer_name; // r0
  int v14; // r3
  int v15; // r2
  time_t *v16; // r4
  int v17; // r6
  unsigned int v18; // r4
  int v19; // r6
  int v20; // r7
  int v21; // r4
  bool v22; // cc
  unsigned int v23; // r1
  int v24; // r7
  int subject_name; // r0
  int v26; // r4
  unsigned int v27; // r1
  int *v28; // r0
  int *v29; // r5
  int v30; // r2
  time_t *v31; // r4
  int v33; // r3
  unsigned int v34; // r6
  _DWORD *v35; // r9
  int v36; // r4
  int v37; // r0
  int v38; // r5
  int v39; // r7
  unsigned int v40; // r1
  _DWORD *v41; // r0
  _DWORD **v42; // r3
  _DWORD *v43; // r7
  _DWORD *v44; // r5
  bool v45; // zf
  int v46; // r11
  int v47; // r10
  int v48; // r0
  unsigned int v49; // r1
  int v50; // r4
  unsigned int v51; // r1
  int v52; // r7
  int v53; // r0
  int v54; // r1
  int v55; // r3
  _DWORD *v56; // r3
  int v57; // r10
  _DWORD *v58; // r7
  int v59; // r5
  unsigned int v60; // r1
  _DWORD *v61; // r0
  int *v62; // r0
  int v63; // r0
  int *v64; // r0
  int v65; // r0
  int v66; // [sp+8h] [bp-44h]
  int v67; // [sp+Ch] [bp-40h]
  int v68; // [sp+10h] [bp-3Ch]
  _DWORD *v69; // [sp+14h] [bp-38h]
  int v70; // [sp+18h] [bp-34h]
  int v71; // [sp+1Ch] [bp-30h]
  int v72; // [sp+20h] [bp-2Ch]
  signed int i; // [sp+2Ch] [bp-20h]
  unsigned int v76; // [sp+30h] [bp-1Ch]
  int v77; // [sp+34h] [bp-18h]
  int *v78; // [sp+38h] [bp-14h]
  int v80; // [sp+40h] [bp-Ch]
  int v81; // [sp+44h] [bp-8h]

  v7 = a1;
  v68 = 0;
  v71 = 0;
  v67 = *a5;
  v8 = 0;
  v72 = a1[26];
  v69 = nullptr;
  v70 = 0;
  if ( sk_num((int)a7) > 0 )
  {
    while ( 1 )
    {
      v9 = (_DWORD *)sk_value(a7, v8);
      v10 = v9;
      v11 = v9[7];
      v66 = *a6;
      if ( (v11 & 2) != 0 )
      {
        v12 = 0;
        goto LABEL_x255E;
      }

      if ( (*(_DWORD *)(v7[5] + 12) & 0x1000) != 0 )
      {
        if ( (v11 & 0x40) != 0 )
        {
          v14 = v9[8] & ~v66;
          if ( !v14 )
          {
            goto LABEL_x255C;
          }
        }

        else if ( v9[10] )
        {
          v12 = 0;
          goto LABEL_x255E;
        }
      }

      else if ( (v11 & 0x60) != 0 )
      {
        goto LABEL_x284E;
      }

      issuer_name = X509_get_issuer_name(v72);
      if ( X509_NAME_cmp(issuer_name, *(_DWORD *)(*v10 + 8)) )
      {
        v14 = v10[7] & 0x20;
        if ( !v14 )
        {
          goto LABEL_x255C;
        }

        v12 = 0;
      }
      else
      {
        v12 = 32;
      }

      v15 = v7[5];
      if ( (v10[4] & 0x200) == 0 )
      {
        v12 |= 256u;
      }

      v16 = (time_t *)(*(_DWORD *)(v15 + 12) & 2);
      if ( (*(_DWORD *)(v15 + 12) & 2) != 0 )
      {
        v16 = (time_t *)(v15 + 4);
      }

      if ( X509_cmp_time(*(int **)(*v10 + 12), v16) >= 0 )
      {
        break;
      }

      v17 = *v10;
      v62 = *(int **)(*v10 + 16);
      if ( v62 )
      {
        v63 = X509_cmp_time(v62, v16);
        if ( !v63 || v63 < 0 && (v7[29] & 2) == 0 )
        {
          break;
        }

        v17 = *v10;
      }

      v12 |= 64u;

LABEL_x24DC:
      v18 = v7[24];
      v19 = *(_DWORD *)(v17 + 8);
      if ( v18 != sk_num(v7[21]) - 1 )
      {
        ++v18;
      }

      v20 = sk_value((_DWORD *)v7[21], v18);
      if ( !X509_check_akid(v20, v10[5]) && (v12 & 0x20) != 0 )
      {
        v12 |= 28u;
        v68 = v20;
        goto LABEL_x2554;
      }

      v21 = v18 + 1;
      while ( 1 )
      {
        v22 = v21 < sk_num(v7[21]);
        v23 = v21++;
        if ( !v22 )
        {
          break;
        }

        v24 = sk_value((_DWORD *)v7[21], v23);
        subject_name = X509_get_subject_name(v24);
        if ( !X509_NAME_cmp(subject_name, v19) && !X509_check_akid(v24, v10[5]) )
        {
          v12 |= 12u;
          v68 = v24;
          goto LABEL_x2554;
        }
      }

      if ( (*(_DWORD *)(v7[5] + 12) & 0x1000) != 0 )
      {
        v50 = 0;
        do
        {
          v22 = v50 < sk_num(v7[3]);
          v51 = v50++;
          if ( !v22 )
          {
            goto LABEL_x2554;
          }

          v52 = sk_value((_DWORD *)v7[3], v51);
          v53 = X509_get_subject_name(v52);
        }
        while ( X509_NAME_cmp(v53, v19) || X509_check_akid(v52, v10[5]) );

        v12 |= 4u;
        v68 = v52;
        v14 = v12 & 4;
        if ( (v12 & 4) == 0 )
        {
LABEL_x255C:
          v12 = v14;
          goto LABEL_x255E;
        }
      }
      else
      {
LABEL_x2554:
        v14 = v12 & 4;
        if ( (v12 & 4) == 0 )
        {
          goto LABEL_x255C;
        }
      }

      v33 = v10[7];
      if ( (v33 & 0x10) == 0 )
      {
        if ( (*(_DWORD *)(v72 + 40) & 0x10) == 0 )
        {
          if ( (v33 & 8) != 0 )
          {
            goto LABEL_x255E;
          }

LABEL_x26D2:
          v34 = 0;
          v78 = v7;
          v35 = v10;
          v81 = v10[8];
          v80 = v12 & 0x20;
          v76 = v8;
          v77 = v12;
          if ( sk_num(*(_DWORD *)(v72 + 68)) <= 0 )
          {
LABEL_x2878:
            v10 = v35;
            v8 = v76;
            v56 = (_DWORD *)v35[6];
            v12 = v77;
            v7 = v78;
            if ( v56 && *v56 || !v80 )
            {
              goto LABEL_x255E;
            }

            v55 = v81;

LABEL_x2846:
            if ( (v55 & ~v66) != 0 )
            {
              v12 |= 128u;
              v66 |= v55;
              goto LABEL_x255E;
            }

LABEL_x284E:
            v12 = 0;
            goto LABEL_x255E;
          }

          while ( 2 )
          {
            v36 = sk_value(*(_DWORD **)(v72 + 68), v34);
            v37 = *(_DWORD *)(v36 + 8);
            v38 = 0;
            v39 = *(_DWORD *)(*v35 + 8);
            if ( v37 )
            {
              while ( 1 )
              {
                v22 = v38 < sk_num(v37);
                v40 = v38++;
                if ( !v22 )
                {
                  break;
                }

                v41 = (_DWORD *)sk_value(*(_DWORD **)(v36 + 8), v40);
                if ( *v41 == 4 && !X509_NAME_cmp(v41[1], v39) )
                {
                  goto LABEL_x2742;
                }

                v37 = *(_DWORD *)(v36 + 8);
              }
            }
            else
            {
              if ( !v80 )
              {
                goto LABEL_x2868;
              }

LABEL_x2742:
              v42 = (_DWORD **)v35[6];
              if ( !v42 )
              {
                goto LABEL_x2832;
              }

              v43 = *v42;
              v44 = *(_DWORD **)v36;
              v45 = *(_DWORD *)v36 == 0;
              if ( *(_DWORD *)v36 )
              {
                v45 = v43 == nullptr;
              }

              if ( v45 )
              {
LABEL_x2832:
                v10 = v35;
                v8 = v76;
                v12 = v77;
                v7 = v78;
                v55 = *(_DWORD *)(v36 + 12) & v81;
                goto LABEL_x2846;
              }

              if ( *v44 == 1 )
              {
                v57 = v44[2];
                if ( !v57 )
                {
                  goto LABEL_x2868;
                }

                if ( *v43 == 1 )
                {
                  v54 = v43[2];
                  if ( v54 && !X509_NAME_cmp(v44[2], v54) )
                  {
                    goto LABEL_x2832;
                  }

                  goto LABEL_x2868;
                }

                v58 = (_DWORD *)v43[1];
              }
              else
              {
                if ( *v43 != 1 )
                {
                  for ( i = 0; i < sk_num(v44[1]); ++i )
                  {
                    v46 = 0;
                    v47 = sk_value((_DWORD *)v44[1], i);
                    while ( 1 )
                    {
                      v22 = v46 < sk_num(v43[1]);
                      v49 = v46++;
                      if ( !v22 )
                      {
                        break;
                      }

                      v48 = sk_value((_DWORD *)v43[1], v49);
                      if ( !GENERAL_NAME_cmp(v47, v48) )
                      {
                        goto LABEL_x2832;
                      }
                    }
                  }

                  goto LABEL_x2868;
                }

                v57 = v43[2];
                if ( !v57 )
                {
                  goto LABEL_x2868;
                }

                v58 = (_DWORD *)v44[1];
              }

              v59 = 0;
              while ( 1 )
              {
                v22 = v59 < sk_num((int)v58);
                v60 = v59++;
                if ( !v22 )
                {
                  break;
                }

                v61 = (_DWORD *)sk_value(v58, v60);
                if ( *v61 == 4 && !X509_NAME_cmp(v57, v61[1]) )
                {
                  goto LABEL_x2832;
                }
              }
            }

LABEL_x2868:
            if ( (int)++v34 >= sk_num(*(_DWORD *)(v72 + 68)) )
            {
              goto LABEL_x2878;
            }

            continue;
          }
        }

        if ( (v33 & 4) == 0 )
        {
          goto LABEL_x26D2;
        }
      }

LABEL_x255E:
      if ( v67 < v12 )
      {
        v69 = v10;
        v70 = v66;
        v67 = v12;
        v71 = v68;
      }

      if ( (int)++v8 >= sk_num((int)a7) )
      {
        goto LABEL_x2582;
      }
    }

    v17 = *v10;
    goto LABEL_x24DC;
  }

LABEL_x2582:
  if ( v69 )
  {
    if ( *a2 )
    {
      X509_CRL_free();
    }

    *a2 = v69;
    *a4 = v71;
    *a5 = v67;
    *a6 = v70;
    CRYPTO_add_lock(v69 + 3, 1, 6, (int)"x509_vfy.c", 1008);
    if ( *a3 )
    {
      X509_CRL_free();
      *a3 = nullptr;
    }

    if ( (*(_DWORD *)(v7[5] + 12) & 0x2000) != 0 && ((v69[4] | *(_DWORD *)(v7[26] + 40)) & 0x1000) != 0 )
    {
      v26 = 0;
      do
      {
        v22 = v26 < sk_num((int)a7);
        v27 = v26++;
        if ( !v22 )
        {
          *a3 = nullptr;
          return v67 >= 448;
        }

        v28 = (int *)sk_value(a7, v27);
        v29 = v28;
      }
      while ( !v28[10]
           || !v69[9]
           || X509_NAME_cmp(*(_DWORD *)(*v69 + 8), *(_DWORD *)(*v28 + 8))
           || !crl_extension_match((int)v29, (int)v69, 90)
           || !crl_extension_match((int)v29, (int)v69, 770)
           || ASN1_INTEGER_cmp(v29[10], v69[9]) > 0
           || ASN1_INTEGER_cmp(v29[9], v69[9]) <= 0 );

      v30 = v7[5];
      if ( (*(_DWORD *)(v30 + 12) & 2) != 0 )
      {
        v31 = (time_t *)(v30 + 4);
      }
      else
      {
        v31 = nullptr;
      }

      if ( X509_cmp_time(*(int **)(*v29 + 12), v31) < 0 )
      {
        v64 = *(int **)(*v29 + 16);
        if ( !v64 || (v65 = X509_cmp_time(v64, v31)) != 0 && (v65 >= 0 || (v7[29] & 2) != 0) )
        {
          *a5 |= 2u;
        }
      }

      CRYPTO_add_lock(v29 + 3, 1, 6, (int)"x509_vfy.c", 1108);
      *a3 = v29;
    }
  }

  return v67 >= 448;
}
