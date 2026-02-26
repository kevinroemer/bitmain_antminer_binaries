_DWORD *__fastcall d2i_SSL_SESSION(_DWORD **a1, _DWORD *a2, int a3)
{
  _BYTE *v3; // r3
  _DWORD *v6; // r4
  _BYTE *v7; // r2
  int v8; // r2
  int v9; // r3
  int v10; // r0
  _BYTE *v12; // r3
  _BYTE *v13; // r2
  int v14; // r7
  time_t *v15; // r0
  _BYTE *v16; // r3
  _BYTE *v17; // r2
  bool v18; // zf
  int v19; // r0
  size_t v20; // r2
  _BYTE *v21; // r0
  int v22; // r1
  size_t v23; // r3
  bool v24; // cc
  _BYTE *v25; // r3
  size_t v26; // r3
  void *v27; // r1
  size_t v28; // r2
  int v29; // r7
  int v30; // r0
  _BYTE *v31; // r3
  _BYTE *v32; // r2
  unsigned __int8 *v33; // r7
  _BYTE *v34; // r2
  _BYTE *v35; // r1
  unsigned __int8 *v36; // r7
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int object; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r0
  void *v44; // r1
  size_t v45; // r2
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r0
  void *v51; // r0
  void *v52; // r2
  int v53; // [sp+Ch] [bp-70h] BYREF
  int *v54; // [sp+14h] [bp-68h] BYREF
  size_t *p_n; // [sp+18h] [bp-64h] BYREF
  char v56[4]; // [sp+1Ch] [bp-60h] BYREF
  char v57[4]; // [sp+20h] [bp-5Ch] BYREF
  int v58; // [sp+24h] [bp-58h] BYREF
  size_t n; // [sp+28h] [bp-54h] BYREF
  void *src; // [sp+30h] [bp-4Ch]
  int v61; // [sp+3Ch] [bp-40h] BYREF
  time_t *timer; // [sp+44h] [bp-38h]
  _DWORD v63[2]; // [sp+4Ch] [bp-30h] BYREF
  int v64; // [sp+54h] [bp-28h]
  size_t v65; // [sp+64h] [bp-18h]
  _BYTE *v66; // [sp+68h] [bp-14h]
  _BYTE *v67; // [sp+6Ch] [bp-10h]
  _DWORD *v68; // [sp+70h] [bp-Ch]
  int v69; // [sp+74h] [bp-8h]

  v3 = (_BYTE *)*a2;
  v68 = a2;
  v53 = a3;
  v67 = v3;
  v64 = 58;
  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v6 = SSL_SESSION_new();
    if ( !v6 )
    {
      v69 = 385;
      ERR_put_error(13, 103, v64, "ssl_asn1.c", 385);
      asn1_add_error(*a2, &v67[-*a2]);
      return v6;
    }

    v3 = (_BYTE *)*a2;
  }

  v7 = (_BYTE *)v53;
  v63[0] = v3;
  v54 = &v61;
  p_n = &n;
  if ( v53 )
  {
    v7 = &v3[v53];
  }

  v66 = v7;
  if ( !asn1_GetSequence(v63, &v53) )
  {
    v8 = v64;
    v9 = 391;
    v69 = 391;

LABEL_xB23E:
    ERR_put_error(13, 103, v8, "ssl_asn1.c", v9);
    asn1_add_error(*a2, &v67[-*a2]);
    if ( a1 && v6 == *a1 )
    {
      return nullptr;
    }

    v10 = (int)v6;
    v6 = nullptr;
    SSL_SESSION_free(v10);
    return v6;
  }

  v67 = (_BYTE *)v63[0];
  timer = nullptr;
  v61 = 0;
  if ( !d2i_ASN1_INTEGER(&v54, v63, v65) )
  {
    v9 = 395;
    v8 = v64;
    v69 = 395;
    goto LABEL_xB23E;
  }

  v12 = (_BYTE *)v63[0];
  v13 = &v67[v65 - v63[0]];
  v65 = (size_t)v13;
  if ( timer )
  {
    CRYPTO_free(timer);
    v12 = (_BYTE *)v63[0];
    v13 = (_BYTE *)v65;
    timer = nullptr;
    v61 = 0;
  }

  v67 = v12;
  if ( !d2i_ASN1_INTEGER(&v54, v63, v13) )
  {
    v9 = 403;
    v8 = v64;
    v69 = 403;
    goto LABEL_xB23E;
  }

  v65 += (size_t)&v67[-v63[0]];
  v14 = ASN1_INTEGER_get(v54);
  v15 = timer;
  *v6 = v14;
  if ( v15 )
  {
    CRYPTO_free(v15);
    timer = nullptr;
    v61 = 0;
  }

  v67 = (_BYTE *)v63[0];
  src = nullptr;
  n = 0;
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v65) )
  {
    v9 = 414;
    v8 = v64;
    v69 = 414;
    goto LABEL_xB23E;
  }

  v16 = (_BYTE *)v63[0];
  v17 = &v67[v65 - v63[0]];
  v65 = (size_t)v17;
  if ( v14 == 2 )
  {
    if ( n != 3 )
    {
      v8 = 137;
      v9 = 418;
      v64 = 137;
      v69 = 418;
      goto LABEL_xB23E;
    }

    v19 = *((unsigned __int8 *)src + 2)
        | 0x2000000
        | (*(unsigned __int8 *)src << 16)
        | (*((unsigned __int8 *)src + 1) << 8);
  }
  else
  {
    v18 = v14 >> 8 == 3;
    if ( v14 >> 8 != 3 )
    {
      v18 = v14 >> 8 == 254;
    }

    if ( !v18 && v14 != 256 )
    {
      v8 = 254;
      v9 = 436;
      v64 = 254;
      v69 = 436;
      goto LABEL_xB23E;
    }

    if ( n != 2 )
    {
      v8 = 137;
      v9 = 429;
      v64 = 137;
      v69 = 429;
      goto LABEL_xB23E;
    }

    v19 = *((unsigned __int8 *)src + 1) | 0x3000000 | (*(unsigned __int8 *)src << 8);
  }

  v6[46] = v19;
  v6[45] = 0;
  v67 = v16;
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v17) )
  {
    v9 = 443;
    v8 = v64;
    v69 = 443;
    goto LABEL_xB23E;
  }

  v20 = n;
  v21 = v67;
  v22 = v63[0];
  v23 = v65;
  v24 = (int)n <= 32;
  if ( (int)n > 32 )
  {
    v20 = 32;
  }

  v6[17] = v20;
  v25 = &v21[v23 - v22];
  if ( !v24 )
  {
    n = v20;
  }

  v65 = (size_t)v25;
  memcpy(v6 + 18, src, v20);
  v67 = (_BYTE *)v63[0];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v65) )
  {
    v9 = 458;
    v8 = v64;
    v69 = 458;
    goto LABEL_xB23E;
  }

  v26 = n;
  v27 = src;
  if ( (int)n >= 48 )
  {
    v26 = 48;
  }

  v65 += (size_t)&v67[-v63[0]];
  v6[4] = v26;
  memcpy(v6 + 5, v27, v26);
  v28 = v65;
  n = 0;
  if ( v65 )
  {
    v29 = *(unsigned __int8 *)v63[0];
    if ( (v29 & 0xFFFFFFDF) == 128 )
    {
      *(_BYTE *)v63[0] = v29 & 0x20 | 4;
      v67 = (_BYTE *)v63[0];
      if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v65) )
      {
        v69 = 484;
        *v67 = v29;
        v9 = v69;
        v8 = v64;
        goto LABEL_xB23E;
      }

      v65 += (size_t)&v67[-v63[0]];
      *v67 = v29;
      v28 = n;
      if ( (int)n >= 8 )
      {
        v28 = 8;
      }
    }
    else
    {
      v28 = 0;
    }
  }

  v6[1] = v28;
  memcpy(v6 + 2, src, v28);
  if ( src )
  {
    CRYPTO_free(src);
  }

  v61 = 0;
  if ( v65 && *(unsigned __int8 *)v63[0] == 161 )
  {
    v67 = (_BYTE *)v63[0];
    object = ASN1_get_object(v63, &v58, v56, v57, v65);
    if ( (object & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 494;

LABEL_xB73A:
      v8 = v64;
      v9 = 494;
      goto LABEL_xB23E;
    }

    if ( object == 33 )
    {
      v58 = (int)&v67[v65 - v63[0] - 2];
      if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
      {
        v58 = (int)&v67[v65 - v63[0]];
        if ( !ASN1_const_check_infinite_end(v63, v58) )
        {
          v64 = 63;
          v69 = 494;
          goto LABEL_xB73A;
        }

LABEL_xB7F6:
        v65 += (size_t)&v67[-v63[0]];
        goto LABEL_xB43C;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xB7F6;
    }

    v69 = 494;
    goto LABEL_xB73A;
  }

LABEL_xB43C:
  if ( timer )
  {
    v6[43] = ASN1_INTEGER_get(v54);
    CRYPTO_free(timer);
    timer = nullptr;
  }
  else
  {
    v6[43] = time(nullptr);
  }

  v61 = 0;
  if ( v65 && *(unsigned __int8 *)v63[0] == 162 )
  {
    v67 = (_BYTE *)v63[0];
    v41 = ASN1_get_object(v63, &v58, v56, v57, v65);
    if ( (v41 & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 504;

LABEL_xB760:
      v8 = v64;
      v9 = 504;
      goto LABEL_xB23E;
    }

    if ( v41 == 33 )
    {
      v58 = (int)&v67[v65 - v63[0] - 2];
      if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
      {
        v58 = (int)&v67[v65 - v63[0]];
        if ( !ASN1_const_check_infinite_end(v63, v58) )
        {
          v64 = 63;
          v69 = 504;
          goto LABEL_xB760;
        }

LABEL_xB7D2:
        v65 += (size_t)&v67[-v63[0]];
        goto LABEL_xB46A;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xB7D2;
    }

    v69 = 504;
    goto LABEL_xB760;
  }

LABEL_xB46A:
  if ( timer )
  {
    v6[42] = ASN1_INTEGER_get(v54);
    CRYPTO_free(timer);
    timer = nullptr;
    v61 = 0;
  }
  else
  {
    v6[42] = 3;
  }

  v30 = v6[39];
  if ( v30 )
  {
    X509_free(v30);
    v6[39] = 0;
  }

  v31 = (_BYTE *)v65;
  v32 = (_BYTE *)v65;
  if ( !v65 )
  {
    n = 0;
    src = nullptr;
    goto LABEL_xB4BC;
  }

  v33 = (unsigned __int8 *)v63[0];
  if ( *(unsigned __int8 *)v63[0] != 163 )
  {
    n = 0;
    src = nullptr;
    goto LABEL_xB4B4;
  }

  v67 = (_BYTE *)v63[0];
  v43 = ASN1_get_object(v63, &v58, v56, v57, v65);
  if ( (v43 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 517;

LABEL_xB7AC:
    v8 = v64;
    v9 = 517;
    goto LABEL_xB23E;
  }

  if ( v43 != 33 )
  {
    if ( d2i_X509(v6 + 39, v63, v58) )
    {
      goto LABEL_xB81C;
    }

LABEL_xBE76:
    v69 = 517;
    goto LABEL_xB7AC;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_X509(v6 + 39, v63, v58) )
  {
    goto LABEL_xBE76;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 517;
    goto LABEL_xB7AC;
  }

LABEL_xB81C:
  v33 = (unsigned __int8 *)v63[0];
  n = 0;
  src = nullptr;
  v32 = &v67[v65 - v63[0]];
  v65 = (size_t)v32;
  v31 = v32;
  if ( !v32 )
  {
    goto LABEL_xB4BC;
  }

LABEL_xB4B4:
  if ( *v33 != 164 )
  {
LABEL_xB4BC:
    v6[26] = 0;
    goto LABEL_xB4C0;
  }

  v67 = v33;
  v42 = ASN1_get_object(v63, &v58, v56, v57, v32);
  if ( (v42 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 521;

LABEL_xB786:
    v8 = v64;
    v9 = 521;
    goto LABEL_xB23E;
  }

  if ( v42 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xB84E;
    }

LABEL_xBEA0:
    v69 = 521;
    goto LABEL_xB786;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBEA0;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 521;
    goto LABEL_xB786;
  }

LABEL_xB84E:
  v44 = src;
  v32 = &v67[v65 - v63[0]];
  v65 = (size_t)v32;
  v31 = v32;
  if ( !src )
  {
    goto LABEL_xB4BC;
  }

  v45 = n;
  if ( (int)n > 32 )
  {
    v8 = 271;
    v9 = 526;
    v64 = 271;
    v69 = 526;
    goto LABEL_xB23E;
  }

  v6[26] = n;
  memcpy(v6 + 27, v44, v45);
  CRYPTO_free(src);
  v31 = (_BYTE *)v65;
  src = nullptr;
  n = 0;
  v32 = (_BYTE *)v65;

LABEL_xB4C0:
  v61 = 0;
  if ( v32 && *(unsigned __int8 *)v63[0] == 165 )
  {
    v67 = (_BYTE *)v63[0];
    v46 = ASN1_get_object(v63, &v58, v56, v57, v32);
    if ( (v46 & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 539;

LABEL_xB8B4:
      v8 = v64;
      v9 = 539;
      goto LABEL_xB23E;
    }

    if ( v46 == 33 )
    {
      v58 = (int)&v67[v65 - v63[0] - 2];
      if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
      {
        v58 = (int)&v67[v65 - v63[0]];
        if ( !ASN1_const_check_infinite_end(v63, v58) )
        {
          v64 = 63;
          v69 = 539;
          goto LABEL_xB8B4;
        }

LABEL_xBB98:
        v31 = &v67[v65 - v63[0]];
        v65 = (size_t)v31;
        goto LABEL_xB4D0;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xBB98;
    }

    v69 = 539;
    goto LABEL_xB8B4;
  }

LABEL_xB4D0:
  if ( timer )
  {
    v6[40] = ASN1_INTEGER_get(v54);
    CRYPTO_free(timer);
    v31 = (_BYTE *)v65;
    timer = nullptr;
    v61 = 0;
  }
  else
  {
    v6[40] = 0;
  }

  v34 = v31;
  n = 0;
  src = nullptr;
  if ( !v31 || *(unsigned __int8 *)v63[0] != 166 )
  {
    goto LABEL_xB4FE;
  }

  v67 = (_BYTE *)v63[0];
  v37 = ASN1_get_object(v63, &v58, v56, v57, v31);
  if ( (v37 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 551;

LABEL_xB638:
    v8 = v64;
    v9 = 551;
    goto LABEL_xB23E;
  }

  if ( v37 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xB9FA;
    }

LABEL_xBE6C:
    v69 = 551;
    goto LABEL_xB638;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE6C;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 551;
    goto LABEL_xB638;
  }

LABEL_xB9FA:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( src )
  {
    v6[52] = BUF_strndup(src, n);
    CRYPTO_free(src);
    v31 = (_BYTE *)v65;
    v34 = (_BYTE *)v65;
    goto LABEL_xB504;
  }

LABEL_xB4FE:
  v6[52] = 0;

LABEL_xB504:
  n = 0;
  src = nullptr;
  if ( !v34 || *(unsigned __int8 *)v63[0] != 167 )
  {
    goto LABEL_xB510;
  }

  v67 = (_BYTE *)v63[0];
  v38 = ASN1_get_object(v63, &v58, v56, v57, v34);
  if ( (v38 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 564;

LABEL_xB66A:
    v8 = v64;
    v9 = 564;
    goto LABEL_xB23E;
  }

  if ( v38 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xBA4A;
    }

LABEL_xBE7E:
    v69 = 564;
    goto LABEL_xB66A;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE7E;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 564;
    goto LABEL_xB66A;
  }

LABEL_xBA4A:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( src )
  {
    v6[35] = BUF_strndup(src, n);
    CRYPTO_free(src);
    v31 = (_BYTE *)v65;
    v34 = (_BYTE *)v65;
    goto LABEL_xB516;
  }

LABEL_xB510:
  v6[35] = 0;

LABEL_xB516:
  n = 0;
  src = nullptr;
  if ( !v34 || *(unsigned __int8 *)v63[0] != 168 )
  {
    goto LABEL_xB522;
  }

  v67 = (_BYTE *)v63[0];
  v39 = ASN1_get_object(v63, &v58, v56, v57, v34);
  if ( (v39 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 575;

LABEL_xB69C:
    v8 = v64;
    v9 = 575;
    goto LABEL_xB23E;
  }

  if ( v39 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xBB52;
    }

LABEL_xBE90:
    v69 = 575;
    goto LABEL_xB69C;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE90;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 575;
    goto LABEL_xB69C;
  }

LABEL_xBB52:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( src )
  {
    v6[36] = BUF_strndup(src, n);
    CRYPTO_free(src);
    v31 = (_BYTE *)v65;
    src = nullptr;
    n = 0;
    v34 = (_BYTE *)v65;
    goto LABEL_xB528;
  }

LABEL_xB522:
  v6[36] = 0;

LABEL_xB528:
  v61 = 0;
  if ( v34 && *(unsigned __int8 *)v63[0] == 169 )
  {
    v67 = (_BYTE *)v63[0];
    v50 = ASN1_get_object(v63, &v58, v56, v57, v34);
    if ( (v50 & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 587;

LABEL_xB954:
      v8 = v64;
      v9 = 587;
      goto LABEL_xB23E;
    }

    if ( v50 == 33 )
    {
      v58 = (int)&v67[v65 - v63[0] - 2];
      if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
      {
        v58 = (int)&v67[v65 - v63[0]];
        if ( !ASN1_const_check_infinite_end(v63, v58) )
        {
          v64 = 63;
          v69 = 587;
          goto LABEL_xB954;
        }

LABEL_xBC40:
        v31 = &v67[v65 - v63[0]];
        v65 = (size_t)v31;
        goto LABEL_xB538;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xBC40;
    }

    v69 = 587;
    goto LABEL_xB954;
  }

LABEL_xB538:
  if ( timer )
  {
    v6[59] = ASN1_INTEGER_get(v54);
    CRYPTO_free(timer);
    v31 = (_BYTE *)v65;
    timer = nullptr;
    v61 = 0;
  }

  else if ( v6[58] && v6[17] )
  {
    v6[59] = -1;
  }
  else
  {
    v6[59] = 0;
  }

  v35 = v31;
  n = 0;
  src = nullptr;
  if ( !v31 )
  {
    v6[57] = 0;

LABEL_xB6B2:
    n = 0;
    src = nullptr;
    goto LABEL_xB592;
  }

  v36 = (unsigned __int8 *)v63[0];
  if ( *(unsigned __int8 *)v63[0] != 170 )
  {
    v6[57] = 0;
    n = 0;
    src = nullptr;
    goto LABEL_xB57A;
  }

  v67 = (_BYTE *)v63[0];
  v49 = ASN1_get_object(v63, &v58, v56, v57, v31);
  if ( (v49 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 599;

LABEL_xB92C:
    v8 = v64;
    v9 = 599;
    goto LABEL_xB23E;
  }

  if ( v49 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xBB14;
    }

LABEL_xBE98:
    v69 = 599;
    goto LABEL_xB92C;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE98;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 599;
    goto LABEL_xB92C;
  }

LABEL_xBB14:
  v36 = (unsigned __int8 *)v63[0];
  v52 = src;
  v35 = &v67[v65 - v63[0]];
  v65 = (size_t)v35;
  if ( src )
  {
    v6[58] = n;
  }

  v6[57] = v52;
  n = 0;
  src = nullptr;
  if ( !v35 )
  {
    goto LABEL_xB6B2;
  }

LABEL_xB57A:
  if ( *v36 != 171 )
  {
    n = 0;
    src = nullptr;
    goto LABEL_xB58A;
  }

  v67 = v36;
  v47 = ASN1_get_object(v63, &v58, v56, v57, v35);
  if ( (v47 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 611;

LABEL_xB8DC:
    v8 = v64;
    v9 = 611;
    goto LABEL_xB23E;
  }

  if ( v47 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xBAD2;
    }

LABEL_xBE64:
    v69 = 611;
    goto LABEL_xB8DC;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE64;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 611;
    goto LABEL_xB8DC;
  }

LABEL_xBAD2:
  v51 = src;
  v35 = &v67[v65 - v63[0]];
  v65 = (size_t)v35;
  if ( src )
  {
    v6[44] = *(unsigned __int8 *)src;
    CRYPTO_free(v51);
    v35 = (_BYTE *)v65;
  }

  n = 0;
  src = nullptr;
  if ( !v35 )
  {
    goto LABEL_xB592;
  }

  v36 = (unsigned __int8 *)v63[0];

LABEL_xB58A:
  if ( *v36 != 172 )
  {
LABEL_xB592:
    v6[60] = 0;
    goto LABEL_xB598;
  }

  v67 = v36;
  v48 = ASN1_get_object(v63, &v58, v56, v57, v35);
  if ( (v48 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 622;

LABEL_xB904:
    v8 = v64;
    v9 = 622;
    goto LABEL_xB23E;
  }

  if ( v48 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
    {
      goto LABEL_xBBBC;
    }

LABEL_xBE88:
    v69 = 622;
    goto LABEL_xB904;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&p_n, v63, v58) )
  {
    goto LABEL_xBE88;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 622;
    goto LABEL_xB904;
  }

LABEL_xBBBC:
  v65 += (size_t)&v67[-v63[0]];
  if ( !src )
  {
    goto LABEL_xB592;
  }

  v6[60] = BUF_strndup(src, n);
  CRYPTO_free(src);
  src = nullptr;
  n = 0;

LABEL_xB598:
  if ( !asn1_const_Finish(v63) )
  {
    v9 = 632;
    v8 = v64;
    v69 = 632;
    goto LABEL_xB23E;
  }

  *a2 = v63[0];
  if ( a1 )
  {
    *a1 = v6;
  }

  return v6;
}
