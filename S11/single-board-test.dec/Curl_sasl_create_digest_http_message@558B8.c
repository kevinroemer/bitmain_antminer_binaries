int __fastcall Curl_sasl_create_digest_http_message(
        int a1,
        const char *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        const char **a6,
        char **a7,
        size_t *a8)
{
  const char *v12; // r1
  char *v13; // r0
  char *v14; // r6
  char *v15; // r6
  char *v16; // r0
  char *v17; // r6
  int v18; // r3
  const char *v19; // r2
  size_t v20; // r0
  bool v21; // zf
  int v22; // t1
  const char *v23; // r0
  char *v24; // r8
  int v25; // r3
  const char *v26; // r5
  char *v27; // r2
  bool v28; // zf
  char v29; // t1
  const char *v30; // r2
  const char *v31; // r3
  char *v32; // r5
  const char *v33; // r2
  char *v34; // r8
  const char *v35; // r2
  char *v36; // r4
  int v37; // r6
  char *v39; // r0
  char *v40; // r6
  char *v41; // r3
  char *v42; // r0
  int v43; // r11
  int v44; // r10
  int v45; // r6
  int v46; // r0
  size_t v47; // r0
  const char *v48; // [sp+18h] [bp-ACh] BYREF
  size_t v49; // [sp+1Ch] [bp-A8h] BYREF
  _BYTE v50[16]; // [sp+20h] [bp-A4h] BYREF
  char v51[36]; // [sp+30h] [bp-94h] BYREF
  char v52[36]; // [sp+54h] [bp-70h] BYREF
  char v53[36]; // [sp+78h] [bp-4Ch] BYREF
  char s[40]; // [sp+9Ch] [bp-28h] BYREF

  v12 = a6[8];
  v48 = nullptr;
  v49 = 0;
  if ( !v12 )
  {
    a6[8] = (const char *)1;
  }

  if ( !a6[1] )
  {
    v43 = Curl_rand(a1);
    v44 = Curl_rand(a1);
    v45 = Curl_rand(a1);
    v46 = Curl_rand(a1);
    curl_msnprintf((int)s, 33, "%08x%08x%08x%08x", v43, v44, v45, v46);
    v47 = strlen(s);
    v37 = Curl_base64_encode(a1, s, v47, &v48, &v49);
    if ( v37 )
    {
      return v37;
    }

    a6[1] = v48;
  }

  v13 = curl_maprintf("%s:%s:%s", a2, a6[2], a3);
  v14 = v13;
  if ( !v13 )
  {
    return 27;
  }

  Curl_md5it(v50, v13);
  Curl_cfree(v14);
  sasl_digest_md5_to_ascii((int)v50, (int)v52);
  if ( a6[3] == (const char *)1 )
  {
    v39 = curl_maprintf("%s:%s:%s", v52, *a6, a6[1]);
    v40 = v39;
    if ( !v39 )
    {
      return 27;
    }

    Curl_md5it(v50, v39);
    Curl_cfree(v40);
    sasl_digest_md5_to_ascii((int)v50, (int)v52);
  }

  v15 = curl_maprintf("%s:%s", a4, a5);
  v16 = (char *)a6[6];
  if ( v16 )
  {
    if ( Curl_raw_equal(v16, "auth-int") )
    {
      v41 = curl_maprintf("%s:%s", v15, "d41d8cd98f00b204e9800998ecf8427e");
      v42 = v15;
      v15 = v41;
      Curl_cfree(v42);
    }
  }

  if ( !v15 )
  {
    return 27;
  }

  Curl_md5it(v50, v15);
  Curl_cfree(v15);
  sasl_digest_md5_to_ascii((int)v50, (int)v53);
  v17 = a6[6]
      ? curl_maprintf("%s:%s:%08x:%s:%s:%s", v52, *a6, a6[8], a6[1], a6[6], v53)
      : curl_maprintf("%s:%s:%s", v52, *a6, v53);
  if ( !v17 )
  {
    return 27;
  }

  Curl_md5it(v50, v17);
  Curl_cfree(v17);
  sasl_digest_md5_to_ascii((int)v50, (int)v51);
  v18 = *(unsigned __int8 *)a2;
  if ( *a2 )
  {
    v19 = a2;
    v20 = 1;
    do
    {
      v21 = v18 == 34;
      if ( v18 != 34 )
      {
        v21 = v18 == 92;
      }

      v22 = *(unsigned __int8 *)++v19;
      v18 = v22;
      if ( v21 )
      {
        v20 += 2;
      }
      else
      {
        ++v20;
      }
    }
    while ( v18 );
  }
  else
  {
    v20 = 1;
  }

  v23 = (const char *)Curl_cmalloc(v20);
  v24 = (char *)v23;
  if ( !v23 )
  {
    return 27;
  }

  v25 = *(unsigned __int8 *)a2;
  if ( *a2 )
  {
    v26 = a2 - 1;
    v27 = (char *)v23;
    do
    {
      v28 = v25 == 34;
      if ( v25 != 34 )
      {
        v28 = v25 == 92;
      }

      if ( v28 )
      {
        *v27++ = 92;
      }

      v29 = *++v26;
      *v27++ = v29;
      v25 = *((unsigned __int8 *)v26 + 1);
    }
    while ( v26[1] );
  }
  else
  {
    v27 = (char *)v23;
  }

  *v27 = 0;
  v30 = a6[2];
  v31 = *a6;
  if ( a6[6] )
  {
    v32 = curl_maprintf(
            "username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=%s, response=\"%s\"",
            v23,
            v30,
            v31,
            a5,
            a6[1],
            a6[8],
            a6[6],
            v51);
    if ( Curl_raw_equal(a6[6], "auth") )
    {
      ++a6[8];
    }
  }
  else
  {
    v32 = curl_maprintf(
            "username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\"",
            v23,
            v30,
            v31,
            a5,
            v51);
  }

  Curl_cfree(v24);
  if ( !v32 )
  {
    return 27;
  }

  v33 = a6[5];
  if ( v33 )
  {
    v34 = curl_maprintf("%s, opaque=\"%s\"", v32, v33);
    Curl_cfree(v32);
    if ( !v34 )
    {
      return 27;
    }

    v32 = v34;
  }

  v35 = a6[7];
  if ( v35 )
  {
    v36 = curl_maprintf("%s, algorithm=\"%s\"", v32, v35);
    Curl_cfree(v32);
    if ( v36 )
    {
      v32 = v36;
      goto LABEL_xA52;
    }

    return 27;
  }

LABEL_xA52:
  v37 = 0;
  *a7 = v32;
  *a8 = strlen(v32);
  return v37;
}
