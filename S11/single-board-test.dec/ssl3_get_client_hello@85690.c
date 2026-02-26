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
  __int16 v24; // r0
  _DWORD *v25; // r2
  unsigned int v26; // r7
  int v27; // r3
  char *v28; // r1
  int v29; // r12
  int v30; // lr
  int v31; // r3
  _DWORD *v32; // r9
  int v33; // r8
  int v34; // r12
  int v35; // lr
  size_t v36; // r8
  int v37; // r3
  int *v38; // r0
  int prev_session; // r0
  unsigned __int8 *v40; // r2
  int v41; // r1
  unsigned __int8 *v42; // r3
  void *v43; // r3
  size_t v44; // r9
  void *v45; // r1
  _BYTE *v46; // r1
  int v47; // r2
  int v48; // r3
  int v49; // r9
  int v50; // r3
  int v51; // r3
  unsigned __int8 *v52; // r9
  int v53; // r9
  int v54; // r10
  bool v55; // cc
  int v56; // r1
  int v57; // r3
  int v58; // r3
  unsigned __int8 *v59; // r3
  int v60; // r10
  int v62; // r3
  int (__fastcall *v63)(int *, int, int, void *, int *, int, void *); // r6
  int v64; // r2
  int v65; // r7
  _DWORD *v66; // r3
  void *v67; // r6
  int v68; // r2
  void *v69; // r0
  void *v70; // r0
  int v71; // r0
  int v72; // r3
  _DWORD *v73; // r3
  int v74; // r7
  int v75; // r6
  _DWORD *v76; // r5
  _DWORD *v77; // r0
  int v78; // r1
  int v79; // r3
  int v80; // r3
  int v81; // t1
  void *v82; // r0
  void *v83; // r2
  int v84; // r2
  int v85; // r2
  int (__fastcall *v86)(int *, int, size_t); // r3
  int v87; // r0
  int v88; // r7
  unsigned __int8 *v89; // r10
  int v90; // r11
  _DWORD *v91; // r0
  unsigned __int8 *v92; // r3
  int v93; // t1
  int v94; // r5
  int v95; // r9
  int v96; // r6
  int v97; // r7
  int v98; // r0
  int v99; // r1
  int v100; // r3
  int v101; // r0
  void *src; // [sp+8h] [bp-14h] BYREF
  int v103; // [sp+Ch] [bp-10h] BYREF
  void *ptr; // [sp+10h] [bp-Ch] BYREF
  int v105; // [sp+14h] [bp-8h] BYREF

  v1 = a1[13];
  ptr = nullptr;
  if ( v1 == 8466 )
  {
    if ( !a1[67] )
    {
      v17 = -1;

LABEL_x578C:
      v18 = a1[38];
      v19 = *(int (__fastcall **)(int *, _DWORD))(v18 + 324);
      if ( v19 )
      {
        v20 = v19(a1, *(_DWORD *)(v18 + 328));
        if ( !v20 )
        {
          ERR_put_error(20, 138, 377, "s3_srvr.c", 1400);
          v15 = 80;
          goto LABEL_x5760;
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
        goto LABEL_x57D8;
      }

      v58 = 1413;

LABEL_x5A46:
      ERR_put_error(20, 138, 193, "s3_srvr.c", v58);
      v15 = 40;
      goto LABEL_x5760;
    }
  }

  else if ( v1 == 8464 )
  {
    a1[13] = 8465;
  }

  v3 = *(int (__fastcall **)(int *, int, int, int, int, int *))(a1[2] + 48);
  a1[67] = 1;
  v4 = v3(a1, 8465, 8466, 1, 16384, &v103);
  v5 = v4;
  if ( !v103 )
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
    goto LABEL_x5750;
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
      goto LABEL_x5728;
    }
  }

  else if ( v13 < *a1 )
  {
LABEL_x5728:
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

    goto LABEL_x5760;
  }

  v24 = SSL_ctrl(a1, 32, 0, nullptr);
  v25 = src;
  v26 = (unsigned int)&v6[v5];
  if ( (v24 & 0x2000) != 0 )
  {
    v27 = *((unsigned __int8 *)src + 32) + 33;
    if ( (unsigned int)src + v27 >= v26 )
    {
      v7 = 986;

LABEL_x5750:
      ERR_put_error(20, 138, 160, "s3_srvr.c", v7);
      v15 = 50;

LABEL_x5760:
      ssl3_send_alert(a1, 2, v15);

LABEL_x5768:
      v5 = -1;
      a1[13] = 5;
      goto LABEL_x5770;
    }

    if ( !*((_BYTE *)src + v27) )
    {
      return 1;
    }
  }

  v28 = (char *)src + 33;
  v29 = *((_DWORD *)src + 1);
  v30 = *((_DWORD *)src + 2);
  v31 = *((_DWORD *)src + 3);
  v32 = (_DWORD *)a1[22];
  v32[48] = *(_DWORD *)src;
  v32[49] = v29;
  v32[50] = v30;
  v32[51] = v31;
  v33 = v25[4];
  v34 = v25[5];
  v35 = v25[6];
  v32[55] = v25[7];
  v32[52] = v33;
  v32[53] = v34;
  v32[54] = v35;
  v36 = *((unsigned __int8 *)v25 + 32);
  src = (char *)v25 + 33;
  if ( v26 < (unsigned int)v25 + v36 + 33 )
  {
    v7 = 1004;
    goto LABEL_x5750;
  }

  v37 = a1[10];
  a1[27] = 0;
  v38 = a1;
  if ( !v37 || (a1[64] & 0x10000) == 0 )
  {
    prev_session = ssl_get_prev_session(a1, v28, v36, (unsigned int)&v6[v5]);
    if ( prev_session == 1 )
    {
      if ( *a1 == *(_DWORD *)a1[48] )
      {
        a1[27] = 1;
        goto LABEL_x58C2;
      }
    }

    else if ( prev_session == -1 )
    {
      goto LABEL_x5768;
    }

    v38 = a1;
  }

  if ( !ssl_get_new_session(v38, 1) )
  {
    goto LABEL_x5768;
  }

