int __fastcall ssl_create_cipher_list(int a1, void **a2, void **a3, const char *a4, int a5)
{
  bool v6; // zf
  int v7; // r6
  int v8; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r5
  int v12; // r3
  int v13; // r2
  const char *v15; // r7
  int str; // r0
  int v17; // r10
  int v18; // r0
  int v19; // r4
  int v20; // r9
  int v21; // r1
  int v22; // r2
  int v23; // r0
  int v24; // r4
  int v25; // r6
  int v26; // r1
  int v27; // lr
  int v28; // r2
  int v29; // r0
  int v30; // r2
  int v31; // r1
  int v32; // r2
  int v33; // r4
  int v34; // r1
  int v35; // r0
  int v36; // r6
  int v37; // r0
  int v38; // r4
  int v39; // lr
  int v40; // r6
  int v41; // lr
  int v42; // r11
  int v43; // r2
  int v44; // r2
  int v45; // r6
  int v46; // r11
  int v47; // r2
  int v48; // r4
  int v49; // r6
  int v50; // r8
  _DWORD *v51; // r0
  int v52; // r2
  _DWORD *v53; // r12
  _DWORD *v54; // r7
  int v55; // r5
  int v56; // r2
  _DWORD *v57; // r3
  _DWORD *v58; // r5
  _DWORD *v59; // r3
  _DWORD *v60; // r6
  _DWORD *v61; // r2
  int v62; // r0
  int v63; // lr
  _DWORD *v64; // r1
  _DWORD *v65; // r5
  _DWORD *v66; // r0
  _DWORD *v67; // r3
  int v68; // r1
  int v69; // lr
  _DWORD *v70; // r6
  _DWORD *v71; // r1
  int v72; // r5
  int v73; // r12
  _DWORD *v74; // r1
  int v75; // r12
  _DWORD *v76; // r2
  int v77; // r6
  int v78; // r4
  _DWORD *v79; // r6
  _DWORD *v80; // r1
  _DWORD *v81; // r2
  int v82; // r0
  int v83; // lr
  _DWORD *v84; // r6
  _DWORD *v85; // r1
  _DWORD *v86; // r2
  int v87; // r0
  int v88; // lr
  _DWORD *v89; // r6
  _DWORD *v90; // r1
  _DWORD *v91; // r2
  int v92; // r0
  int v93; // lr
  _DWORD *v94; // r6
  _DWORD *v95; // r2
  _DWORD *v96; // r3
  int v97; // r0
  int v98; // lr
  _DWORD *v99; // r6
  _DWORD *v100; // r2
  int v101; // r0
  int v102; // lr
  _DWORD *v103; // r6
  _DWORD *v104; // r1
  _DWORD *v105; // r2
  int v106; // r0
  int v107; // lr
  _DWORD *v108; // r6
  _DWORD *v109; // r2
  int v110; // r0
  int v111; // lr
  _DWORD *v112; // r0
  _DWORD *v113; // r5
  _DWORD *v114; // r6
  _DWORD *v115; // r3
  int v116; // lr
  _DWORD *v117; // r2
  int v118; // r1
  int v119; // r4
  _DWORD **v120; // r8
  _DWORD *v121; // r3
  _DWORD *v122; // r1
  _DWORD *v123; // r12
  int v124; // r1
  _DWORD *v125; // r2
  int v126; // r5
  int v127; // r3
  const char *v128; // r4
  int v129; // r6
  int v130; // r7
  int v131; // r0
  unsigned __int8 *v132; // r3
  int v133; // r0
  _DWORD *i; // r4
  int v135; // r4
  _DWORD *v136; // r7
  _DWORD *v137; // r7
  int v138; // r0
  bool v139; // zf
  int v140; // r4
  const char *v141; // r2
  int v142; // r3
  void *v143; // r0
  int v144; // [sp+8h] [bp-2Ch]
  _DWORD *ptr; // [sp+Ch] [bp-28h]
  const char *v146; // [sp+10h] [bp-24h]
  int v149; // [sp+1Ch] [bp-18h]
  _DWORD *v150; // [sp+20h] [bp-14h] BYREF
  _DWORD *v151; // [sp+24h] [bp-10h] BYREF
  int v152; // [sp+28h] [bp-Ch] BYREF
  _DWORD v153[2]; // [sp+2Ch] [bp-8h] BYREF

  v146 = a4;
  v6 = a2 == nullptr;
  if ( a2 )
  {
    v6 = a4 == nullptr;
  }

  v150 = nullptr;
  v151 = nullptr;
  v7 = v6;
  if ( v6 )
  {
    return 0;
  }

  if ( !a3 )
  {
    return 0;
  }

  v8 = sub_4B648(a4, "SUITEB128");
  if ( !v8 )
  {
    goto LABEL_xC7C6;
  }

  v8 = sub_4B648(v146, "SUITEB128ONLY");
  if ( !v8 )
  {
    v9 = 65536;
    goto LABEL_xC7CA;
  }

  if ( !sub_4B648(v146, "SUITEB128C2") )
  {
    v8 = 1;

LABEL_xC7C6:
    v9 = 196608;

LABEL_xC7CA:
    *(_DWORD *)(a5 + 56) = *(_DWORD *)(a5 + 56) & 0xFFFCFFFF | v9;

LABEL_xC7D4:
    v10 = *(_DWORD *)(*(_DWORD *)(a1 + 100) + 56);
    if ( (v10 & 0x10) == 0 )
    {
      v11 = 0;
      if ( (v10 & 8) != 0 )
      {
        v12 = 1430;
      }
      else
      {
        v12 = 1433;
      }

      if ( (v10 & 8) != 0 )
      {
        v13 = 387;
      }
      else
      {
        v13 = 379;
      }

      ERR_put_error(20, 331, v13, "ssl_ciph.c", v12);
      return v11;
    }

    if ( v9 == 131072 )
    {
      v146 = "ECDHE-ECDSA-AES256-GCM-SHA384";
    }

    else if ( v9 == 196608 )
    {
      v141 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
      if ( v8 )
      {
        v141 = "ECDHE-ECDSA-AES256-GCM-SHA384";
      }

      v146 = v141;
    }
    else
    {
      v15 = v146;
      if ( v9 == 65536 )
      {
        v15 = "ECDHE-ECDSA-AES128-GCM-SHA256";
      }

      v146 = v15;
    }

    *(_DWORD *)(a5 + 52) = 1;
    goto LABEL_xC87E;
  }

  v8 = sub_4B648(v146, "SUITEB192");
  if ( !v8 )
  {
    v9 = 131072;
    goto LABEL_xC7CA;
  }

  v9 = *(_DWORD *)(a5 + 56) & 0x30000;
  if ( v9 )
  {
    v8 = v7;
    goto LABEL_xC7D4;
  }

LABEL_xC87E:
  v152 = 0;
  v153[0] = 0;
  str = EVP_PKEY_asn1_find_str(&v152, "gost94", -1);
  if ( str )
  {
    EVP_PKEY_asn1_get0_info(v153, 0, 0, 0, 0, str);
  }

  if ( v152 )
  {
    ENGINE_finish(v152);
  }

  v152 = 0;
  if ( v153[0] )
  {
    v17 = 32;
  }
  else
  {
    v17 = 288;
  }

  v153[0] = 0;
  v18 = EVP_PKEY_asn1_find_str(&v152, "gost2001", -1);
  if ( v18 )
  {
    EVP_PKEY_asn1_get0_info(v153, 0, 0, 0, 0, v18);
  }

  if ( v152 )
  {
    ENGINE_finish(v152);
  }

  if ( !v153[0] )
  {
    v17 |= 512u;
  }

  if ( (v17 & 0x300) == 768 )
  {
    v19 = 528;
  }
  else
  {
    v19 = 16;
  }

  if ( (v17 & 0x300) == 768 )
  {
    v20 = -529;
  }
  else
  {
    v20 = -17;
  }

  v144 = v19;
  if ( dword_F1655C )
  {
    v21 = 0;
  }
  else
  {
    v21 = 2;
  }

  if ( ssl_cipher_methods )
  {
    v22 = v21;
  }
  else
  {
    v22 = v21 | 1;
  }

  if ( dword_F16560 )
  {
    v23 = 0;
  }
  else
  {
    v23 = 4;
  }

  if ( dword_F16564 )
  {
    v24 = 0;
  }
  else
  {
    v24 = 8;
  }

  if ( dword_F16568 )
  {
    v25 = 0;
  }
  else
  {
    v25 = 16;
  }

  if ( dword_F16570 )
  {
    v26 = 0;
  }
  else
  {
    v26 = 64;
  }

  v27 = v22 | v23 | v24 | v25 | v26;
  if ( dword_F16574 )
  {
    v28 = 0;
  }
  else
  {
    v28 = 128;
  }

  if ( dword_F16588 )
  {
    v29 = 0;
  }
  else
  {
    v29 = 4096;
  }

  v30 = v27 | v28;
  if ( dword_F16578 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 256;
  }

  v32 = v30 | v29;
  if ( dword_F1658C )
  {
    v33 = 0;
  }
  else
  {
    v33 = 8192;
  }

  v34 = v31 | v32 | v33;
  if ( dword_F1657C )
  {
    v35 = 0;
  }
  else
  {
    v35 = 512;
  }

  if ( dword_F16594 )
  {
    v36 = 0;
  }
  else
  {
    v36 = 2;
  }

  v37 = v35 | v34;
  if ( dword_F165A4 )
  {
    v38 = 0;
  }
  else
  {
    v38 = 32;
  }

  if ( ssl_digest_methods )
  {
    v39 = v36;
  }
  else
  {
    v39 = v36 | 1;
  }

  if ( dword_F165A0 )
  {
    v40 = 0;
  }
  else
  {
    v40 = 16;
  }

  v41 = v39 | v40;
  if ( dword_F16584 )
  {
    v42 = 0;
  }
  else
  {
    v42 = 2048;
  }

  if ( dword_F16580 )
  {
    v43 = 0;
  }
  else
  {
    v43 = 1024;
  }

  v44 = v43 | v37;
  if ( dword_F16598 )
  {
    v45 = 0;
  }
  else
  {
    v45 = 4;
  }

  v46 = v44 | v42;
  if ( dword_F1659C && dword_24D4F8 )
  {
    v47 = 0;
  }
  else
  {
    v47 = 8;
  }

  v149 = v47 | v41 | v38 | v45;
  v48 = (*(int (**)(void))(a1 + 84))();
  ptr = (_DWORD *)CRYPTO_malloc(20 * v48, "ssl_ciph.c", 1504);
  if ( !ptr )
  {
    v11 = 0;
    v142 = 1506;

LABEL_xD154:
    ERR_put_error(20, 166, 65, "ssl_ciph.c", v142);
    return v11;
  }

  if ( v48 <= 0 )
  {
    goto LABEL_xD0C2;
  }

  v49 = 0;
  v50 = 0;
  do
  {
    v51 = (_DWORD *)(*(int (__fastcall **)(int))(a1 + 88))(v50++);
    if ( v51 )
    {
      if ( *v51 )
      {
        if ( (v144 & v51[3]) == 0 && (v17 & v51[4]) == 0 && (v46 & v51[5]) == 0 )
        {
          v52 = 5 * v49;
          v53 = &ptr[5 * v49];
          if ( (v149 & v51[6]) == 0 )
          {
            ++v49;
            v53[3] = 0;
            v53[4] = 0;
            ptr[v52] = v51;
            v53[1] = 0;
          }
        }
      }
    }
  }
  while ( v50 != v48 );

  if ( v49 )
  {
    v54 = ptr;
    ptr[4] = 0;
    if ( v49 == 1 )
    {
      v58 = ptr;
    }
    else
    {
      v55 = v49 - 1;
      ptr[3] = ptr + 5;
      if ( v49 != 2 )
      {
        v56 = 1;
        v57 = ptr + 10;
        do
        {
          ++v56;
          *(v57 - 2) = v57;
          *(v57 - 1) = v57 - 10;
          v57 += 5;
        }
        while ( v56 != v55 );
      }

      v54 = ptr;
      v58 = &ptr[5 * v55];
      v58[4] = &ptr[5 * v49 - 10];
    }

    v59 = v54;
    v150 = v54;
    v151 = v58;
    v58[3] = 0;
  }
  else
  {
LABEL_xD0C2:
    v58 = v151;
    v59 = v150;
    if ( !v151 )
    {
      goto LABEL_xD14A;
    }

    if ( !v150 )
    {
      goto LABEL_xD088;
    }
  }

  v60 = v58;
  v61 = v59;
  do
  {
    v64 = (_DWORD *)v59[3];
    if ( (*(_DWORD *)(*v59 + 12) & 0x80) == 0 )
    {
      goto LABEL_xCB4A;
    }

    if ( !v59[1] )
    {
      if ( v59 == v60 )
      {
        v60 = v59;
      }
      else
      {
        v62 = v59[4];
        if ( v59 == v61 )
        {
          v61 = (_DWORD *)v59[3];
        }

        v63 = v59[3];
        if ( v62 )
        {
          *(_DWORD *)(v62 + 12) = v64;
          v63 = v59[3];
        }

        if ( v63 )
        {
          *(_DWORD *)(v63 + 16) = v62;
        }

        v60[3] = v59;
        v59[4] = v60;
        v60 = v59;
        v59[3] = 0;
      }

      v59[1] = 1;

LABEL_xCB4A:
      if ( v58 == v59 )
      {
        break;
      }

      goto LABEL_xCB4E;
    }

    if ( v58 == v59 )
    {
      break;
    }

LABEL_xCB4E:
    v59 = v64;
  }
  while ( v64 );

  v65 = v61;
  v150 = v61;
  v151 = v60;
  if ( !v61 )
  {
    v58 = v60;
    goto LABEL_xD088;
  }

  v66 = v60;
  while ( 2 )
  {
    v67 = (_DWORD *)v60[4];
    if ( (*(_DWORD *)(*v60 + 12) & 0x80) == 0 || !v60[1] )
    {
      if ( v60 == v65 )
      {
        goto LABEL_xCBC0;
      }

LABEL_xCB7C:
      v60 = v67;
      if ( !v67 )
      {
        goto LABEL_xCBC0;
      }

      continue;
    }

    break;
  }

  if ( v60 == v61 )
  {
    v61 = v60;
  }
  else
  {
    v68 = v60[3];
    if ( v60 == v66 )
    {
      v66 = (_DWORD *)v60[4];
    }

    v69 = v60[4];
    if ( v68 )
    {
      *(_DWORD *)(v68 + 16) = v67;
      v69 = v60[4];
    }

    if ( v69 )
    {
      *(_DWORD *)(v69 + 12) = v68;
    }

    v61[4] = v60;
    v60[3] = v61;
    v61 = v60;
    v60[4] = 0;
  }

  v60[1] = 0;
  if ( v60 != v65 )
  {
    goto LABEL_xCB7C;
  }

LABEL_xCBC0:
  v70 = v66;
  v150 = v61;
  v151 = v66;
  if ( !v66 )
  {
    v59 = v61;
    goto LABEL_xD14A;
  }

  if ( !v61 )
  {
    v58 = v66;
    goto LABEL_xD088;
  }

  v59 = v61;
  while ( 2 )
  {
    v71 = (_DWORD *)v61[3];
    if ( (*(_DWORD *)(*v61 + 20) & 0x30C0) == 0 || v61[1] )
    {
      if ( v70 == v61 )
      {
        goto LABEL_xCC28;
      }

LABEL_xCBE0:
      v61 = v71;
      if ( !v71 )
      {
        goto LABEL_xCC28;
      }

      continue;
    }

    break;
  }

  if ( v61 == v66 )
  {
    v66 = v61;
  }
  else
  {
    v72 = v61[4];
    if ( v61 == v59 )
    {
      v59 = (_DWORD *)v61[3];
    }

    v73 = v61[3];
    if ( v72 )
    {
      *(_DWORD *)(v72 + 12) = v71;
      v73 = v61[3];
    }

    if ( v73 )
    {
      *(_DWORD *)(v73 + 16) = v72;
    }

    v66[3] = v61;
    v61[4] = v66;
    v66 = v61;
    v61[3] = 0;
  }

  v61[1] = 1;
  if ( v70 != v61 )
  {
    goto LABEL_xCBE0;
  }

LABEL_xCC28:
  v150 = v59;
  v58 = v66;
  v151 = v66;
  if ( !v59 )
  {
    goto LABEL_xD088;
  }

  v74 = v59;
  v75 = v48;
  while ( 2 )
  {
    v76 = (_DWORD *)v74[3];
    if ( v74[1] )
    {
      if ( v66 == v74 )
      {
        goto LABEL_xCC7A;
      }

LABEL_xCC44:
      v74 = v76;
      if ( !v76 )
      {
        goto LABEL_xCC7A;
      }

      continue;
    }

    break;
  }

  if ( v74 == v58 )
  {
    v58 = v74;
  }
  else
  {
    v77 = v74[4];
    if ( v74 == v59 )
    {
      v59 = (_DWORD *)v74[3];
    }

    v78 = v74[3];
    if ( v77 )
    {
      *(_DWORD *)(v77 + 12) = v76;
      v78 = v74[3];
    }

    if ( v78 )
    {
      *(_DWORD *)(v78 + 16) = v77;
    }

    v58[3] = v74;
    v74[4] = v58;
    v58 = v74;
    v74[3] = 0;
  }

  v74[1] = 1;
  if ( v66 != v74 )
  {
    goto LABEL_xCC44;
  }

LABEL_xCC7A:
  v48 = v75;
  v79 = v58;
  v150 = v59;
  v151 = v58;
  if ( !v59 )
  {
    goto LABEL_xD088;
  }

  v80 = v59;
  while ( 2 )
  {
    v81 = (_DWORD *)v80[3];
    if ( (*(_DWORD *)(*v80 + 24) & 1) == 0 || !v80[1] )
    {
      goto LABEL_xCC8E;
    }

    if ( v80 == v58 )
    {
      v58 = v80;

LABEL_xCC8E:
      if ( v80 == v79 )
      {
        goto LABEL_xCCD4;
      }

LABEL_xCC92:
      v80 = v81;
      if ( !v81 )
      {
        goto LABEL_xCCD4;
      }

      continue;
    }

    break;
  }

  v82 = v80[4];
  if ( v80 == v59 )
  {
    v59 = (_DWORD *)v80[3];
  }

  v83 = v80[3];
  if ( v82 )
  {
    *(_DWORD *)(v82 + 12) = v81;
    v83 = v80[3];
  }

  if ( v83 )
  {
    *(_DWORD *)(v83 + 16) = v82;
  }

  v58[3] = v80;
  v80[4] = v58;
  v58 = v80;
  v80[3] = 0;
  if ( v80 != v79 )
  {
    goto LABEL_xCC92;
  }

LABEL_xCCD4:
  v84 = v58;
  v150 = v59;
  v151 = v58;
  if ( !v58 )
  {
LABEL_xD14A:
    v58 = nullptr;
    goto LABEL_xCF00;
  }

  if ( !v59 )
  {
    goto LABEL_xD088;
  }

  v85 = v59;
  while ( 2 )
  {
    v86 = (_DWORD *)v85[3];
    if ( (*(_DWORD *)(*v85 + 16) & 4) == 0 || !v85[1] )
    {
      goto LABEL_xCCEC;
    }

    if ( v85 == v58 )
    {
      v58 = v85;

LABEL_xCCEC:
      if ( v84 == v85 )
      {
        goto LABEL_xCD32;
      }

LABEL_xCCF0:
      v85 = v86;
      if ( !v86 )
      {
        goto LABEL_xCD32;
      }

      continue;
    }

    break;
  }

  v87 = v85[4];
  if ( v85 == v59 )
  {
    v59 = (_DWORD *)v85[3];
  }

  v88 = v85[3];
  if ( v87 )
  {
    *(_DWORD *)(v87 + 12) = v86;
    v88 = v85[3];
  }

  if ( v88 )
  {
    *(_DWORD *)(v88 + 16) = v87;
  }

  v58[3] = v85;
  v85[4] = v58;
  v58 = v85;
  v85[3] = 0;
  if ( v84 != v85 )
  {
    goto LABEL_xCCF0;
  }

LABEL_xCD32:
  v89 = v58;
  v150 = v59;
  v151 = v58;
  if ( !v58 )
  {
    goto LABEL_xD14A;
  }

  if ( !v59 )
  {
    goto LABEL_xD088;
  }

  v90 = v59;
  while ( 2 )
  {
    v91 = (_DWORD *)v59[3];
    if ( (*(_DWORD *)(*v59 + 16) & 0x10) == 0 || !v59[1] )
    {
      goto LABEL_xCD4A;
    }

    if ( v59 == v58 )
    {
      v58 = v59;

LABEL_xCD4A:
      if ( v59 == v89 )
      {
        goto LABEL_xCD90;
      }

LABEL_xCD4E:
      v59 = v91;
      if ( !v91 )
      {
        goto LABEL_xCD90;
      }

      continue;
    }

    break;
  }

  v92 = v59[4];
  if ( v59 == v90 )
  {
    v90 = (_DWORD *)v59[3];
  }

  v93 = v59[3];
  if ( v92 )
  {
    *(_DWORD *)(v92 + 12) = v91;
    v93 = v59[3];
  }

  if ( v93 )
  {
    *(_DWORD *)(v93 + 16) = v92;
  }

  v58[3] = v59;
  v59[4] = v58;
  v58 = v59;
  v59[3] = 0;
  if ( v59 != v89 )
  {
    goto LABEL_xCD4E;
  }

LABEL_xCD90:
  v94 = v58;
  v150 = v90;
  v151 = v58;
  if ( !v58 )
  {
LABEL_xD148:
    v59 = v90;
    goto LABEL_xD14A;
  }

  if ( !v90 )
  {
LABEL_xD088:
    v59 = nullptr;
    goto LABEL_xCF00;
  }

  v95 = v90;
  do
  {
    v96 = (_DWORD *)v95[3];
    if ( (*(_DWORD *)(*v95 + 12) & 1) == 0 || !v95[1] )
    {
      goto LABEL_xCDA8;
    }

    if ( v95 == v58 )
    {
      v58 = v95;

LABEL_xCDA8:
      if ( v94 == v95 )
      {
        break;
      }

      goto LABEL_xCDAC;
    }

    v97 = v95[4];
    if ( v95 == v90 )
    {
      v90 = (_DWORD *)v95[3];
    }

    v98 = v95[3];
    if ( v97 )
    {
      *(_DWORD *)(v97 + 12) = v96;
      v98 = v95[3];
    }

    if ( v98 )
    {
      *(_DWORD *)(v98 + 16) = v97;
    }

    v58[3] = v95;
    v95[4] = v58;
    v58 = v95;
    v95[3] = 0;
    if ( v94 == v95 )
    {
      break;
    }

LABEL_xCDAC:
    v95 = v96;
  }
  while ( v96 );

  v99 = v58;
  v150 = v90;
  v151 = v58;
  if ( !v58 )
  {
    goto LABEL_xD148;
  }

  if ( !v90 )
  {
    goto LABEL_xD088;
  }

  v59 = v90;
  do
  {
    v100 = (_DWORD *)v90[3];
    if ( (*(_DWORD *)(*v90 + 12) & 0x100) == 0 || !v90[1] || v58 == v90 )
    {
      if ( v90 == v99 )
      {
        break;
      }

      goto LABEL_xCE0A;
    }

    v101 = v90[4];
    if ( v59 == v90 )
    {
      v59 = (_DWORD *)v90[3];
    }

    v102 = v90[3];
    if ( v101 )
    {
      *(_DWORD *)(v101 + 12) = v100;
      v102 = v90[3];
    }

    if ( v102 )
    {
      *(_DWORD *)(v102 + 16) = v101;
    }

    v58[3] = v90;
    v90[4] = v58;
    v58 = v90;
    v90[3] = 0;
    if ( v90 == v99 )
    {
      break;
    }

LABEL_xCE0A:
    v90 = v100;
  }
  while ( v100 );

  v103 = v58;
  v150 = v59;
  v151 = v58;
  if ( !v58 )
  {
    goto LABEL_xD14A;
  }

  if ( !v59 )
  {
    goto LABEL_xD088;
  }

  v104 = v59;
  do
  {
    v105 = (_DWORD *)v59[3];
    if ( (*(_DWORD *)(*v59 + 12) & 0x10) == 0 || !v59[1] || v58 == v59 )
    {
      if ( v59 == v103 )
      {
        break;
      }

      goto LABEL_xCE66;
    }

    v106 = v59[4];
    if ( v104 == v59 )
    {
      v104 = (_DWORD *)v59[3];
    }

    v107 = v59[3];
    if ( v106 )
    {
      *(_DWORD *)(v106 + 12) = v105;
      v107 = v59[3];
    }

    if ( v107 )
    {
      *(_DWORD *)(v107 + 16) = v106;
    }

    v58[3] = v59;
    v59[4] = v58;
    v58 = v59;
    v59[3] = 0;
    if ( v59 == v103 )
    {
      break;
    }

LABEL_xCE66:
    v59 = v105;
  }
  while ( v105 );

  v59 = v104;
  v108 = v58;
  v150 = v104;
  v151 = v58;
  if ( v58 )
  {
    if ( v104 )
    {
      v59 = v104;
      do
      {
        v109 = (_DWORD *)v104[3];
        if ( (*(_DWORD *)(*v104 + 20) & 4) != 0 && v104[1] && v58 != v104 )
        {
          v110 = v104[4];
          if ( v59 == v104 )
          {
            v59 = (_DWORD *)v104[3];
          }

          v111 = v104[3];
          if ( v110 )
          {
            *(_DWORD *)(v110 + 12) = v109;
            v111 = v104[3];
          }

          if ( v111 )
          {
            *(_DWORD *)(v111 + 16) = v110;
          }

          v58[3] = v104;
          v104[4] = v58;
          v58 = v104;
          v104[3] = 0;
          if ( v108 == v104 )
          {
            break;
          }
        }

        else if ( v108 == v104 )
        {
          break;
        }

        v104 = v109;
      }
      while ( v109 );
    }
  }
  else
  {
    v59 = v104;
  }

LABEL_xCF00:
  v151 = v58;
  v150 = v59;
  v11 = ssl_cipher_strength_sort(&v150, &v151);
  if ( !v11 )
  {
    goto LABEL_xD0F6;
  }

  v112 = v150;
  v113 = v151;
  v114 = v150;
  if ( v150 && v151 )
  {
    v115 = v151;
    v116 = v48;
    while ( 1 )
    {
      v117 = (_DWORD *)v115[4];
      if ( v115[1] )
      {
        if ( v114 != v115 )
        {
          v118 = v115[3];
          if ( v113 == v115 )
          {
            v113 = (_DWORD *)v115[4];
          }

          v119 = v115[4];
          if ( v118 )
          {
            *(_DWORD *)(v118 + 16) = v117;
            v119 = v115[4];
          }

          if ( v119 )
          {
            *(_DWORD *)(v119 + 12) = v118;
          }

          v114[4] = v115;
          v115[3] = v114;
          v114 = v115;
          v115[4] = 0;
        }

        v115[1] = 0;
        if ( v115 == v112 )
        {
LABEL_xCF5C:
          v48 = v116;
          break;
        }
      }

      else if ( v115 == v112 )
      {
        goto LABEL_xCF5C;
      }

      v115 = v117;
      if ( !v117 )
      {
        goto LABEL_xCF5C;
      }
    }
  }

  v150 = v114;
  v151 = v113;
  v120 = (_DWORD **)CRYPTO_malloc(4 * (v48 + 85), "ssl_ciph.c", 1585);
  if ( !v120 )
  {
    v11 = 0;
    CRYPTO_free(ptr);
    v142 = 1588;
    goto LABEL_xD154;
  }

  v121 = v150;
  if ( v150 )
  {
    v122 = v120;
    do
    {
      *v122++ = *v121;
      v123 = v122;
      v121 = (_DWORD *)v121[3];
    }
    while ( v121 );
  }
  else
  {
    v123 = v120;
  }

  v124 = 0;
  v125 = &cipher_aliases;
  do
  {
    v126 = 3 * v124;
    v127 = v125[3];
    ++v124;
    v128 = (const char *)v125[4];
    v129 = v125[5];
    v130 = v125[6];
    __pld((char *)&cipher_aliases + 16 * v126 + 348);
    if ( (!v127 || (v127 & v20) != 0)
      && (!v128 || ((unsigned int)v128 & ~v17) != 0)
      && (!v129 || (v129 & ~v46) != 0)
      && (!v130 || (v130 & ~v149) != 0) )
    {
      *v123++ = v125;
    }

    v125 += 12;
  }
  while ( v124 != 84 );

  *v123 = 0;
  v131 = sub_4B5A4(v146, "DEFAULT", 7u);
  v132 = (unsigned __int8 *)v146;
  if ( !v131 )
  {
    v138 = ssl_cipher_process_rulestr("ALL:!EXPORT:!aNULL:!eNULL:!SSLv2", &v150, &v151, v120);
    v132 = (unsigned __int8 *)*((unsigned __int8 *)v146 + 7);
    v139 = v132 == (unsigned __int8 *)58;
    if ( v132 == (unsigned __int8 *)58 )
    {
      v128 = v146;
    }
    else
    {
      v132 = (unsigned __int8 *)(v146 + 7);
    }

    if ( v139 )
    {
      v132 = (unsigned __int8 *)(v128 + 8);
    }

    if ( !v138 )
    {
      CRYPTO_free(v120);
      goto LABEL_xD0B2;
    }
  }

  if ( !*v132 )
  {
    v133 = CRYPTO_free(v120);
    goto LABEL_xD00A;
  }

  v140 = ssl_cipher_process_rulestr(v132, &v150, &v151, v120);
  v133 = CRYPTO_free(v120);
  if ( !v140 )
  {
LABEL_xD0B2:
    v11 = 0;
    CRYPTO_free(ptr);
    return v11;
  }

LABEL_xD00A:
  v11 = sk_new_null(v133);
  if ( !v11 )
  {
LABEL_xD0F6:
    CRYPTO_free(ptr);
    return v11;
  }

  for ( i = v150; i; i = (_DWORD *)i[3] )
  {
    while ( !i[1] )
    {
      i = (_DWORD *)i[3];
      if ( !i )
      {
        goto LABEL_xD032;
      }
    }

    sk_push(v11, *i);
  }

LABEL_xD032:
  CRYPTO_free(ptr);
  v135 = sk_dup(v11);
  if ( v135 )
  {
    v136 = a2;
    if ( *a2 )
    {
      sk_free(*a2);
      v136 = a2;
    }

    *v136 = v11;
    v137 = a3;
    if ( *a3 )
    {
      sk_free(*a3);
      v137 = a3;
    }

    *v137 = v135;
    sk_set_cmp_func(v135, ssl_cipher_ptr_id_cmp);
    sk_sort(*v137);
  }
  else
  {
    v143 = (void *)v11;
    v11 = 0;
    sk_free(v143);
  }

  return v11;
}
