int __fastcall X509_verify_cert(_DWORD *a1)
{
  int v1; // r4
  int v2; // r7
  int *v3; // r0
  int *v4; // r10
  int v5; // r6
  int v6; // r0
  int v7; // r11
  int *i; // r5
  int *v9; // r3
  int v10; // r9
  int *v11; // r8
  bool v12; // cc
  unsigned int v13; // r1
  signed int v14; // r10
  unsigned int v15; // r7
  int *v16; // r5
  _DWORD *v17; // r0
  int v19; // r0
  int *v20; // r9
  signed int v21; // r7
  int v22; // r5
  int v23; // r0
  int v24; // r0
  int (__fastcall *v25)(_DWORD, int); // r9
  int v26; // r7
  int v27; // r8
  int v28; // r6
  int v29; // r10
  int v30; // r11
  signed int v31; // r5
  int (__fastcall *v32)(_DWORD, int); // r4
  _DWORD *v33; // r9
  unsigned int v34; // r0
  int v35; // r2
  int v36; // r0
  int v37; // r2
  int v38; // r1
  signed int v39; // r2
  signed int v40; // r6
  int v41; // r0
  int v42; // r7
  signed int v43; // r5
  int v44; // r3
  int v45; // r0
  int v46; // r3
  int *v47; // r5
  int v48; // r3
  int v49; // r3
  int *v50; // r0
  unsigned int v51; // r7
  int v52; // r0
  int v53; // r0
  int v54; // r5
  int v56; // r7
  int *v57; // r5
  int v58; // r0
  int v59; // r9
  unsigned int v60; // r6
  int v61; // r0
  int v62; // r7
  int v63; // r0
  int (__fastcall *v64)(int, int); // r7
  int subject_name; // r0
  int *v66; // r8
  int v67; // r3
  int *v68; // r9
  signed int v69; // r4
  int v70; // r7
  int v71; // r3
  int v72; // r7
  int *v73; // r3
  int v74; // r3
  int v75; // r1
  int v76; // r1
  int v77; // r0
  int (__fastcall *v78)(int); // r3
  int v79; // r3
  int v80; // r3
  int *v81; // [sp+Ch] [bp-20h]
  int (__fastcall *v82)(_DWORD, int); // [sp+10h] [bp-1Ch]
  int (__fastcall *v83)(_DWORD, int); // [sp+14h] [bp-18h]
  int v84; // [sp+14h] [bp-18h]
  int *v85; // [sp+14h] [bp-18h]
  int *v86; // [sp+18h] [bp-14h]
  int *v87; // [sp+18h] [bp-14h]
  int v88; // [sp+1Ch] [bp-10h]
  int *v89[2]; // [sp+24h] [bp-8h] BYREF

  v1 = (int)a1;
  v2 = a1[5];
  if ( !a1[2] )
  {
    ERR_put_error(11, 127, 105, (int)"x509_vfy.c", 198);
    return -1;
  }

  v82 = (int (__fastcall *)(_DWORD, int))a1[8];
  if ( !a1[21] )
  {
    v50 = sk_new_null();
    *(_DWORD *)(v1 + 84) = v50;
    if ( !v50 || !sk_push(v50, *(_DWORD *)(v1 + 8)) )
    {
      v4 = nullptr;
      v11 = nullptr;
      ERR_put_error(11, 127, 65, (int)"x509_vfy.c", 211);
      v81 = nullptr;
      goto LABEL_x2DE4;
    }

    CRYPTO_add_lock((_DWORD *)(*(_DWORD *)(v1 + 8) + 16), 1, 3, (int)"x509_vfy.c", 214);
    *(_DWORD *)(v1 + 80) = 1;
  }

  v3 = *(int **)(v1 + 12);
  if ( !v3 )
  {
    v4 = nullptr;
    goto LABEL_x2CEA;
  }

  v4 = sk_dup(v3);
  if ( v4 )
  {
LABEL_x2CEA:
    v5 = sk_num(*(_DWORD *)(v1 + 84));
    v6 = sk_value(*(_DWORD **)(v1 + 84), v5 - 1);
    v7 = *(_DWORD *)(v2 + 24);
    for ( i = (int *)v6; v7 >= v5; ++*(_DWORD *)(v1 + 80) )
    {
      X509_check_purpose(i, -1, 0);
      if ( (i[10] & 0x2000) != 0 )
      {
        break;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(v1 + 20) + 12) & 0x8000) != 0 )
      {
        v24 = (*(int (__fastcall **)(int **, int, int *))(v1 + 36))(v89, v1, i);
        if ( v24 < 0 )
        {
          return v24;
        }

        if ( v24 )
        {
          v11 = (int *)v24;
          X509_free((int)v89[0]);
          goto LABEL_x2D5E;
        }
      }

      v9 = *(int **)(v1 + 12);
      if ( !v9 )
      {
LABEL_x2D5C:
        v11 = v9;
        goto LABEL_x2D5E;
      }

      v10 = 0;
      do
      {
        v12 = v10 < sk_num((int)v4);
        v13 = v10++;
        if ( !v12 )
        {
          v9 = nullptr;
          v89[0] = nullptr;
          goto LABEL_x2D5C;
        }

        v11 = (int *)sk_value(v4, v13);
      }
      while ( !(*(int (__fastcall **)(int, int *, int *))(v1 + 40))(v1, i, v11) );

      v89[0] = v11;
      if ( !v11 )
      {
        goto LABEL_x2D5E;
      }

      if ( !sk_push(*(int **)(v1 + 84), (int)v11) )
      {
        v11 = nullptr;
        v81 = nullptr;
        ERR_put_error(11, 127, 65, (int)"x509_vfy.c", 262);
        goto LABEL_x2DE4;
      }

      ++v5;
      CRYPTO_add_lock(v89[0] + 4, 1, 3, (int)"x509_vfy.c", 265);
      sk_delete_ptr(v4, (int)v89[0]);
      i = v89[0];
    }

    v11 = nullptr;