LABEL_x58C2:
  v40 = (unsigned __int8 *)src;
  v41 = *(_DWORD *)(a1[2] + 100);
  v42 = (unsigned __int8 *)src + v36;
  src = (char *)src + v36;
  if ( (*(_DWORD *)(v41 + 56) & 8) == 0 )
  {
    v17 = -1;
    goto LABEL_x592C;
  }

  v43 = v42 + 1;
  if ( (unsigned int)v43 > v26 )
  {
    v7 = 1054;
    goto LABEL_x5750;
  }

  v44 = v40[v36];
  src = v43;
  if ( v26 < (unsigned int)v43 + v44 )
  {
    v7 = 1061;
    goto LABEL_x5750;
  }

  if ( (SSL_ctrl(a1, 32, 0, nullptr) & 0x2000) != 0 && v44 )
  {
    memcpy((void *)(a1[23] + 260), src, v44);
    v86 = *(int (__fastcall **)(int *, int, size_t))(a1[57] + 124);
    if ( v86 )
    {
      if ( v86(a1, a1[23] + 260, v44) )
      {
LABEL_x5CC2:
        v17 = -2;
        goto LABEL_x5914;
      }

      v100 = 1086;
    }
    else
    {
      if ( !memcmp((const void *)(a1[23] + 260), (const void *)(a1[23] + 4), *(_DWORD *)(a1[23] + 516)) )
      {
        goto LABEL_x5CC2;
      }

      v100 = 1095;
    }

    ERR_put_error(20, 138, 308, "s3_srvr.c", v100);
    v15 = 40;
    goto LABEL_x5760;
  }

  v17 = -1;

LABEL_x5914:
  v45 = *(void **)a1[2];
  v42 = (unsigned __int8 *)src + v44;
  src = (char *)src + v44;
  if ( v45 != &loc_1FFFE )
  {
    goto LABEL_x592C;
  }

  v84 = a1[68];
  if ( v84 > 65277 || (a1[64] & 0x8000000) != 0 )
  {
    if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
    {
      ERR_put_error(20, 138, 387, "s3_srvr.c", 1111);
      goto LABEL_x5C8E;
    }

    if ( v84 > 65279 || (v85 = a1[64], (v85 & 0x4000000) != 0) )
    {
      ERR_put_error(20, 138, 267, "s3_srvr.c", 1121);

LABEL_x5C8E:
      v15 = 70;
      *a1 = a1[68];
      goto LABEL_x5760;
    }

    *a1 = 65279;
    a1[2] = DTLSv1_server_method(32 * v85);
  }
  else
  {
    *a1 = 65277;
    a1[2] = DTLSv1_2_server_method();
  }

  v42 = (unsigned __int8 *)src;
  *(_DWORD *)a1[48] = *a1;

