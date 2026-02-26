int __fastcall Curl_sasl_continue(const char ***a1, int a2, const char *a3, _DWORD *a4)
{
  const char **v5; // r1
  int v8; // r6
  int v9; // r7
  const char *v11; // r7
  int v12; // r2
  int v13; // r0
  int v14; // r10
  char *v15; // r1
  int v16; // r0
  char *v17; // r1
  int v18; // r0
  size_t v19; // r0
  const char *v20; // r0
  int v21; // r1
  int v22; // r0
  const char *v23; // r9
  const char *v24; // r7
  int v25; // r0
  int v26; // r7
  char *v27; // r10
  char *v28; // r10
  size_t v29; // r11
  int v30; // r0
  int v31; // r0
  void *ptr; // [sp+3Ch] [bp-28h] BYREF
  char *s; // [sp+40h] [bp-24h] BYREF
  char *v34; // [sp+44h] [bp-20h] BYREF
  size_t v35; // [sp+48h] [bp-1Ch] BYREF
  size_t v36; // [sp+4Ch] [bp-18h] BYREF
  _BYTE v37[20]; // [sp+50h] [bp-14h] BYREF

  v5 = a1[1];
  v8 = *(_DWORD *)a2;
  ptr = nullptr;
  *a4 = 1;
  v34 = nullptr;
  v35 = 0;
  v36 = 0;
  if ( v5 != (const char **)16 )
  {
    if ( (unsigned int)v5 - 14 > 1 && (*a1)[1] != a3 )
    {
      v9 = 67;
      *a4 = 2;
      a1[1] = nullptr;
      return v9;
    }

    switch ( (unsigned int)v5 )
    {
      case 0u:
        v9 = 0;
        *a4 = 2;
        return v9;

      case 1u:
        v14 = 16;
        v9 = sasl_create_plain_message(v8, *(char **)(a2 + 288), *(const char **)(a2 + 292), (const char **)&ptr, &v36);
        goto LABEL_x2FE;

      case 2u:
        v14 = 3;
        v9 = sasl_create_login_message(v8, *(char **)(a2 + 288), (const char **)&ptr, &v36);
        goto LABEL_x2FE;

      case 3u:
        v17 = *(char **)(a2 + 292);
        v18 = v8;
        goto LABEL_x384;

      case 4u:
        v18 = v8;
        v17 = *(char **)(a2 + 288);

LABEL_x384:
        v14 = 16;
        v9 = sasl_create_login_message(v18, v17, (const char **)&ptr, &v36);
        goto LABEL_x2FE;

      case 5u:
        ((void (__fastcall *)(int, char **))(*a1)[6])(v8 + 1436, &s);
        v19 = strlen(s);
        v34 = nullptr;
        v35 = 0;
        if ( !v19 || *s == 61 )
        {
          v23 = *(const char **)(a2 + 288);
          v24 = *(const char **)(a2 + 292);
        }
        else
        {
          v9 = Curl_base64_decode(s, &v34, &v35);
          if ( v9 )
          {
            goto LABEL_x3DE;
          }

          v28 = v34;
          v23 = *(const char **)(a2 + 288);
          v24 = *(const char **)(a2 + 292);
          if ( v34 )
          {
            v29 = strlen(v34);
            strlen(v24);
            curlx_uztoui();
            v26 = Curl_HMAC_init(&Curl_HMAC_MD5, v24, v30);
            if ( !v26 )
            {
              goto LABEL_x63C;
            }

            if ( v29 )
            {
              curlx_uztoui();
              Curl_HMAC_update(v26, v28, v31);
            }

LABEL_x520:
            Curl_HMAC_final(v26, v37);
            v27 = curl_maprintf(
                    "%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
                    v23,
                    v37[0],
                    v37[1],
                    v37[2],
                    v37[3],
                    v37[4],
                    v37[5],
                    v37[6],
                    v37[7],
                    v37[8],
                    v37[9],
                    v37[10],
                    v37[11],
                    v37[12],
                    v37[13],
                    v37[14],
                    v37[15]);
            if ( v27 )
            {
              v9 = Curl_base64_encode(v8, v27, 0, (const char **)&ptr, &v36);
              Curl_cfree(v27);
              goto LABEL_x3DE;
            }

LABEL_x63C:
            v9 = 27;

LABEL_x3DE:
            v14 = 16;
            Curl_cfree(v34);

LABEL_x2FE:
            if ( v9 )
            {
              if ( v9 == 61 )
              {
                v14 = 15;
                v22 = ((int (__fastcall *)(int, __int16 *))(*a1)[5])(a2, &word_136778);
                v15 = (char *)ptr;
                v9 = v22;
              }
              else
              {
                v15 = (char *)ptr;

LABEL_x332:
                v14 = 0;
                *a4 = 2;
              }
            }
            else
            {
              v15 = (char *)ptr;
              if ( ptr )
              {
LABEL_x308:
                v16 = ((int (__fastcall *)(int))(*a1)[5])(a2);
                v15 = (char *)ptr;
                v9 = v16;
              }
            }

            Curl_cfree(v15);
            a1[1] = (const char **)v14;
            return v9;
          }
        }

        strlen(v24);
        curlx_uztoui();
        v26 = Curl_HMAC_init(&Curl_HMAC_MD5, v24, v25);
        if ( !v26 )
        {
          goto LABEL_x63C;
        }

        goto LABEL_x520;

      case 6u:
        v14 = 7;
        ((void (__fastcall *)(int, char **))(*a1)[6])(v8 + 1436, &s);
        v9 = Curl_sasl_create_digest_md5_message(
               v8,
               s,
               *(const char **)(a2 + 288),
               *(const char **)(a2 + 292),
               **a1,
               (const char **)&ptr,
               &v36);
        goto LABEL_x2FE;

      case 7u:
        v20 = &::ptr;
        goto LABEL_x428;

      case 8u:
        v14 = 9;
        v9 = Curl_sasl_create_ntlm_type1_message(
               *(_DWORD *)(a2 + 288),
               *(_DWORD *)(a2 + 292),
               a2 + 628,
               (const char **)&ptr,
               &v36);
        goto LABEL_x2FE;

      case 9u:
        ((void (__fastcall *)(int, char **))(*a1)[6])(v8 + 1436, &s);
        v9 = Curl_sasl_decode_ntlm_type2_message(v8, s, (_DWORD *)(a2 + 628));
        v14 = 16;
        if ( !v9 )
        {
          v9 = Curl_sasl_create_ntlm_type3_message(
                 v8,
                 *(const char **)(a2 + 288),
                 *(char **)(a2 + 292),
                 (_DWORD *)(a2 + 628),
                 (const char **)&ptr,
                 &v36);
        }

        goto LABEL_x2FE;

      case 13u:
        v21 = *(_DWORD *)(a2 + 288);
        if ( a1[4] == (const char **)256 )
        {
          v14 = 14;
          v9 = sasl_create_oauth_bearer_message(
                 v8,
                 v21,
                 *(_DWORD *)(a2 + 152),
                 *(_DWORD *)(a2 + 176),
                 *(_DWORD *)(a2 + 300),
                 (const char **)&ptr,
                 &v36);
        }
        else
        {
          v14 = 16;
          v9 = sasl_create_oauth_bearer_message(v8, v21, 0, 0, *(_DWORD *)(a2 + 300), (const char **)&ptr, &v36);
        }

        goto LABEL_x2FE;

      case 14u:
        if ( (*a1)[2] == a3 )
        {
          *a4 = 2;
          v9 = 0;
          a1[1] = nullptr;
          return v9;
        }

        if ( (*a1)[1] != a3 )
        {
          *a4 = 2;
          v9 = 67;
          a1[1] = nullptr;
          return v9;
        }

        v20 = "AQ==";

LABEL_x428:
        v15 = Curl_cstrdup(v20);
        ptr = v15;
        if ( v15 )
        {
          v14 = 16;
          goto LABEL_x308;
        }

        v9 = 27;
        goto LABEL_x332;

      case 15u:
        v12 = *((unsigned __int8 *)a1 + 22);
        a1[2] = (const char **)((unsigned int)a1[4] ^ (unsigned int)a1[2]);
        v13 = Curl_sasl_start((int)a1, a2, v12, a4);
        v14 = (int)a1[1];
        v9 = v13;
        goto LABEL_x2FE;

      default:
        Curl_failf(v8, "Unsupported SASL authentication mechanism");
        v9 = 1;
        v15 = (char *)ptr;
        goto LABEL_x332;
    }
  }

  v11 = (*a1)[2];
  *a4 = 2;
  a1[1] = nullptr;
  if ( v11 == a3 )
  {
    return 0;
  }
  else
  {
    return 67;
  }
}
