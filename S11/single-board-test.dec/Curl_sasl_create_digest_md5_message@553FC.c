int __fastcall Curl_sasl_create_digest_md5_message(
        int a1,
        char *s,
        const char *a3,
        const char *a4,
        const char *a5,
        const char **a6,
        size_t *a7)
{
  int v11; // r4
  char *v13; // r0
  char *v14; // r9
  int v15; // r1
  char *v16; // r3
  char *v17; // r11
  int v18; // t1
  unsigned __int8 *v19; // r3
  int v20; // r1
  unsigned __int8 *v21; // r4
  int v22; // r5
  int v23; // r3
  char *v24; // r4
  int v25; // t1
  int v26; // r11
  int v27; // r5
  int v28; // r4
  int v29; // r0
  int v30; // r4
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r8
  int v36; // r4
  int v37; // r0
  int v38; // r0
  _WORD *v39; // r0
  int v40; // r3
  char *v41; // r8
  int v42; // r11
  int v43; // r4
  int v44; // r0
  int v45; // r0
  _WORD *v46; // r0
  int v47; // r3
  int v48; // r0
  int v49; // r4
  int v50; // r11
  int v51; // r0
  int v52; // r0
  int v53; // r0
  int v54; // r0
  char *v55; // r0
  int v56; // r3
  char *v57; // r5
  unsigned __int8 *v58; // r3
  int v59; // r1
  void *ptr; // [sp+1Ch] [bp-210h] BYREF
  size_t v61; // [sp+20h] [bp-20Ch] BYREF
  char v62[8]; // [sp+24h] [bp-208h] BYREF
  char v63[12]; // [sp+2Ch] [bp-200h] BYREF
  char v64[16]; // [sp+38h] [bp-1F4h] BYREF
  _BYTE v65[16]; // [sp+48h] [bp-1E4h] BYREF
  _WORD v66[18]; // [sp+58h] [bp-1D4h] BYREF
  _WORD v67[18]; // [sp+7Ch] [bp-1B0h] BYREF
  char v68[36]; // [sp+A0h] [bp-18Ch] BYREF
  char v69[36]; // [sp+C4h] [bp-168h] BYREF
  char v70[64]; // [sp+E8h] [bp-144h] BYREF
  char s1[64]; // [sp+128h] [bp-104h] BYREF
  char sa[64]; // [sp+168h] [bp-C4h] BYREF
  char v73[132]; // [sp+1A8h] [bp-84h] BYREF

  strcpy(v63, "00000001");
  strcpy(v64, "AUTHENTICATE");
  strcpy(v62, "auth");
  ptr = nullptr;
  v61 = 0;
  if ( !strlen(s) )
  {
    return 61;
  }

  v11 = (unsigned __int8)*s;
  if ( v11 == 61 )
  {
    return v11;
  }

  v11 = Curl_base64_decode(s, &ptr, &v61);
  if ( v11 )
  {
    return v11;
  }

  if ( !ptr )
  {
    return 61;
  }

  if ( sasl_digest_get_key_value((const char *)ptr, "nonce=\"", (int)v70, 64, 34u) )
  {
    if ( !sasl_digest_get_key_value((const char *)ptr, "realm=\"", (int)v73, 128, 34u) )
    {
      v73[0] = 0;
    }

    if ( sasl_digest_get_key_value((const char *)ptr, "algorithm=", (int)s1, 64, 44u)
      && sasl_digest_get_key_value((const char *)ptr, "qop=\"", (int)sa, 64, 34u) )
    {
      Curl_cfree(ptr);
      if ( !strcmp(s1, "md5-sess") )
      {
        v13 = Curl_cstrdup(sa);
        v14 = v13;
        if ( !v13 )
        {
          return 27;
        }

        v15 = (unsigned __int8)*v13;
        if ( v15 == 44 )
        {
          v16 = v13 + 1;
          do
          {
            v17 = v16;
            v18 = (unsigned __int8)*v16++;
            v15 = v18;
          }
          while ( v18 == 44 );
        }
        else
        {
          v17 = v13;
        }

        v19 = (unsigned __int8 *)(v17 + 1);
        if ( !v15 )
        {
          goto LABEL_x5502;
        }

        while ( 1 )
        {
          v20 = *v19;
          v21 = v19++;
          if ( !v20 )
          {
            break;
          }

          v21 = v19;
          if ( v20 == 44 )
          {
            *(v19 - 1) = 0;
            break;
          }
        }

        if ( !v17 )
        {
LABEL_x5502:
          v11 = 61;
          Curl_cfree(v13);
          return v11;
        }

        v22 = 0;
        if ( !Curl_raw_equal(v17, "auth") )
        {
          goto LABEL_x586E;
        }

LABEL_x5562:
        v22 |= 1u;
        while ( 1 )
        {
          v23 = *v21;
          if ( v23 == 44 )
          {
            v24 = (char *)(v21 + 1);
            do
            {
              v17 = v24;
              v25 = (unsigned __int8)*v24++;
              v23 = v25;
            }
            while ( v25 == 44 );
          }
          else
          {
            v17 = (char *)v21;
          }

          if ( !v23 )
          {
            break;
          }

          v58 = (unsigned __int8 *)(v17 + 1);
          while ( 1 )
          {
            v59 = *v58;
            v21 = v58++;
            if ( !v59 )
            {
              break;
            }

            v21 = v58;
            if ( v59 == 44 )
            {
              *(v58 - 1) = 0;
              break;
            }
          }

          if ( !v17 )
          {
            break;
          }

          if ( Curl_raw_equal(v17, "auth") )
          {
            goto LABEL_x5562;
          }

LABEL_x586E:
          if ( Curl_raw_equal(v17, "auth-int") )
          {
            v22 |= 2u;
          }

          else if ( Curl_raw_equal(v17, "auth-conf") )
          {
            v22 |= 4u;
          }
        }

        Curl_cfree(v14);
        if ( (v22 & 1) != 0 )
        {
          v26 = Curl_rand(a1);
          v27 = Curl_rand(a1);
          v28 = Curl_rand(a1);
          v29 = Curl_rand(a1);
          curl_msnprintf((int)v69, 33, "%08x%08x%08x%08x", v26, v27, v28, v29);
          v30 = Curl_MD5_init(&Curl_DIGEST_MD5);
          if ( v30 )
          {
            strlen(a3);
            curlx_uztoui();
            Curl_MD5_update(v30, a3, v31);
            Curl_MD5_update(v30, &word_172A18, 1);
            strlen(v73);
            curlx_uztoui();
            Curl_MD5_update(v30, v73, v32);
            Curl_MD5_update(v30, &word_172A18, 1);
            strlen(a4);
            curlx_uztoui();
            Curl_MD5_update(v30, a4, v33);
            Curl_MD5_final(v30, v65);
            v34 = Curl_MD5_init(&Curl_DIGEST_MD5);
            v35 = v34;
            if ( v34 )
            {
              Curl_MD5_update(v34, v65, 16);
              v36 = 0;
              Curl_MD5_update(v35, &word_172A18, 1);
              strlen(v70);
              curlx_uztoui();
              Curl_MD5_update(v35, v70, v37);
              Curl_MD5_update(v35, &word_172A18, 1);
              strlen(v69);
              curlx_uztoui();
              Curl_MD5_update(v35, v69, v38);
              Curl_MD5_final(v35, v65);
              do
              {
                v39 = &v66[v36];
                v40 = (unsigned __int8)v65[v36++];
                curl_msnprintf((int)v39, 3, "%02x", v40);
              }
              while ( v36 != 16 );

              v41 = Curl_sasl_build_spn(a5, v73);
              if ( v41 )
              {
                v42 = Curl_MD5_init(&Curl_DIGEST_MD5);
                if ( !v42 )
                {
                  goto LABEL_x589C;
                }

                v43 = 0;
                strlen(v64);
                curlx_uztoui();
                Curl_MD5_update(v42, v64, v44);
                Curl_MD5_update(v42, &word_172A18, 1);
                strlen(v41);
                curlx_uztoui();
                Curl_MD5_update(v42, v41, v45);
                Curl_MD5_final(v42, v65);
                do
                {
                  v46 = &v67[v43];
                  v47 = (unsigned __int8)v65[v43++];
                  curl_msnprintf((int)v46, 3, "%02x", v47);
                }
                while ( v43 != 16 );

                v48 = Curl_MD5_init(&Curl_DIGEST_MD5);
                v49 = v48;
                if ( v48 )
                {
                  Curl_MD5_update(v48, v66, 32);
                  v50 = 0;
                  Curl_MD5_update(v49, &word_172A18, 1);
                  strlen(v70);
                  curlx_uztoui();
                  Curl_MD5_update(v49, v70, v51);
                  Curl_MD5_update(v49, &word_172A18, 1);
                  strlen(v63);
                  curlx_uztoui();
                  Curl_MD5_update(v49, v63, v52);
                  Curl_MD5_update(v49, &word_172A18, 1);
                  strlen(v69);
                  curlx_uztoui();
                  Curl_MD5_update(v49, v69, v53);
                  Curl_MD5_update(v49, &word_172A18, 1);
                  strlen(v62);
                  curlx_uztoui();
                  Curl_MD5_update(v49, v62, v54);
                  Curl_MD5_update(v49, &word_172A18, 1);
                  Curl_MD5_update(v49, v67, 32);
                  Curl_MD5_final(v49, v65);
                  do
                  {
                    v55 = &v68[2 * v50];
                    v56 = (unsigned __int8)v65[v50++];
                    curl_msnprintf((int)v55, 3, "%02x", v56);
                  }
                  while ( v50 != 16 );

                  v57 = curl_maprintf(
                          "username=\"%s\",realm=\"%s\",nonce=\"%s\",cnonce=\"%s\",nc=\"%s\",digest-uri=\"%s\",response=%s,qop=%s",
                          a3,
                          v73,
                          v70,
                          v69,
                          v63,
                          v41,
                          v68,
                          v62);
                  Curl_cfree(v41);
                  if ( v57 )
                  {
                    v11 = Curl_base64_encode(a1, v57, 0, a6, a7);
                    Curl_cfree(v57);
                    return v11;
                  }
                }
                else
                {
LABEL_x589C:
                  Curl_cfree(v41);
                }
              }
            }
          }

          return 27;
        }
      }

      return 61;
    }
  }

  v11 = 61;
  Curl_cfree(ptr);
  return v11;
}
