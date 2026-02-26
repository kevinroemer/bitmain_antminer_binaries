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
  void *v15; // r0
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
  int *v55; // [sp+18h] [bp-64h] BYREF
  char v56[4]; // [sp+1Ch] [bp-60h] BYREF
  char v57[4]; // [sp+20h] [bp-5Ch] BYREF
  int v58; // [sp+24h] [bp-58h] BYREF
  int v59; // [sp+28h] [bp-54h] BYREF
  void *v60; // [sp+30h] [bp-4Ch]
  int v61; // [sp+3Ch] [bp-40h] BYREF
  void *ptr; // [sp+44h] [bp-38h]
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
  v55 = &v59;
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

LABEL_xDD7E:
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
  ptr = nullptr;
  v61 = 0;
  if ( !d2i_ASN1_INTEGER(&v54, v63, v65) )
  {
    v9 = 395;
    v8 = v64;
    v69 = 395;
    goto LABEL_xDD7E;
  }

  v12 = (_BYTE *)v63[0];
  v13 = &v67[v65 - v63[0]];
  v65 = (size_t)v13;
  if ( ptr )
  {
    CRYPTO_free(ptr);
    v12 = (_BYTE *)v63[0];
    v13 = (_BYTE *)v65;
    ptr = nullptr;
    v61 = 0;
  }

  v67 = v12;
  if ( !d2i_ASN1_INTEGER(&v54, v63, v13) )
  {
    v9 = 403;
    v8 = v64;
    v69 = 403;
    goto LABEL_xDD7E;
  }

  v65 += (size_t)&v67[-v63[0]];
  v14 = ASN1_INTEGER_get(v54);
  v15 = ptr;
  *v6 = v14;
  if ( v15 )
  {
    CRYPTO_free(v15);
    ptr = nullptr;
    v61 = 0;
  }

  v67 = (_BYTE *)v63[0];
  v60 = nullptr;
  v59 = 0;
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v65) )
  {
    v9 = 414;
    v8 = v64;
    v69 = 414;
    goto LABEL_xDD7E;
  }

  v16 = (_BYTE *)v63[0];
  v17 = &v67[v65 - v63[0]];
  v65 = (size_t)v17;
  if ( v14 == 2 )
  {
    if ( v59 != 3 )
    {
      v8 = 137;
      v9 = 418;
      v64 = 137;
      v69 = 418;
      goto LABEL_xDD7E;
    }

    v19 = *((unsigned __int8 *)v60 + 2)
        | 0x2000000
        | (*(unsigned __int8 *)v60 << 16)
        | (*((unsigned __int8 *)v60 + 1) << 8);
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
      goto LABEL_xDD7E;
    }

    if ( v59 != 2 )
    {
      v8 = 137;
      v9 = 429;
      v64 = 137;
      v69 = 429;
      goto LABEL_xDD7E;
    }

    v19 = *((unsigned __int8 *)v60 + 1) | 0x3000000 | (*(unsigned __int8 *)v60 << 8);
  }

  v6[46] = v19;
  v6[45] = 0;
  v67 = v16;
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v17) )
  {
    v9 = 443;
    v8 = v64;
    v69 = 443;
    goto LABEL_xDD7E;
  }

  v20 = v59;
  v21 = v67;
  v22 = v63[0];
  v23 = v65;
  v24 = v59 <= 32;
  if ( v59 > 32 )
  {
    v20 = 32;
  }

  v6[17] = v20;
  v25 = &v21[v23 - v22];
  if ( !v24 )
  {
    v59 = v20;
  }

  v65 = (size_t)v25;
  sub_4B2D8(v6 + 18, v60, v20);
  v67 = (_BYTE *)v63[0];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v65) )
  {
    v9 = 458;
    v8 = v64;
    v69 = 458;
    goto LABEL_xDD7E;
  }

  v26 = v59;
  v27 = v60;
  if ( v59 >= 48 )
  {
    v26 = 48;
  }

  v65 += (size_t)&v67[-v63[0]];
  v6[4] = v26;
  sub_4B2D8(v6 + 5, v27, v26);
  v28 = v65;
  v59 = 0;
  if ( v65 )
  {
    v29 = *(unsigned __int8 *)v63[0];
    if ( (v29 & 0xFFFFFFDF) == 128 )
    {
      *(_BYTE *)v63[0] = v29 & 0x20 | 4;
      v67 = (_BYTE *)v63[0];
      if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v65) )
      {
        v69 = 484;
        *v67 = v29;
        v9 = v69;
        v8 = v64;
        goto LABEL_xDD7E;
      }

      v65 += (size_t)&v67[-v63[0]];
      *v67 = v29;
      v28 = v59;
      if ( v59 >= 8 )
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
  sub_4B2D8(v6 + 2, v60, v28);
  if ( v60 )
  {
    CRYPTO_free(v60);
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

LABEL_xE27A:
      v8 = v64;
      v9 = 494;
      goto LABEL_xDD7E;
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
          goto LABEL_xE27A;
        }