LABEL_x592C:
  v46 = v42 + 2;
  if ( (unsigned int)(v42 + 2) > v26 )
  {
    v7 = 1132;
    goto LABEL_x5750;
  }

  v47 = *v42;
  v48 = v42[1];
  src = v46;
  v49 = v48 | (v47 << 8);
  if ( !v49 )
  {
    ERR_put_error(20, 138, 183, "s3_srvr.c", 1139);
    v15 = 47;
    goto LABEL_x5760;
  }

  if ( v26 < (unsigned int)&v46[v49 + 1] )
  {
    v50 = 1147;

LABEL_x5A5C:
    ERR_put_error(20, 138, 159, "s3_srvr.c", v50);
    v15 = 50;
    goto LABEL_x5760;
  }

  if ( !ssl_bytes_to_cipher_list(a1, v46, v49, (int *)&ptr) )
  {
    goto LABEL_x5768;
  }

  v51 = a1[27];
  v52 = (unsigned __int8 *)src + v49;
  src = v52;
  if ( v51 )
  {
    v53 = 0;
    v54 = *(_DWORD *)(*(_DWORD *)(a1[48] + 180) + 8);
    do
    {
      v55 = v53 < sk_num(ptr);
      v56 = v53++;
      if ( !v55 )
      {
        ERR_put_error(20, 138, 215, "s3_srvr.c", 1203);
        v15 = 47;
        goto LABEL_x5760;
      }
    }
    while ( *(_DWORD *)(sk_value(ptr, v56) + 8) != v54 );

    v52 = (unsigned __int8 *)src;
  }

  v59 = v52 + 1;
  v60 = *v52;
  src = v52 + 1;
  if ( (unsigned int)&v52[v60 + 1] > v26 )
  {
    v50 = 1213;
    goto LABEL_x5A5C;
  }

  if ( !v60 )
  {
LABEL_x5AB4:
    src = &v52[v60 + 1];
    ERR_put_error(20, 138, 187, "s3_srvr.c", 1228);
    v15 = 50;
    goto LABEL_x5760;
  }

  if ( v52[1] )
  {
    while ( v59 != &v52[v60] )
    {
      if ( !*++v59 )
      {
        goto LABEL_x5ACE;
      }
    }

    goto LABEL_x5AB4;
  }