LABEL_x2D5E:
    v86 = v4;
    v14 = v5;
    v88 = 0;
    v81 = nullptr;
    while ( 1 )
    {
      v15 = sk_num(*(_DWORD *)(v1 + 84)) - 1;
      v16 = (int *)sk_value(*(_DWORD **)(v1 + 84), v15);
      X509_check_purpose(v16, -1, 0);
      if ( (v16[10] & 0x2000) != 0 )
      {
        if ( sk_num(*(_DWORD *)(v1 + 84)) != 1 )
        {
          --v5;
          v81 = sk_pop(*(int **)(v1 + 84));
          --v14;
          v17 = *(_DWORD **)(v1 + 84);
          --*(_DWORD *)(v1 + 80);
          v16 = (int *)sk_value(v17, v5 - 1);
          goto LABEL_x2E58;
        }

        v11 = (int *)(*(int (__fastcall **)(int **, int, int *))(v1 + 36))(v89, v1, v16);
        if ( (int)v11 <= 0 )
        {
          *(_DWORD *)(v1 + 104) = v16;
          *(_DWORD *)(v1 + 100) = 18;
          *(_DWORD *)(v1 + 96) = v15;
        }
        else
        {
          if ( !X509_cmp(v16, v89[0]) )
          {
            X509_free((int)v16);
            v16 = v89[0];
            sk_set(*(_DWORD **)(v1 + 84), v15, (int)v89[0]);
            *(_DWORD *)(v1 + 80) = 0;
            goto LABEL_x2E58;
          }

          *(_DWORD *)(v1 + 100) = 18;
          *(_DWORD *)(v1 + 104) = v16;
          *(_DWORD *)(v1 + 96) = v15;
          if ( v11 == (int *)1 )
          {
            X509_free((int)v89[0]);
          }
        }

        v11 = (int *)v82(0, v1);
        if ( v11 )
        {
          v88 = 1;
          goto LABEL_x2E58;
        }

LABEL_x2EBC:
        v4 = v86;
        goto LABEL_x2DE4;
      }

LABEL_x2E58:
      while ( v7 >= v5 )
      {
        X509_check_purpose(v16, -1, 0);
        if ( (v16[10] & 0x2000) != 0 )
        {
          break;
        }

        v19 = (*(int (__fastcall **)(int **, int, int *))(v1 + 36))(v89, v1, v16);
        v11 = (int *)v19;
        if ( v19 < 0 )
        {
          return (int)v11;
        }

        if ( !v19 )
        {
          break;
        }

        v16 = v89[0];
        ++v5;
        if ( !sk_push(*(int **)(v1 + 84), (int)v89[0]) )
        {
          v11 = nullptr;
          X509_free((int)v89[0]);
          ERR_put_error(11, 127, 65, (int)"x509_vfy.c", 350);
          return (int)v11;
        }
      }

      v20 = v16;
      v21 = *(_DWORD *)(v1 + 80);
      v83 = *(int (__fastcall **)(_DWORD, int))(v1 + 32);
      while ( v21 < sk_num(*(_DWORD *)(v1 + 84)) )
      {
        v22 = sk_value(*(_DWORD **)(v1 + 84), v21);
        v23 = X509_check_trust(v22, *(_DWORD *)(*(_DWORD *)(v1 + 20) + 20), 0);
        if ( v23 == 1 )
        {
          goto LABEL_x2EE4;
        }

        if ( v23 == 2 )
        {
          *(_DWORD *)(v1 + 96) = v21;
          *(_DWORD *)(v1 + 104) = v22;
          *(_DWORD *)(v1 + 100) = 28;
          if ( !v83(0, v1) )
          {
            goto LABEL_x2EBC;
          }
        }

        ++v21;
      }

      v46 = *(_DWORD *)(v1 + 20);
      v47 = v20;
      if ( (*(_DWORD *)(v46 + 12) & 0x80000) != 0 )
      {
        break;
      }

LABEL_x307C:
      if ( (*(_DWORD *)(v46 + 12) & 0x108000) != 0 )
      {
LABEL_x3084:
        v4 = v86;
        if ( v88 )
        {
          goto LABEL_x2EE8;
        }

        if ( v81 && (*(int (__fastcall **)(int, int *))(v1 + 40))(v1, v47) )
        {
          ++v5;
          sk_push(*(int **)(v1 + 84), (int)v81);
          v73 = v81;
          v81 = nullptr;
          *(_DWORD *)(v1 + 80) = v5;
          *(_DWORD *)(v1 + 104) = v73;
          *(_DWORD *)(v1 + 100) = 19;
        }
        else
        {
          v48 = *(_DWORD *)(v1 + 80);
          *(_DWORD *)(v1 + 104) = v47;
          if ( v48 < v5 )
          {
            v49 = 2;
          }
          else
          {
            v49 = 20;
          }

          *(_DWORD *)(v1 + 100) = v49;
        }

        *(_DWORD *)(v1 + 96) = v5 - 1;
        v11 = (int *)v82(0, v1);
        if ( v11 )
        {
          v88 = 1;
          goto LABEL_x2EE8;
        }

        goto LABEL_x2DE4;
      }

      v51 = v14 - 1;
      do
      {
        v14 = v51--;
        if ( v14 + 1 <= 1 )
        {
          goto LABEL_x3084;
        }

        v52 = sk_value(*(_DWORD **)(v1 + 84), v51);
        v53 = (*(int (__fastcall **)(int **, int, int))(v1 + 36))(v89, v1, v52);
        if ( v53 < 0 )
        {
          v11 = (int *)v53;
          goto LABEL_x2EBC;
        }
      }
      while ( !v53 );

      v11 = (int *)v53;
      X509_free((int)v89[0]);
      if ( v5 > v14 )
      {
        v54 = v5;
        do
        {
          --v54;
          v89[0] = sk_pop(*(int **)(v1 + 84));
          X509_free((int)v89[0]);
          --*(_DWORD *)(v1 + 80);
        }
        while ( v54 != v14 );

        v5 = v14;
      }
    }

    v62 = *(_DWORD *)(v1 + 80);
    if ( v62 < sk_num(*(_DWORD *)(v1 + 84)) )
    {
LABEL_x2EE4:
      v4 = v86;
      goto LABEL_x2EE8;
    }

    v63 = sk_value(*(_DWORD **)(v1 + 84), 0);
    v64 = *(int (__fastcall **)(int, int))(v1 + 64);
    v85 = (int *)v63;
    subject_name = X509_get_subject_name(v63);
    v66 = (int *)v64(v1, subject_name);
    if ( !v66 )
    {
LABEL_x3370:
      v46 = *(_DWORD *)(v1 + 20);
      goto LABEL_x307C;
    }

    v67 = v1;
    v68 = nullptr;
    v69 = 0;
    v70 = v67;
    while ( v69 < sk_num((int)v66) )
    {
      v68 = (int *)sk_value(v66, v69);
      if ( !X509_cmp(v68, v85) )
      {
        break;
      }

      ++v69;
    }

    v71 = v70;
    v72 = v69;
    v1 = v71;
    if ( sk_num((int)v66) <= v72 )
    {
      sk_pop_free(v66, (void (__fastcall *)(int))X509_free);
      goto LABEL_x3370;
    }

    CRYPTO_add_lock(v68 + 4, 1, 3, (int)"x509_vfy.c", 181);
    sk_pop_free(v66, (void (__fastcall *)(int))X509_free);
    if ( !v68 )
    {
      goto LABEL_x3370;
    }

    v4 = v86;
    sk_set(*(_DWORD **)(v1 + 84), 0, (int)v68);
    X509_free((int)v85);
    *(_DWORD *)(v1 + 80) = 0;

