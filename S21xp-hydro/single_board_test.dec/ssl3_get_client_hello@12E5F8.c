int __fastcall ssl3_get_client_hello(int *a1)
{
  int v1; // r3
  int (__fastcall *v3)(int *, int, int, int, int, int *); // r5
  int v4; // r0
  int v5; // r5
  unsigned __int8 *v6; // r6
  int v7; // r3
  _DWORD *v8; // r2
  int v9; // r0
  int v10; // r3
  int v11; // r1
  int v12; // r1
  int v13; // r3
  int v14; // r3
  int v15; // r2
  int v17; // r8
  int v18; // r2
  int (__fastcall *v19)(int *, _DWORD); // r3
  int v20; // r0
  int v21; // r5
  int ciphers; // r0
  int v23; // r0
  int v24; // r1
  __int16 v25; // r0
  _DWORD *v26; // r2
  unsigned int v27; // r7
  int v28; // r3
  char *v29; // r1
  int v30; // r12
  int v31; // lr
  int v32; // r3
  _DWORD *v33; // r9
  int v34; // r8
  int v35; // r12
  int v36; // lr
  size_t v37; // r8
  int v38; // r3
  int *v39; // r0
  int prev_session; // r0
  unsigned __int8 *v41; // r2
  int v42; // r1
  unsigned __int8 *v43; // r3
  void *v44; // r3
  size_t v45; // r9
  Elf32_Sym *v46; // r1
  _BYTE *v47; // r1
  int v48; // r2
  int v49; // r3
  int v50; // r9
  int v51; // r3
  int v52; // r3
  unsigned __int8 *v53; // r9
  int v54; // r9
  int v55; // r10
  bool v56; // cc
  int v57; // r1
  int v58; // r3
  int v59; // r3
  unsigned __int8 *v60; // r3
  int v61; // r10
  int v63; // r3
  int (__fastcall *v64)(int *, int, int, void *, int *, int, void *); // r6
  int v65; // r2
  int v66; // r7
  _DWORD *v67; // r3
  void *v68; // r6
  int v69; // r2
  void *v70; // r0
  void *v71; // r0
  int v72; // r0
  int v73; // r3
  _DWORD *v74; // r3
  int v75; // r7
  int v76; // r6
  _DWORD *v77; // r5
  _DWORD *v78; // r0
  int v79; // r1
  int v80; // r3
  int v81; // r3
  int v82; // t1
  void *v83; // r0
  void *v84; // r2
  int v85; // r2
  int v86; // r2
  int (__fastcall *v87)(int *, int, size_t); // r3
  int v88; // r0
  int v89; // r7
  unsigned __int8 *v90; // r10
  int v91; // r11
  _DWORD *v92; // r0
  unsigned __int8 *v93; // r3
  int v94; // t1
  int v95; // r2
  int v96; // r5
  int v97; // r9
  int v98; // r6
  int v99; // r7
  int v100; // r0
  int v101; // r3
  int v102; // r0
  void *src; // [sp+8h] [bp-14h] BYREF
  int v104; // [sp+Ch] [bp-10h] BYREF
  void *ptr; // [sp+10h] [bp-Ch] BYREF
  int v106; // [sp+14h] [bp-8h] BYREF

  v1 = a1[13];
  ptr = nullptr;
  if ( v1 == 8466 )
  {
    if ( !a1[67] )
    {
      v17 = -1;

LABEL_xE6F4:
      v18 = a1[38];
      v19 = *(int (__fastcall **)(int *, _DWORD))(v18 + 324);
      if ( v19 )
      {
        v20 = v19(a1, *(_DWORD *)(v18 + 328));
        if ( !v20 )
        {
          ERR_put_error(20, 138, 377, "s3_srvr.c", 1400);
          v15 = 80;
          goto LABEL_xE6C8;
        }

        if ( v20 < 0 )
        {
          v5 = -1;
          a1[6] = 4;
          return v5;
        }

        a1[6] = 1;
      }

      v21 = *(_DWORD *)(a1[48] + 188);
      ciphers = SSL_get_ciphers((int)a1);
      v23 = ssl3_choose_cipher(a1, v21, ciphers);
      if ( v23 )
      {
        *(_DWORD *)(a1[22] + 836) = v23;
        goto LABEL_xE740;
      }

      v59 = 1413;

LABEL_xE9AE:
      ERR_put_error(20, 138, 193, "s3_srvr.c", v59);
      v15 = 40;
      goto LABEL_xE6C8;
    }
  }

  else if ( v1 == 8464 )
  {
    a1[13] = 8465;
  }

  v3 = *(int (__fastcall **)(int *, int, int, int, int, int *))(a1[2] + 48);
  a1[67] = 1;
  v4 = v3(a1, 8465, 8466, 1, 16384, &v104);
  v5 = v4;
  if ( !v104 )
  {
    return v5;
  }

  v6 = (unsigned __int8 *)a1[16];
  v7 = 0;
  a1[67] = 0;
  if ( v4 <= 34 )
  {
    v7 = 947;
  }

  src = v6;
  if ( v4 <= 34 )
  {
    goto LABEL_xE6B8;
  }

  v8 = (_DWORD *)a1[2];
  v9 = *v6;
  v10 = v6[1];
  v11 = v8[25];
  src = v6 + 2;
  v12 = *(_DWORD *)(v11 + 56);
  v13 = v10 | (v9 << 8);
  a1[68] = v13;
  if ( (v12 & 8) != 0 )
  {
    if ( v13 > *a1 && *v8 != 131071 )
    {
      goto LABEL_xE690;
    }
  }

  else if ( v13 < *a1 )
  {
LABEL_xE690:
    ERR_put_error(20, 138, 267, "s3_srvr.c", 961);
    v14 = a1[68];
    if ( v14 >> 8 != 3 || a1[35] || a1[36] )
    {
      v15 = 70;
    }
    else
    {
      *a1 = v14;
      v15 = 70;
    }

    goto LABEL_xE6C8;
  }

  v25 = SSL_ctrl(a1, 32, 0, nullptr);
  v26 = src;
  v27 = (unsigned int)&v6[v5];
  if ( (v25 & 0x2000) != 0 )
  {
    v28 = *((unsigned __int8 *)src + 32) + 33;
    if ( (unsigned int)src + v28 >= v27 )
    {
      v7 = 986;

LABEL_xE6B8:
      ERR_put_error(20, 138, 160, "s3_srvr.c", v7);
      v15 = 50;

LABEL_xE6C8:
      ssl3_send_alert((int)a1, 2, v15);

LABEL_xE6D0:
      v5 = -1;
      a1[13] = 5;
      goto LABEL_xE6D8;
    }

    if ( !*((_BYTE *)src + v28) )
    {
      return 1;
    }
  }

  v29 = (char *)src + 33;
  v30 = *((_DWORD *)src + 1);
  v31 = *((_DWORD *)src + 2);
  v32 = *((_DWORD *)src + 3);
  v33 = (_DWORD *)a1[22];
  v33[48] = *(_DWORD *)src;
  v33[49] = v30;
  v33[50] = v31;
  v33[51] = v32;
  v34 = v26[4];
  v35 = v26[5];
  v36 = v26[6];
  v33[55] = v26[7];
  v33[52] = v34;
  v33[53] = v35;
  v33[54] = v36;
  v37 = *((unsigned __int8 *)v26 + 32);
  src = (char *)v26 + 33;
  if ( v27 < (unsigned int)v26 + v37 + 33 )
  {
    v7 = 1004;
    goto LABEL_xE6B8;
  }

  v38 = a1[10];
  a1[27] = 0;
  v39 = a1;
  if ( !v38 || (a1[64] & 0x10000) == 0 )
  {
    prev_session = ssl_get_prev_session(a1, v29, v37, (unsigned int)&v6[v5]);
    if ( prev_session == 1 )
    {
      if ( *a1 == *(_DWORD *)a1[48] )
      {
        a1[27] = 1;
        goto LABEL_xE82A;
      }
    }

    else if ( prev_session == -1 )
    {
      goto LABEL_xE6D0;
    }

    v39 = a1;
  }

  if ( !ssl_get_new_session(v39, 1) )
  {
    goto LABEL_xE6D0;
  }

LABEL_xE82A:
  v41 = (unsigned __int8 *)src;
  v42 = *(_DWORD *)(a1[2] + 100);
  v43 = (unsigned __int8 *)src + v37;
  src = (char *)src + v37;
  if ( (*(_DWORD *)(v42 + 56) & 8) == 0 )
  {
    v17 = -1;
    goto LABEL_xE894;
  }

  v44 = v43 + 1;
  if ( (unsigned int)v44 > v27 )
  {
    v7 = 1054;
    goto LABEL_xE6B8;
  }

  v45 = v41[v37];
  src = v44;
  if ( v27 < (unsigned int)v44 + v45 )
  {
    v7 = 1061;
    goto LABEL_xE6B8;
  }

  if ( (SSL_ctrl(a1, 32, 0, nullptr) & 0x2000) != 0 && v45 )
  {
    memcpy((void *)(a1[23] + 260), src, v45);
    v87 = *(int (__fastcall **)(int *, int, size_t))(a1[57] + 124);
    if ( v87 )
    {
      if ( v87(a1, a1[23] + 260, v45) )
      {
LABEL_xEC2A:
        v17 = -2;
        goto LABEL_xE87C;
      }

      v101 = 1086;
    }
    else
    {
      if ( !memcmp((const void *)(a1[23] + 260), (const void *)(a1[23] + 4), *(_DWORD *)(a1[23] + 516)) )
      {
        goto LABEL_xEC2A;
      }

      v101 = 1095;
    }

    ERR_put_error(20, 138, 308, "s3_srvr.c", v101);
    v15 = 40;
    goto LABEL_xE6C8;
  }

  v17 = -1;

LABEL_xE87C:
  v46 = *(Elf32_Sym **)a1[2];
  v43 = (unsigned __int8 *)src + v45;
  src = (char *)src + v45;
  if ( v46 != (Elf32_Sym *)((char *)&stru_1FFF4.st_size + 3) )
  {
    goto LABEL_xE894;
  }

  v85 = a1[68];
  if ( v85 > 65277 || (a1[64] & 0x8000000) != 0 )
  {
    if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
    {
      ERR_put_error(20, 138, 387, "s3_srvr.c", 1111);
      goto LABEL_xEBF6;
    }

    if ( v85 > 65279 || (v86 = a1[64], (v86 & 0x4000000) != 0) )
    {
      ERR_put_error(20, 138, 267, "s3_srvr.c", 1121);

LABEL_xEBF6:
      v15 = 70;
      *a1 = a1[68];
      goto LABEL_xE6C8;
    }

    *a1 = 65279;
    a1[2] = DTLSv1_server_method(32 * v86);
  }
  else
  {
    *a1 = 65277;
    a1[2] = DTLSv1_2_server_method();
  }

  v43 = (unsigned __int8 *)src;
  *(_DWORD *)a1[48] = *a1;

LABEL_xE894:
  v47 = v43 + 2;
  if ( (unsigned int)(v43 + 2) > v27 )
  {
    v7 = 1132;
    goto LABEL_xE6B8;
  }

  v48 = *v43;
  v49 = v43[1];
  src = v47;
  v50 = v49 | (v48 << 8);
  if ( !v50 )
  {
    ERR_put_error(20, 138, 183, "s3_srvr.c", 1139);
    v15 = 47;
    goto LABEL_xE6C8;
  }

  if ( v27 < (unsigned int)&v47[v50 + 1] )
  {
    v51 = 1147;

LABEL_xE9C4:
    ERR_put_error(20, 138, 159, "s3_srvr.c", v51);
    v15 = 50;
    goto LABEL_xE6C8;
  }

  if ( !ssl_bytes_to_cipher_list(a1, v47, v50, (int *)&ptr) )
  {
    goto LABEL_xE6D0;
  }

  v52 = a1[27];
  v53 = (unsigned __int8 *)src + v50;
  src = v53;
  if ( v52 )
  {
    v54 = 0;
    v55 = *(_DWORD *)(*(_DWORD *)(a1[48] + 180) + 8);
    do
    {
      v56 = v54 < sk_num(ptr);
      v57 = v54++;
      if ( !v56 )
      {
        ERR_put_error(20, 138, 215, "s3_srvr.c", 1203);
        v15 = 47;
        goto LABEL_xE6C8;
      }
    }
    while ( *(_DWORD *)(sk_value(ptr, v57) + 8) != v55 );

    v53 = (unsigned __int8 *)src;
  }

  v60 = v53 + 1;
  v61 = *v53;
  src = v53 + 1;
  if ( (unsigned int)&v53[v61 + 1] > v27 )
  {
    v51 = 1213;
    goto LABEL_xE9C4;
  }

  if ( !v61 )
  {
LABEL_xEA1C:
    src = &v53[v61 + 1];
    ERR_put_error(20, 138, 187, "s3_srvr.c", 1228);
    v15 = 50;
    goto LABEL_xE6C8;
  }

  if ( v53[1] )
  {
    while ( v60 != &v53[v61] )
    {
      if ( !*++v60 )
      {
        goto LABEL_xEA36;
      }
    }

    goto LABEL_xEA1C;
  }

LABEL_xEA36:
  v63 = *a1;
  src = &v53[v61 + 1];
  if ( v63 >= 768 && !ssl_parse_clienthello_tlsext(a1, (unsigned __int8 **)&src, (int)v6, v5) )
  {
    ERR_put_error(20, 138, 227, "s3_srvr.c", 1235);
    goto LABEL_xE6D0;
  }

  if ( ssl_fill_hello_random((int)a1, 1, (_BYTE *)(a1[22] + 160), 32) <= 0 )
  {
LABEL_xE760:
    v15 = 80;
    goto LABEL_xE6C8;
  }

  if ( !a1[27] && *a1 > 768 )
  {
    v64 = (int (__fastcall *)(int *, int, int, void *, int *, int, void *))a1[90];
    if ( v64 )
    {
      v65 = a1[48];
      v66 = a1[91];
      v106 = a1[27];
      *(_DWORD *)(v65 + 16) = 48;
      if ( v64(a1, v65 + 20, v65 + 16, ptr, &v106, v66, src) )
      {
        v67 = (_DWORD *)a1[48];
        v68 = ptr;
        v69 = v106;
        a1[27] = 1;
        ptr = nullptr;
        v67[40] = 0;
        v67[47] = v68;
        if ( !v69 )
        {
          v102 = SSL_get_ciphers((int)a1);
          v69 = ssl3_choose_cipher(a1, (int)v68, v102);
          v106 = v69;
          if ( !v69 )
          {
            v59 = 1277;
            goto LABEL_xE9AE;
          }

          v67 = (_DWORD *)a1[48];
        }

        v70 = (void *)a1[29];
        v67[45] = v69;
        if ( v70 )
        {
          sk_free(v70);
        }

        v71 = (void *)a1[30];
        if ( v71 )
        {
          sk_free(v71);
        }

        v72 = sk_dup(*(_DWORD *)(a1[48] + 188));
        v73 = a1[48];
        a1[29] = v72;
        a1[30] = sk_dup(*(_DWORD *)(v73 + 188));
      }
    }
  }

  v74 = (_DWORD *)a1[48];
  v75 = v74[44];
  *(_DWORD *)(a1[22] + 908) = 0;
  if ( v75 )
  {
    if ( (a1[64] & 0x20000) != 0 )
    {
      ERR_put_error(20, 138, 340, "s3_srvr.c", 1309);
      v15 = 80;
    }
    else
    {
      v76 = 0;
      v77 = nullptr;
      do
      {
        v56 = v76 < sk_num(*(_DWORD *)(a1[57] + 152));
        v79 = v76++;
        if ( !v56 )
        {
          v80 = a1[22];
          goto LABEL_xEB44;
        }

        v78 = (_DWORD *)sk_value(*(_DWORD *)(a1[57] + 152), v79);
        v77 = v78;
      }
      while ( *v78 != v75 );

      v80 = a1[22];
      *(_DWORD *)(v80 + 908) = v78;

LABEL_xEB44:
      if ( *(_DWORD *)(v80 + 908) )
      {
        v81 = 0;
        while ( 1 )
        {
          v82 = *++v53;
          if ( v82 == v75 )
          {
            break;
          }

          if ( v61 <= ++v81 )
          {
            goto LABEL_xED8E;
          }
        }

        if ( v61 > v81 )
        {
          goto LABEL_xEB68;
        }

LABEL_xED8E:
        ERR_put_error(20, 138, 342, "s3_srvr.c", 1333);
        v15 = 47;
      }
      else
      {
        ERR_put_error(20, 138, 341, "s3_srvr.c", 1322);
        v15 = 80;
      }
    }

    goto LABEL_xE6C8;
  }

  if ( !a1[27] )
  {
    if ( (a1[64] & 0x20000) != 0 || (v88 = *(_DWORD *)(a1[57] + 152)) == 0 )
    {
      v77 = nullptr;
      goto LABEL_xEB78;
    }

    v89 = a1[64] & 0x20000;
    v90 = &v53[v61];
    v91 = sk_num(v88);

LABEL_xEC54:
    if ( v89 >= v91 )
    {
      v77 = nullptr;
    }
    else
    {
      v92 = (_DWORD *)sk_value(*(_DWORD *)(a1[57] + 152), v89);
      v77 = v92;
      v93 = v53;
      while ( 1 )
      {
        v94 = *++v93;
        if ( v94 == *v92 )
        {
          break;
        }

        if ( v93 == v90 )
        {
          ++v89;
          goto LABEL_xEC54;
        }
      }

      *(_DWORD *)(a1[22] + 908) = v92;
    }

LABEL_xEB68:
    if ( !a1[27] )
    {
      v74 = (_DWORD *)a1[48];
      if ( v77 )
      {
        v77 = (_DWORD *)*v77;
      }

LABEL_xEB78:
      v83 = (void *)v74[47];
      v74[44] = v77;
      if ( v83 )
      {
        sk_free(v83);
        v74 = (_DWORD *)a1[48];
      }

      v84 = ptr;
      v74[47] = ptr;
      if ( !v84 )
      {
        ERR_put_error(20, 138, 68, "s3_srvr.c", 1386);
        v15 = 80;
        goto LABEL_xE6C8;
      }

      ptr = nullptr;
      if ( !tls1_set_server_sigalgs(a1) )
      {
        v58 = 1391;
        goto LABEL_xE960;
      }

      goto LABEL_xE6F4;
    }

    v74 = (_DWORD *)a1[48];
  }

  v95 = a1[64];
  v24 = 2 * v95;
  if ( (v95 & 0x40000000) != 0 )
  {
    v96 = 0;
    v97 = v74[47];
    v98 = 0;
    v99 = 0;
    while ( 1 )
    {
      v56 = v99 < sk_num(v97);
      v24 = v99++;
      if ( !v56 )
      {
        break;
      }

      v100 = sk_value(v97, v24);
      if ( (*(_DWORD *)(v100 + 20) & 0x20) != 0 )
      {
        v98 = v100;
      }

      if ( (*(_DWORD *)(v100 + 32) & 2) != 0 )
      {
        v96 = v100;
      }
    }

    if ( v98 )
    {
      *(_DWORD *)(a1[22] + 836) = v98;
    }

    else if ( v96 )
    {
      *(_DWORD *)(a1[22] + 836) = v96;
    }
    else
    {
      *(_DWORD *)(a1[22] + 836) = *(_DWORD *)(a1[48] + 180);
    }
  }
  else
  {
    *(_DWORD *)(a1[22] + 836) = v74[45];
  }

LABEL_xE740:
  if ( ((*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) == 0 || (a1[50] & 1) == 0)
    && !ssl3_digest_cached_records((int)a1, v24) )
  {
    goto LABEL_xE760;
  }

  if ( *a1 >= 768 && ssl_check_clienthello_tlsext_late((int)a1) <= 0 )
  {
    v58 = 1464;

LABEL_xE960:
    ERR_put_error(20, 138, 226, "s3_srvr.c", v58);
    goto LABEL_xE6D0;
  }

  v5 = -v17 | (-v17 >> 31);

LABEL_xE6D8:
  if ( ptr )
  {
    sk_free(ptr);
  }

  return v5;
}