LABEL_x5ACE:
  v62 = *a1;
  src = &v52[v60 + 1];
  if ( v62 >= 768 && !ssl_parse_clienthello_tlsext(a1, (unsigned __int8 **)&src, (int)v6, v5) )
  {
    ERR_put_error(20, 138, 227, "s3_srvr.c", 1235);
    goto LABEL_x5768;
  }

  if ( ssl_fill_hello_random((int)a1, 1, (_BYTE *)(a1[22] + 160), 32) <= 0 )
  {
LABEL_x57F8:
    v15 = 80;
    goto LABEL_x5760;
  }

  if ( !a1[27] && *a1 > 768 )
  {
    v63 = (int (__fastcall *)(int *, int, int, void *, int *, int, void *))a1[90];
    if ( v63 )
    {
      v64 = a1[48];
      v65 = a1[91];
      v105 = a1[27];
      *(_DWORD *)(v64 + 16) = 48;
      if ( v63(a1, v64 + 20, v64 + 16, ptr, &v105, v65, src) )
      {
        v66 = (_DWORD *)a1[48];
        v67 = ptr;
        v68 = v105;
        a1[27] = 1;
        ptr = nullptr;
        v66[40] = 0;
        v66[47] = v67;
        if ( !v68 )
        {
          v101 = SSL_get_ciphers((int)a1);
          v68 = ssl3_choose_cipher(a1, (int)v67, v101);
          v105 = v68;
          if ( !v68 )
          {
            v58 = 1277;
            goto LABEL_x5A46;
          }

          v66 = (_DWORD *)a1[48];
        }

        v69 = (void *)a1[29];
        v66[45] = v68;
        if ( v69 )
        {
          sk_free(v69);
        }

        v70 = (void *)a1[30];
        if ( v70 )
        {
          sk_free(v70);
        }

        v71 = sk_dup(*(_DWORD *)(a1[48] + 188));
        v72 = a1[48];
        a1[29] = v71;
        a1[30] = sk_dup(*(_DWORD *)(v72 + 188));
      }
    }
  }

  v73 = (_DWORD *)a1[48];
  v74 = v73[44];
  *(_DWORD *)(a1[22] + 908) = 0;
  if ( v74 )
  {
    if ( (a1[64] & 0x20000) != 0 )
    {
      ERR_put_error(20, 138, 340, "s3_srvr.c", 1309);
      v15 = 80;
    }
    else
    {
      v75 = 0;
      v76 = nullptr;
      do
      {
        v55 = v75 < sk_num(*(_DWORD *)(a1[57] + 152));
        v78 = v75++;
        if ( !v55 )
        {
          v79 = a1[22];
          goto LABEL_x5BDC;
        }

        v77 = (_DWORD *)sk_value(*(_DWORD *)(a1[57] + 152), v78);
        v76 = v77;
      }
      while ( *v77 != v74 );

      v79 = a1[22];
      *(_DWORD *)(v79 + 908) = v77;

LABEL_x5BDC:
      if ( *(_DWORD *)(v79 + 908) )
      {
        v80 = 0;
        while ( 1 )
        {
          v81 = *++v52;
          if ( v81 == v74 )
          {
            break;
          }

          if ( v60 <= ++v80 )
          {
            goto LABEL_x5E26;
          }
        }

        if ( v60 > v80 )
        {
          goto LABEL_x5C00;
        }

LABEL_x5E26:
        ERR_put_error(20, 138, 342, "s3_srvr.c", 1333);
        v15 = 47;
      }
      else
      {
        ERR_put_error(20, 138, 341, "s3_srvr.c", 1322);
        v15 = 80;
      }
    }

    goto LABEL_x5760;
  }

  if ( !a1[27] )
  {
    if ( (a1[64] & 0x20000) != 0 || (v87 = *(_DWORD *)(a1[57] + 152)) == 0 )
    {
      v76 = nullptr;
      goto LABEL_x5C10;
    }

    v88 = a1[64] & 0x20000;
    v89 = &v52[v60];
    v90 = sk_num(v87);

LABEL_x5CEC:
    if ( v88 >= v90 )
    {
      v76 = nullptr;
    }
    else
    {
      v91 = (_DWORD *)sk_value(*(_DWORD *)(a1[57] + 152), v88);
      v76 = v91;
      v92 = v52;
      while ( 1 )
      {
        v93 = *++v92;
        if ( v93 == *v91 )
        {
          break;
        }

        if ( v92 == v89 )
        {
          ++v88;
          goto LABEL_x5CEC;
        }
      }

      *(_DWORD *)(a1[22] + 908) = v91;
    }

LABEL_x5C00:
    if ( !a1[27] )
    {
      v73 = (_DWORD *)a1[48];
      if ( v76 )
      {
        v76 = (_DWORD *)*v76;
      }

LABEL_x5C10:
      v82 = (void *)v73[47];
      v73[44] = v76;
      if ( v82 )
      {
        sk_free(v82);
        v73 = (_DWORD *)a1[48];
      }

      v83 = ptr;
      v73[47] = ptr;
      if ( !v83 )
      {
        ERR_put_error(20, 138, 68, "s3_srvr.c", 1386);
        v15 = 80;
        goto LABEL_x5760;
      }

      ptr = nullptr;
      if ( !tls1_set_server_sigalgs(a1) )
      {
        v57 = 1391;
        goto LABEL_x59F8;
      }

      goto LABEL_x578C;
    }

    v73 = (_DWORD *)a1[48];
  }

  if ( (a1[64] & 0x40000000) != 0 )
  {
    v94 = 0;
    v95 = v73[47];
    v96 = 0;
    v97 = 0;
    while ( 1 )
    {
      v55 = v97 < sk_num(v95);
      v99 = v97++;
      if ( !v55 )
      {
        break;
      }

      v98 = sk_value(v95, v99);
      if ( (*(_DWORD *)(v98 + 20) & 0x20) != 0 )
      {
        v96 = v98;
      }

      if ( (*(_DWORD *)(v98 + 32) & 2) != 0 )
      {
        v94 = v98;
      }
    }

    if ( v96 )
    {
      *(_DWORD *)(a1[22] + 836) = v96;
    }

    else if ( v94 )
    {
      *(_DWORD *)(a1[22] + 836) = v94;
    }
    else
    {
      *(_DWORD *)(a1[22] + 836) = *(_DWORD *)(a1[48] + 180);
    }
  }
  else
  {
    *(_DWORD *)(a1[22] + 836) = v73[45];
  }

LABEL_x57D8:
  if ( ((*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) == 0 || (a1[50] & 1) == 0)
    && !ssl3_digest_cached_records((int)a1) )
  {
    goto LABEL_x57F8;
  }

  if ( *a1 >= 768 && ssl_check_clienthello_tlsext_late((int)a1) <= 0 )
  {
    v57 = 1464;

LABEL_x59F8:
    ERR_put_error(20, 138, 226, "s3_srvr.c", v57);
    goto LABEL_x5768;
  }

  v5 = -v17 | (-v17 >> 31);

LABEL_x5770:
  if ( ptr )
  {
    sk_free(ptr);
  }

  return v5;
}