LABEL_x2EE8:
    v25 = *(int (__fastcall **)(_DWORD, int))(v1 + 32);
    if ( *(_DWORD *)(v1 + 124) )
    {
      v26 = 0;
      v84 = 6;
    }
    else
    {
      v26 = (*(_DWORD *)(*(_DWORD *)(v1 + 20) + 12) >> 6) & 1;
      if ( getenv("OPENSSL_ALLOW_PROXY_CERTS") )
      {
        v26 = 1;
      }

      v84 = *(_DWORD *)(*(_DWORD *)(v1 + 20) + 16);
    }

    if ( *(int *)(v1 + 80) > 0 )
    {
      v27 = 0;
      v87 = v4;
      v28 = -1;
      v29 = v1;
      v30 = 0;
      v31 = 0;
      v32 = v25;
      while ( 1 )
      {
        v33 = (_DWORD *)sk_value(*(_DWORD **)(v29 + 84), v31);
        if ( (*(_DWORD *)(*(_DWORD *)(v29 + 20) + 12) & 0x10) == 0 && (v33[10] & 0x200) != 0 )
        {
          *(_DWORD *)(v29 + 96) = v31;
          *(_DWORD *)(v29 + 100) = 34;
          *(_DWORD *)(v29 + 104) = v33;
          if ( !v32(0, v29) )
          {
            goto LABEL_x31BE;
          }
        }

        if ( !v26 && (v33[10] & 0x400) != 0 )
        {
          *(_DWORD *)(v29 + 100) = 40;
          *(_DWORD *)(v29 + 96) = v31;
          *(_DWORD *)(v29 + 104) = v33;
          if ( !v32(0, v29) )
          {
LABEL_x31BE:
            v1 = v29;
            v4 = v87;
            goto LABEL_x31C4;
          }
        }

        v34 = X509_check_ca(v33);
        if ( v28 == -1 )
        {
          v35 = *(_DWORD *)(v29 + 20);
          if ( (*(_DWORD *)(v35 + 12) & 0x20) != 0 && v34 > 1 )
          {
LABEL_x321C:
            *(_DWORD *)(v29 + 100) = 24;
            goto LABEL_x2F5E;
          }
        }
        else
        {
          if ( !v28 )
          {
            if ( v34 )
            {
              *(_DWORD *)(v29 + 100) = 37;

LABEL_x2F5E:
              *(_DWORD *)(v29 + 96) = v31;
              *(_DWORD *)(v29 + 104) = v33;
              if ( !v32(0, v29) )
              {
                goto LABEL_x31BE;
              }
            }

            v35 = *(_DWORD *)(v29 + 20);
            goto LABEL_x2F76;
          }

          if ( !v34 )
          {
            goto LABEL_x321C;
          }

          v35 = *(_DWORD *)(v29 + 20);
          if ( (*(_DWORD *)(v35 + 12) & 0x20) != 0 && v34 != 1 )
          {
            goto LABEL_x321C;
          }
        }

LABEL_x2F76:
        if ( *(int *)(v35 + 16) > 0 )
        {
          v36 = X509_check_purpose(v33, v84, v28 > 0);
          if ( !v36 || (*(_DWORD *)(*(_DWORD *)(v29 + 20) + 12) & 0x20) != 0 && v36 != 1 )
          {
            *(_DWORD *)(v29 + 100) = 26;
            *(_DWORD *)(v29 + 96) = v31;
            *(_DWORD *)(v29 + 104) = v33;
            if ( !v32(0, v29) )
            {
              goto LABEL_x31BE;
            }
          }
        }

        if ( v31 > 1 )
        {
          v37 = v33[10];
          if ( (v37 & 0x20) != 0 )
          {
            goto LABEL_x2FDC;
          }

          v38 = v33[8];
          if ( v38 == -1 || v38 + v30 + 1 >= v27 )
          {
LABEL_x2FD8:
            ++v27;
            goto LABEL_x2FDC;
          }

          *(_DWORD *)(v29 + 96) = v31;
          *(_DWORD *)(v29 + 104) = v33;
          *(_DWORD *)(v29 + 100) = 25;
          if ( !v32(0, v29) )
          {
            goto LABEL_x31BE;
          }
        }

        v37 = v33[10];
        if ( (v37 & 0x20) == 0 )
        {
          goto LABEL_x2FD8;
        }

LABEL_x2FDC:
        if ( (v37 & 0x400) != 0 )
        {
          v39 = v33[9];
          if ( v39 != -1 && v39 < v31 )
          {
            *(_DWORD *)(v29 + 96) = v31;
            *(_DWORD *)(v29 + 104) = v33;
            *(_DWORD *)(v29 + 100) = 38;
            if ( !v32(0, v29) )
            {
              goto LABEL_x31BE;
            }
          }

          ++v30;
          v28 = 0;
        }
        else
        {
          v28 = 1;
        }

        if ( ++v31 >= *(_DWORD *)(v29 + 80) )
        {
          v1 = v29;
          v4 = v87;
          break;
        }
      }
    }

    v40 = sk_num(*(_DWORD *)(v1 + 84)) - 1;
    if ( v40 >= 0 )
    {
      while ( 1 )
      {
        v41 = sk_value(*(_DWORD **)(v1 + 84), v40);
        v42 = v41;
        if ( !v40 || (*(_DWORD *)(v41 + 40) & 0x20) == 0 )
        {
          v43 = sk_num(*(_DWORD *)(v1 + 84)) - 1;
          if ( v43 > v40 )
          {
            break;
          }
        }

LABEL_x3272:
        if ( v40-- == 0 )
        {
          goto LABEL_x327A;
        }
      }

      while ( 1 )
      {
        v44 = *(_DWORD *)(sk_value(*(_DWORD **)(v1 + 84), v43--) + 76);
        if ( v44 )
        {
          v45 = NAME_CONSTRAINTS_check(v42, v44);
          if ( v45 )
          {
            *(_DWORD *)(v1 + 100) = v45;
            *(_DWORD *)(v1 + 96) = v40;
            *(_DWORD *)(v1 + 104) = v42;
            if ( !(*(int (__fastcall **)(_DWORD, int))(v1 + 32))(0, v1) )
            {
              break;
            }
          }
        }

        if ( v43 == v40 )
        {
          goto LABEL_x3272;
        }
      }

      v11 = nullptr;
      goto LABEL_x2DE4;
    }

