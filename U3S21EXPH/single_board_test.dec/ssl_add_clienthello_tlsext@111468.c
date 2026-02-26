char *__fastcall ssl_add_clienthello_tlsext(int *a1, char *a2, unsigned int a3, int a4)
{
  int v5; // r1
  int v9; // r8
  signed int v10; // r6
  char *v11; // r10
  bool v12; // cf
  char *v13; // r3
  const char *v14; // r0
  int v15; // r11
  size_t v16; // r0
  size_t v17; // r6
  char *v18; // r3
  char *v19; // r3
  char *v20; // lr
  const void *v21; // r1
  const char *v22; // r0
  signed int v23; // r0
  signed int v24; // r10
  _BOOL4 v25; // r3
  char *v26; // r3
  const void *v27; // r1
  _UNKNOWN **v28; // r1
  size_t v29; // r6
  int v30; // r3
  char *v31; // r3
  int v32; // r2
  int v33; // r3
  char *v34; // r6
  int v35; // r3
  const void *v36; // r1
  unsigned int v37; // r3
  unsigned int v38; // r3
  int v39; // r6
  int ciphers; // r8
  int v41; // r0
  int v42; // r1
  char *result; // r0
  int v44; // r8
  int v45; // r0
  int v46; // r3
  void *v47; // r0
  char *v48; // r0
  char *v49; // r3
  char v50; // r1
  char *v51; // r3
  int v52; // r2
  unsigned int v53; // r2
  unsigned int v54; // r2
  size_t v55; // r2
  const void *v56; // r1
  int v57; // r0
  char v58; // lr
  __int16 v59; // r3
  int v60; // r0
  int v61; // r0
  char *v62; // r3
  bool v63; // cc
  size_t v64; // r4
  char *v65; // r3
  char *v66; // r5
  _DWORD *v67; // r2
  int v68; // r3
  const void *v69; // r1
  unsigned int v70; // r2
  int v71; // r8
  int v72; // r6
  int v73; // r0
  int v74; // r0
  int v75; // r1
  int v76; // r0
  int v77; // r11
  char *v78; // r3
  char *v79; // r3
  char *v80; // r0
  unsigned int v81; // r8
  char *v82; // r5
  int v83; // r0
  __int16 v84; // r0
  signed int v85; // r1
  char *v86; // [sp+10h] [bp-Ch] BYREF
  int v87; // [sp+14h] [bp-8h] BYREF

  v5 = *a1;
  v86 = a2;
  if ( v5 > 768 || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
  {
    v39 = 0;
    ciphers = SSL_get_ciphers(a1);
    while ( 1 )
    {
      v63 = v39 < sk_num(ciphers);
      v42 = v39++;
      if ( !v63 )
      {
        break;
      }

      v41 = sk_value(ciphers, v42);
      if ( (*(_DWORD *)(v41 + 12) & 0xE0) != 0 || (*(_DWORD *)(v41 + 16) & 0x40) != 0 )
      {
        v9 = 1;
        if ( a1[68] != 768 )
        {
          goto LABEL_x149E;
        }

        goto LABEL_x198C;
      }
    }
  }

  v9 = 0;
  if ( a1[68] == 768 )
  {
LABEL_x198C:
    if ( !*(_DWORD *)(a1[22] + 1048) )
    {
      return a2;
    }
  }

LABEL_x149E:
  v10 = (signed int)(v86 + 2);
  v11 = v86;
  v12 = (unsigned int)(v86 + 2) >= a3;
  v86 = (char *)v10;
  v13 = (char *)v10;
  if ( v12 )
  {
    return nullptr;
  }

  v14 = (const char *)a1[72];
  if ( v14 )
  {
    v15 = a3 - v10 - 9;
    if ( v15 < 0 )
    {
      return nullptr;
    }

    v16 = sub_4B2A4(v14);
    v17 = v16;
    if ( v16 > v15 )
    {
      return nullptr;
    }

    v11[2] = 0;
    v86[1] = 0;
    v18 = v86;
    v86 += 2;
    v18[2] = (unsigned __int16)(v16 + 5) >> 8;
    v86[1] = v16 + 5;
    v86 += 2;
    *v86 = (unsigned __int16)(v16 + 3) >> 8;
    v86[1] = v16 + 3;
    v19 = v86;
    v20 = v86 + 3;
    v86[2] = 0;
    v86 = v20;
    v19[3] = BYTE1(v16);
    v86[1] = v16;
    v21 = (const void *)a1[72];
    v86 += 2;
    sub_4B2D8(v86, v21, v16);
    v10 = (signed int)&v86[v17];
    v13 = (char *)v10;
    v86 = (char *)v10;
  }

  if ( a1[100] )
  {
    v60 = ssl_add_clienthello_renegotiate_ext(a1, 0, &v87, 0);
    v30 = 1302;
    if ( !v60 )
    {
      goto LABEL_x16A0;
    }

    if ( (int)(a3 - (_DWORD)v86 - v87 - 4) < 0 )
    {
      return nullptr;
    }

    *v86 = -1;
    v86[1] = 1;
    v86 += 2;
    *v86 = BYTE1(v87);
    v86[1] = v87;
    v86 += 2;
    v61 = ssl_add_clienthello_renegotiate_ext(a1, v86, &v87, v87);
    v30 = 1313;
    if ( !v61 )
    {
      goto LABEL_x16A0;
    }

    v10 = (signed int)&v86[v87];
    v86 = (char *)v10;
    v13 = (char *)v10;
  }

  v22 = (const char *)a1[105];
  if ( v22 )
  {
    v23 = sub_4B2A4(v22);
    v24 = v23;
    v25 = v23 > 255;
    if ( !v23 )
    {
      v25 = 1;
    }

    if ( v25 )
    {
      v30 = 1326;
      goto LABEL_x16A0;
    }

    if ( (int)(a3 - v10 - v23 - 5) >= 0 )
    {
      *(_BYTE *)v10 = 0;
      v10 = (v23 + 1) >> 8;
      v86[1] = 12;
      v86 += 2;
      *v86 = v10;
      v86[1] = v23 + 1;
      v26 = v86 + 3;
      v86[2] = v23;
      v27 = (const void *)a1[105];
      v86 = v26;
      sub_4B2D8(v26, v27, v23);
      v13 = &v86[v24];
      v86 += v24;
      goto LABEL_x15B6;
    }

    return nullptr;
  }

LABEL_x15B6:
  if ( !v9 )
  {
    goto LABEL_x173A;
  }

  v28 = (_UNKNOWN **)a1[82];
  if ( v28 )
  {
    v29 = a1[81];
  }
  else
  {
    v28 = &ecformats_default;
    if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
    {
      v29 = 2;
    }
    else
    {
      v29 = 3;
    }
  }

  if ( (int)(a3 - (_DWORD)v13 - 5) < 0 || a3 - (unsigned int)v13 - 5 < v29 )
  {
    return nullptr;
  }

  if ( v29 > 255 )
  {
    v30 = 1364;

LABEL_x16A0:
    ERR_put_error(20, 277, 68, "t1_lib.c", v30);
    return nullptr;
  }

  *v13 = 0;
  v86[1] = 11;
  v86 += 2;
  *v86 = (unsigned __int16)(v29 + 1) >> 8;
  v86[1] = v29 + 1;
  v31 = v86 + 3;
  v86[2] = v29;
  v86 = v31;
  sub_4B2D8(v31, v28, v29);
  v32 = a1[38];
  v33 = *(_DWORD *)(v32 + 56);
  v34 = &v86[v29];
  v86 = v34;
  v35 = v33 & 0x30000;
  switch ( v35 )
  {
    case 131072:
      v36 = &unk_1F4FB2;
      v37 = 2;
      goto LABEL_x16C4;

    case 196608:
      v36 = &suiteb_curves;
      v37 = 4;
      goto LABEL_x16C4;

    case 65536:
      v36 = &suiteb_curves;
      v37 = 2;
      goto LABEL_x16C4;
  }

  v36 = (const void *)a1[84];
  v37 = a1[83];
  if ( v36 )
  {
LABEL_x16C4:
    if ( (v37 & 1) != 0 )
    {
      ERR_put_error(20, 338, 68, "t1_lib.c", 512);
      return nullptr;
    }

    v38 = v37 >> 1;
    goto LABEL_x16CE;
  }

  if ( !a1[9] || *(_DWORD *)(v32 + 52) )
  {
    v38 = 13;
    v36 = &eccurves_auto;
  }
  else
  {
    v38 = 28;
    v36 = &eccurves_all;
  }

LABEL_x16CE:
  if ( (int)(a3 - (_DWORD)v34 - 6) < 0 || v38 > (a3 - (unsigned int)v34 - 6) >> 1 )
  {
    return nullptr;
  }

  if ( v38 > 32766 )
  {
    v30 = 1387;
    goto LABEL_x16A0;
  }

  *v34 = 0;
  v10 = 2 * v38;
  v86[1] = 10;
  v86 += 2;
  *v86 = (unsigned __int16)(2 * v38 + 2) >> 8;
  v86[1] = 2 * v38 + 2;
  v86 += 2;
  *v86 = (unsigned __int16)v38 >> 7;
  v86[1] = 2 * v38;
  v86 += 2;
  sub_4B2D8(v86, v36, 2 * v38);
  v86 += v10;

LABEL_x173A:
  if ( (SSL_ctrl(a1, 32, 0, 0) & 0x4000) != 0 )
  {
    goto LABEL_x17E0;
  }

  v44 = a1[48];
  if ( a1[10] )
  {
    if ( v44 )
    {
      goto LABEL_x175E;
    }
  }

  else if ( v44 )
  {
    if ( *(_DWORD *)(v44 + 228) )
    {
      v10 = *(_DWORD *)(v44 + 232);

LABEL_x179C:
      if ( v10 )
      {
        goto LABEL_x17A2;
      }

      goto LABEL_x1C4C;
    }

LABEL_x175E:
    v10 = a1[87];
    if ( !v10 )
    {
      goto LABEL_x17A2;
    }

    if ( !*(_DWORD *)(v10 + 4) )
    {
      goto LABEL_x17E0;
    }

    v10 = *(unsigned __int16 *)v10;
    v45 = CRYPTO_malloc(v10, "t1_lib.c", 1406);
    v46 = a1[48];
    *(_DWORD *)(v44 + 228) = v45;
    v47 = *(void **)(v46 + 228);
    if ( !v47 )
    {
      return nullptr;
    }

    sub_4B2D8(v47, *(const void **)(a1[87] + 4), v10);
    *(_DWORD *)(a1[48] + 232) = v10;
    goto LABEL_x179C;
  }

LABEL_x1C4C:
  v10 = a1[87];
  if ( v10 )
  {
    if ( !*(_DWORD *)(v10 + 4) )
    {
      goto LABEL_x17E0;
    }

    v10 = 0;
  }

LABEL_x17A2:
  if ( (int)(a3 - (_DWORD)v86 - v10 - 4) < 0 )
  {
    return nullptr;
  }

  *v86 = 0;
  v86[1] = 35;
  v86 += 2;
  *v86 = BYTE1(v10);
  v86[1] = v10;
  v48 = v86 + 2;
  v86 += 2;
  if ( v10 )
  {
    sub_4B2D8(v48, *(const void **)(a1[48] + 228), v10);
    v86 += v10;
  }

LABEL_x17E0:
  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
  {
    v67 = (_DWORD *)a1[38];
    v68 = v67[14] & 0x30000;
    switch ( v68 )
    {
      case 131072:
        v70 = 8;
        v69 = &unk_24D32A;
        v10 = 2;
        break;

      case 196608:
        v70 = 10;
        v69 = &suiteb_sigalgs;
        v10 = 4;
        break;

      case 65536:
        v70 = 8;
        v69 = &suiteb_sigalgs;
        v10 = 2;
        break;

      default:
        if ( a1[9] && (v69 = (const void *)v67[77]) != nullptr )
        {
          v10 = v67[78];
          v70 = v10 + 6;
        }
        else
        {
          v69 = (const void *)v67[75];
          if ( v69 )
          {
            v10 = v67[76];
            v70 = v10 + 6;
          }
          else
          {
            v69 = &tls12_sigalgs;
            v70 = 36;
            v10 = 30;
          }
        }

        break;
    }

    if ( a3 - (unsigned int)v86 < v70 )
    {
      return nullptr;
    }

    *v86 = 0;
    v86[1] = 13;
    v86 += 2;
    *v86 = (unsigned __int16)(v10 + 2) >> 8;
    v86[1] = v10 + 2;
    v86 += 2;
    *v86 = BYTE1(v10);
    v86[1] = v10;
    v86 += 2;
    sub_4B2D8(v86, v69, v10);
    v86 += v10;
  }

  if ( a1[74] != 1 )
  {
    goto LABEL_x17F6;
  }

  v71 = 0;
  v72 = 0;
  while ( 1 )
  {
    v63 = v72 < sk_num(a1[76]);
    v75 = v72++;
    if ( !v63 )
    {
      break;
    }

    v73 = sk_value(a1[76], v75);
    v74 = i2d_OCSP_RESPID(v73, 0);
    v71 += v74 + 2;
    if ( v74 <= 0 )
    {
      return nullptr;
    }
  }

  v76 = a1[77];
  if ( v76 )
  {
    v77 = i2d_X509_EXTENSIONS(v76, 0);
    if ( v77 < 0 )
    {
      return nullptr;
    }
  }
  else
  {
    v77 = 0;
  }

  if ( (int)(a3 - (_DWORD)v86 - 7 - v77 - v71) < 0 )
  {
    return nullptr;
  }

  v10 = 0;
  *v86 = 0;
  v86[1] = 5;
  v78 = v86;
  v86 += 2;
  if ( v77 + v71 > 65520 )
  {
    return nullptr;
  }

  v78[2] = (unsigned __int16)(v77 + v71 + 5) >> 8;
  v86[1] = v71 + 5 + v77;
  v79 = v86;
  v80 = v86 + 3;
  v86[2] = 1;
  v86 = v80;
  v79[3] = BYTE1(v71);
  v86[1] = v71;
  v81 = a3;
  v86 += 2;
  while ( 1 )
  {
    v63 = v10 < sk_num(a1[76]);
    v85 = v10++;
    if ( !v63 )
    {
      break;
    }

    v82 = v86;
    v83 = sk_value(a1[76], v85);
    v86 += 2;
    v84 = i2d_OCSP_RESPID(v83, &v86);
    v82[1] = v84;
    *v82 = HIBYTE(v84);
  }

  a3 = v81;
  *v86 = BYTE1(v77);
  v86[1] = v77;
  v49 = v86 + 2;
  v86 += 2;
  if ( v77 )
  {
    i2d_X509_EXTENSIONS(a1[77], &v86);

LABEL_x17F6:
    v49 = v86;
  }

  if ( (int)(a3 - (_DWORD)v49) <= 4 )
  {
    return nullptr;
  }

  *v49 = 0;
  v50 = 1;
  v86[1] = 15;
  v86 += 2;
  *v86 = 0;
  v86[1] = 1;
  if ( (a1[97] & 4) != 0 )
  {
    v50 = 2;
  }

  v51 = v86 + 3;
  v86[2] = v50;
  v52 = a1[57];
  v86 = v51;
  if ( *(_DWORD *)(v52 + 428) && !*(_DWORD *)(a1[22] + 692) )
  {
    if ( (int)(a3 - (_DWORD)v51) <= 3 )
    {
      return nullptr;
    }

    *v51 = 51;
    v86[1] = 116;
    v86 += 2;
    *v86 = 0;
    v86[1] = 0;
    v51 = v86 + 2;
    v86 += 2;
  }

  if ( a1[117] && !*(_DWORD *)(a1[22] + 692) )
  {
    if ( a3 - (unsigned int)v51 < a1[118] + 6 )
    {
      return nullptr;
    }

    *v51 = 0;
    v86[1] = 16;
    v53 = (unsigned int)(a1[118] + 2) >> 8;
    v86 += 2;
    *v86 = v53;
    v86[1] = a1[118] + 2;
    v54 = (unsigned int)a1[118] >> 8;
    v86 += 2;
    *v86 = v54;
    v86[1] = a1[118];
    v55 = a1[118];
    v56 = (const void *)a1[117];
    v86 += 2;
    sub_4B2D8(v86, v56, v55);
    v86 += a1[118];
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 && SSL_get_srtp_profiles(a1) )
  {
    ssl_add_clienthello_use_srtp_ext(a1, 0, &v87, 0);
    if ( (int)(a3 - (_DWORD)v86 - v87 - 4) < 0 )
    {
      return nullptr;
    }

    *v86 = 0;
    v86[1] = 14;
    v86 += 2;
    *v86 = BYTE1(v87);
    v86[1] = v87;
    LOBYTE(v10) = (_BYTE)v86 + 2;
    v86 += 2;
    v57 = ssl_add_clienthello_use_srtp_ext(a1, v86, &v87, v87);
    v30 = 1556;
    if ( v57 )
    {
      goto LABEL_x16A0;
    }

    v86 += v87;
  }

  custom_ext_init(a1[38] + 348);
  if ( !custom_ext_add(a1, 0, &v86, a3, a4) )
  {
    return nullptr;
  }

  if ( (a1[64] & 0x10) != 0 )
  {
    result = v86;
    v62 = &v86[-*(_DWORD *)(a1[15] + 4)];
    if ( a1[13] == 4624 )
    {
      v62 -= 5;
    }

    if ( (unsigned int)(v62 - 256) <= 255 )
    {
      *v86 = 0;
      v63 = 512 - (int)v62 <= 3;
      if ( 512 - (int)v62 <= 3 )
      {
        v64 = 0;
      }
      else
      {
        v64 = 508 - (_DWORD)v62;
        v58 = (unsigned __int16)(508 - (_WORD)v62) >> 8;
      }

      if ( 512 - (int)v62 <= 3 )
      {
        v58 = v64;
      }

      v86[1] = 21;
      if ( 512 - (int)v62 > 3 )
      {
        LOBYTE(v10) = v64;
      }

      v65 = v86;
      if ( v63 )
      {
        LOBYTE(v10) = v64;
      }

      v86 += 2;
      v65[2] = v58;
      v86[1] = v10;
      v66 = v86 + 2;
      memset(v86 + 2, 0, v64);
      result = &v66[v64];
    }
  }
  else
  {
    result = v86;
  }

  v59 = (_WORD)result - (_WORD)a2 - 2;
  if ( result - a2 != 2 )
  {
    a2[1] = v59;
    *a2 = HIBYTE(v59);
    return result;
  }

  return a2;
}