LABEL_xE336:
        v65 += (size_t)&v67[-v63[0]];
        goto LABEL_xDF7C;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xE336;
    }

    v69 = 494;
    goto LABEL_xE27A;
  }

LABEL_xDF7C:
  if ( ptr )
  {
    v6[43] = ASN1_INTEGER_get(v54);
    CRYPTO_free(ptr);
    ptr = nullptr;
  }
  else
  {
    v6[43] = sub_4B444(nullptr);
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

LABEL_xE2A0:
      v8 = v64;
      v9 = 504;
      goto LABEL_xDD7E;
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
          goto LABEL_xE2A0;
        }

LABEL_xE312:
        v65 += (size_t)&v67[-v63[0]];
        goto LABEL_xDFAA;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xE312;
    }

    v69 = 504;
    goto LABEL_xE2A0;
  }

LABEL_xDFAA:
  if ( ptr )
  {
    v6[42] = ASN1_INTEGER_get(v54);
    CRYPTO_free(ptr);
    ptr = nullptr;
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
    v59 = 0;
    v60 = nullptr;
    goto LABEL_xDFFC;
  }

  v33 = (unsigned __int8 *)v63[0];
  if ( *(unsigned __int8 *)v63[0] != 163 )
  {
    v59 = 0;
    v60 = nullptr;
    goto LABEL_xDFF4;
  }

  v67 = (_BYTE *)v63[0];
  v43 = ASN1_get_object(v63, &v58, v56, v57, v65);
  if ( (v43 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 517;

LABEL_xE2EC:
    v8 = v64;
    v9 = 517;
    goto LABEL_xDD7E;
  }

  if ( v43 != 33 )
  {
    if ( d2i_X509(v6 + 39, v63, v58) )
    {
      goto LABEL_xE35C;
    }

LABEL_xE9B6:
    v69 = 517;
    goto LABEL_xE2EC;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_X509(v6 + 39, v63, v58) )
  {
    goto LABEL_xE9B6;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 517;
    goto LABEL_xE2EC;
  }

LABEL_xE35C:
  v33 = (unsigned __int8 *)v63[0];
  v59 = 0;
  v60 = nullptr;
  v32 = &v67[v65 - v63[0]];
  v65 = (size_t)v32;
  v31 = v32;
  if ( !v32 )
  {
    goto LABEL_xDFFC;
  }

LABEL_xDFF4:
  if ( *v33 != 164 )
  {
LABEL_xDFFC:
    v6[26] = 0;
    goto LABEL_xE000;
  }

  v67 = v33;
  v42 = ASN1_get_object(v63, &v58, v56, v57, v32);
  if ( (v42 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 521;

LABEL_xE2C6:
    v8 = v64;
    v9 = 521;
    goto LABEL_xDD7E;
  }

  if ( v42 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE38E;
    }

LABEL_xE9E0:
    v69 = 521;
    goto LABEL_xE2C6;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9E0;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 521;
    goto LABEL_xE2C6;
  }

LABEL_xE38E:
  v44 = v60;
  v32 = &v67[v65 - v63[0]];
  v65 = (size_t)v32;
  v31 = v32;
  if ( !v60 )
  {
    goto LABEL_xDFFC;
  }

  v45 = v59;
  if ( v59 > 32 )
  {
    v8 = 271;
    v9 = 526;
    v64 = 271;
    v69 = 526;
    goto LABEL_xDD7E;
  }

  v6[26] = v59;
  sub_4B2D8(v6 + 27, v44, v45);
  CRYPTO_free(v60);
  v31 = (_BYTE *)v65;
  v60 = nullptr;
  v59 = 0;
  v32 = (_BYTE *)v65;

LABEL_xE000:
  v61 = 0;
  if ( v32 && *(unsigned __int8 *)v63[0] == 165 )
  {
    v67 = (_BYTE *)v63[0];
    v46 = ASN1_get_object(v63, &v58, v56, v57, v32);
    if ( (v46 & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 539;

LABEL_xE3F4:
      v8 = v64;
      v9 = 539;
      goto LABEL_xDD7E;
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
          goto LABEL_xE3F4;
        }

LABEL_xE6D8:
        v31 = &v67[v65 - v63[0]];
        v65 = (size_t)v31;
        goto LABEL_xE010;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xE6D8;
    }

    v69 = 539;
    goto LABEL_xE3F4;
  }

LABEL_xE010:
  if ( ptr )
  {
    v6[40] = ASN1_INTEGER_get(v54);
    CRYPTO_free(ptr);
    v31 = (_BYTE *)v65;
    ptr = nullptr;
    v61 = 0;
  }
  else
  {
    v6[40] = 0;
  }

  v34 = v31;
  v59 = 0;
  v60 = nullptr;
  if ( !v31 || *(unsigned __int8 *)v63[0] != 166 )
  {
    goto LABEL_xE03E;
  }

  v67 = (_BYTE *)v63[0];
  v37 = ASN1_get_object(v63, &v58, v56, v57, v31);
  if ( (v37 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 551;

LABEL_xE178:
    v8 = v64;
    v9 = 551;
    goto LABEL_xDD7E;
  }

  if ( v37 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE53A;
    }

LABEL_xE9AC:
    v69 = 551;
    goto LABEL_xE178;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9AC;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 551;
    goto LABEL_xE178;
  }

LABEL_xE53A:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( v60 )
  {
    v6[52] = BUF_strndup(v60, v59);
    CRYPTO_free(v60);
    v31 = (_BYTE *)v65;
    v34 = (_BYTE *)v65;
    goto LABEL_xE044;
  }

LABEL_xE03E:
  v6[52] = 0;

LABEL_xE044:
  v59 = 0;
  v60 = nullptr;
  if ( !v34 || *(unsigned __int8 *)v63[0] != 167 )
  {
    goto LABEL_xE050;
  }

  v67 = (_BYTE *)v63[0];
  v38 = ASN1_get_object(v63, &v58, v56, v57, v34);
  if ( (v38 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 564;

LABEL_xE1AA:
    v8 = v64;
    v9 = 564;
    goto LABEL_xDD7E;
  }

  if ( v38 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE58A;
    }

LABEL_xE9BE:
    v69 = 564;
    goto LABEL_xE1AA;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9BE;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 564;
    goto LABEL_xE1AA;
  }

LABEL_xE58A:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( v60 )
  {
    v6[35] = BUF_strndup(v60, v59);
    CRYPTO_free(v60);
    v31 = (_BYTE *)v65;
    v34 = (_BYTE *)v65;
    goto LABEL_xE056;
  }

LABEL_xE050:
  v6[35] = 0;

LABEL_xE056:
  v59 = 0;
  v60 = nullptr;
  if ( !v34 || *(unsigned __int8 *)v63[0] != 168 )
  {
    goto LABEL_xE062;
  }

  v67 = (_BYTE *)v63[0];
  v39 = ASN1_get_object(v63, &v58, v56, v57, v34);
  if ( (v39 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 575;

LABEL_xE1DC:
    v8 = v64;
    v9 = 575;
    goto LABEL_xDD7E;
  }

  if ( v39 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE692;
    }

LABEL_xE9D0:
    v69 = 575;
    goto LABEL_xE1DC;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9D0;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 575;
    goto LABEL_xE1DC;
  }

LABEL_xE692:
  v34 = &v67[v65 - v63[0]];
  v65 = (size_t)v34;
  v31 = v34;
  if ( v60 )
  {
    v6[36] = BUF_strndup(v60, v59);
    CRYPTO_free(v60);
    v31 = (_BYTE *)v65;
    v60 = nullptr;
    v59 = 0;
    v34 = (_BYTE *)v65;
    goto LABEL_xE068;
  }

LABEL_xE062:
  v6[36] = 0;

LABEL_xE068:
  v61 = 0;
  if ( v34 && *(unsigned __int8 *)v63[0] == 169 )
  {
    v67 = (_BYTE *)v63[0];
    v50 = ASN1_get_object(v63, &v58, v56, v57, v34);
    if ( (v50 & 0x80) != 0 )
    {
      v64 = 59;
      v69 = 587;

LABEL_xE494:
      v8 = v64;
      v9 = 587;
      goto LABEL_xDD7E;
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
          goto LABEL_xE494;
        }

LABEL_xE780:
        v31 = &v67[v65 - v63[0]];
        v65 = (size_t)v31;
        goto LABEL_xE078;
      }
    }

    else if ( d2i_ASN1_INTEGER(&v54, v63, v58) )
    {
      goto LABEL_xE780;
    }

    v69 = 587;
    goto LABEL_xE494;
  }