LABEL_x327A:
    v56 = *(_DWORD *)(v1 + 8);
    v57 = *(int **)(*(_DWORD *)(v1 + 20) + 32);
    if ( *v57 )
    {
      v58 = sk_num(*v57);
      v59 = v58;
      if ( v58 <= 0 )
      {
        if ( v58 )
        {
LABEL_x3420:
          v74 = *(_DWORD *)(v1 + 8);
          *(_DWORD *)(v1 + 100) = 62;
          *(_DWORD *)(v1 + 96) = 0;
          *(_DWORD *)(v1 + 104) = v74;
          if ( !(*(int (**)(void))(v1 + 32))() )
          {
LABEL_x31C4:
            v11 = nullptr;
            goto LABEL_x2DE4;
          }
        }
      }
      else
      {
        v60 = 0;
        while ( 1 )
        {
          v61 = sk_value((_DWORD *)*v57, v60++);
          if ( X509_check_host(v56, v61, 0, v57[1], v57 + 2) > 0 )
          {
            break;
          }

          if ( v60 == v59 )
          {
            goto LABEL_x3420;
          }
        }
      }
    }

    v75 = v57[3];
    if ( !v75 )
    {
      goto LABEL_187;
    }

    if ( X509_check_email(v56, v75, v57[4], 0) > 0 )
    {
      goto LABEL_187;
    }

    v80 = *(_DWORD *)(v1 + 8);
    *(_DWORD *)(v1 + 100) = 63;
    *(_DWORD *)(v1 + 96) = 0;
    *(_DWORD *)(v1 + 104) = v80;
    if ( (*(int (**)(void))(v1 + 32))() )
    {
LABEL_187:
      v76 = v57[5];
      if ( !v76 )
      {
        goto LABEL_x345C;
      }

      if ( X509_check_ip(v56, v76, v57[6], 0) > 0 )
      {
        goto LABEL_x345C;
      }

      v79 = *(_DWORD *)(v1 + 8);
      *(_DWORD *)(v1 + 100) = 64;
      *(_DWORD *)(v1 + 96) = 0;
      *(_DWORD *)(v1 + 104) = v79;
      if ( (*(int (**)(void))(v1 + 32))() )
      {
LABEL_x345C:
        X509_get_pubkey_parameters(nullptr, *(_DWORD **)(v1 + 84));
        v11 = (int *)(*(int (__fastcall **)(int))(v1 + 44))(v1);
        if ( v11 )
        {
          v77 = X509_chain_check_suiteb(
                  (signed int *)(v1 + 96),
                  nullptr,
                  *(_DWORD **)(v1 + 84),
                  *(_DWORD *)(*(_DWORD *)(v1 + 20) + 12));
          if ( !v77
            || (*(_DWORD *)(v1 + 100) = v77,
                *(_DWORD *)(v1 + 104) = sk_value(*(_DWORD **)(v1 + 84), *(_DWORD *)(v1 + 96)),
                (v11 = (int *)v82(0, v1)) != nullptr) )
          {
            v78 = *(int (__fastcall **)(int))(v1 + 28);
            v11 = (int *)(v78 ? v78(v1) : internal_verify(v1));
            if ( v11 )
            {
              if ( v88 )
              {
                goto LABEL_x2DEC;
              }

              if ( (*(_DWORD *)(*(_DWORD *)(v1 + 20) + 12) & 0x80) == 0 )
              {
                goto LABEL_x2DEC;
              }

              v11 = (int *)(*(int (__fastcall **)(int))(v1 + 60))(v1);
              if ( v11 )
              {
                goto LABEL_x2DEC;
              }
            }
          }
        }

        goto LABEL_x2DE4;
      }
    }

    goto LABEL_x31C4;
  }

  ERR_put_error(11, 127, 65, (int)"x509_vfy.c", 221);
  v11 = nullptr;
  v81 = nullptr;

LABEL_x2DE4:
  X509_get_pubkey_parameters(nullptr, *(_DWORD **)(v1 + 84));

LABEL_x2DEC:
  if ( v4 )
  {
    sk_free(v4);
  }

  if ( v81 )
  {
    X509_free((int)v81);
  }

  return (int)v11;
}