LABEL_xE078:
  if ( ptr )
  {
    v6[59] = ASN1_INTEGER_get(v54);
    CRYPTO_free(ptr);
    v31 = (_BYTE *)v65;
    ptr = nullptr;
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
  v59 = 0;
  v60 = nullptr;
  if ( !v31 )
  {
    v6[57] = 0;

LABEL_xE1F2:
    v59 = 0;
    v60 = nullptr;
    goto LABEL_xE0D2;
  }

  v36 = (unsigned __int8 *)v63[0];
  if ( *(unsigned __int8 *)v63[0] != 170 )
  {
    v6[57] = 0;
    v59 = 0;
    v60 = nullptr;
    goto LABEL_xE0BA;
  }

  v67 = (_BYTE *)v63[0];
  v49 = ASN1_get_object(v63, &v58, v56, v57, v31);
  if ( (v49 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 599;

LABEL_xE46C:
    v8 = v64;
    v9 = 599;
    goto LABEL_xDD7E;
  }

  if ( v49 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE654;
    }

LABEL_xE9D8:
    v69 = 599;
    goto LABEL_xE46C;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9D8;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 599;
    goto LABEL_xE46C;
  }

LABEL_xE654:
  v36 = (unsigned __int8 *)v63[0];
  v52 = v60;
  v35 = &v67[v65 - v63[0]];
  v65 = (size_t)v35;
  if ( v60 )
  {
    v6[58] = v59;
  }

  v6[57] = v52;
  v59 = 0;
  v60 = nullptr;
  if ( !v35 )
  {
    goto LABEL_xE1F2;
  }

LABEL_xE0BA:
  if ( *v36 != 171 )
  {
    v59 = 0;
    v60 = nullptr;
    goto LABEL_xE0CA;
  }

  v67 = v36;
  v47 = ASN1_get_object(v63, &v58, v56, v57, v35);
  if ( (v47 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 611;

LABEL_xE41C:
    v8 = v64;
    v9 = 611;
    goto LABEL_xDD7E;
  }

  if ( v47 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE612;
    }

LABEL_xE9A4:
    v69 = 611;
    goto LABEL_xE41C;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9A4;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 611;
    goto LABEL_xE41C;
  }

LABEL_xE612:
  v51 = v60;
  v35 = &v67[v65 - v63[0]];
  v65 = (size_t)v35;
  if ( v60 )
  {
    v6[44] = *(unsigned __int8 *)v60;
    CRYPTO_free(v51);
    v35 = (_BYTE *)v65;
  }

  v59 = 0;
  v60 = nullptr;
  if ( !v35 )
  {
    goto LABEL_xE0D2;
  }

  v36 = (unsigned __int8 *)v63[0];

LABEL_xE0CA:
  if ( *v36 != 172 )
  {
LABEL_xE0D2:
    v6[60] = 0;
    goto LABEL_xE0D8;
  }

  v67 = v36;
  v48 = ASN1_get_object(v63, &v58, v56, v57, v35);
  if ( (v48 & 0x80) != 0 )
  {
    v64 = 59;
    v69 = 622;

LABEL_xE444:
    v8 = v64;
    v9 = 622;
    goto LABEL_xDD7E;
  }

  if ( v48 != 33 )
  {
    if ( d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
    {
      goto LABEL_xE6FC;
    }

LABEL_xE9C8:
    v69 = 622;
    goto LABEL_xE444;
  }

  v58 = (int)&v67[v65 - v63[0] - 2];
  if ( !d2i_ASN1_OCTET_STRING(&v55, v63, v58) )
  {
    goto LABEL_xE9C8;
  }

  v58 = (int)&v67[v65 - v63[0]];
  if ( !ASN1_const_check_infinite_end(v63, v58) )
  {
    v64 = 63;
    v69 = 622;
    goto LABEL_xE444;
  }

LABEL_xE6FC:
  v65 += (size_t)&v67[-v63[0]];
  if ( !v60 )
  {
    goto LABEL_xE0D2;
  }

  v6[60] = BUF_strndup(v60, v59);
  CRYPTO_free(v60);
  v60 = nullptr;
  v59 = 0;

LABEL_xE0D8:
  if ( !asn1_const_Finish(v63) )
  {
    v9 = 632;
    v8 = v64;
    v69 = 632;
    goto LABEL_xDD7E;
  }

  *a2 = v63[0];
  if ( a1 )
  {
    *a1 = v6;
  }

  return v6;
}
