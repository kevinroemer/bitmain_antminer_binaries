int __fastcall Curl_sasl_decode_digest_http_message(_BYTE *a1, int a2)
{
  void *v2; // r3
  int v4; // r8
  int v5; // r9
  _BYTE *v6; // r7
  int i; // r4
  char *v8; // r0
  int v9; // r4
  const unsigned __int16 **v10; // r0
  _BYTE *v11; // r3
  const unsigned __int16 *v12; // r1
  _BYTE *v13; // r5
  char *v14; // r0
  char *v16; // r0
  char *v17; // r0
  char *v18; // r5
  int v19; // r2
  char *v20; // r3
  char *v21; // r1
  int v22; // t1
  char *v23; // r3
  char *v24; // r0
  char *v25; // r11
  int v26; // r2
  int v27; // t1
  char *v28; // r10
  int v29; // r2
  char *v30; // r3
  int v31; // t1
  char *v32; // r3
  int v33; // r2
  int v34; // t1
  _BOOL4 v35; // r0
  char *v36; // r0
  char *v37; // r0
  void *v38; // [sp+0h] [bp-50Ch]
  _BYTE *v39; // [sp+4h] [bp-508h] BYREF
  char v40[256]; // [sp+8h] [bp-504h] BYREF
  char s[1028]; // [sp+108h] [bp-404h] BYREF

  v2 = *(void **)a2;
  v39 = a1;
  v4 = 0;
  v38 = v2;
  v5 = 0;
  Curl_sasl_digest_cleanup(a2);
  v6 = v39;
  while ( 1 )
  {
LABEL_xBCE:
    for ( i = (unsigned __int8)*v6; *v6; i = (unsigned __int8)*v6 )
    {
      if ( ((*_ctype_b_loc())[i] & 0x2000) == 0 )
      {
        break;
      }

      v39 = ++v6;
    }

    if ( !Curl_sasl_digest_get_pair((int)v6, v40, s, &v39) )
    {
      break;
    }

    if ( Curl_raw_equal(v40, (unsigned __int8 *)"nonce") )
    {
      Curl_cfree(*(void **)a2);
      v8 = Curl_cstrdup(s);
      *(_DWORD *)a2 = v8;
      if ( !v8 )
      {
        return 27;
      }
    }

    else if ( Curl_raw_equal(v40, "stale") )
    {
      if ( Curl_raw_equal(s, "true") )
      {
        *(_BYTE *)(a2 + 16) = 1;
        *(_DWORD *)(a2 + 32) = 1;
      }
    }

    else if ( Curl_raw_equal(v40, "realm") )
    {
      Curl_cfree(*(void **)(a2 + 8));
      v14 = Curl_cstrdup(s);
      *(_DWORD *)(a2 + 8) = v14;
      if ( !v14 )
      {
        return 27;
      }
    }

    else if ( Curl_raw_equal(v40, "opaque") )
    {
      Curl_cfree(*(void **)(a2 + 20));
      v16 = Curl_cstrdup(s);
      *(_DWORD *)(a2 + 20) = v16;
      if ( !v16 )
      {
        return 27;
      }
    }

    else if ( Curl_raw_equal(v40, "qop") )
    {
      v17 = Curl_cstrdup(s);
      v18 = v17;
      if ( !v17 )
      {
        return 27;
      }

      v19 = (unsigned __int8)*v17;
      if ( v19 == 44 )
      {
        v20 = v17 + 1;
        do
        {
          v21 = v20;
          v22 = (unsigned __int8)*v20++;
          v19 = v22;
        }
        while ( v22 == 44 );
      }
      else
      {
        v21 = v17;
      }

      v23 = v21 + 1;
      if ( v19 )
      {
        while ( 1 )
        {
          v25 = v23;
          v27 = (unsigned __int8)*v23++;
          v26 = v27;
          if ( !v27 )
          {
            break;
          }

          if ( v26 == 44 )
          {
            v25 = v23;
            *(v23 - 1) = 0;
            break;
          }
        }

        if ( v21 )
        {
          v28 = v21;
          if ( Curl_raw_equal(v21, "auth") )
          {
LABEL_xD38:
            v29 = (unsigned __int8)*v25;
            v5 = 1;
            if ( v29 != 44 )
            {
              goto LABEL_xD96;
            }
          }
          else
          {
            while ( 1 )
            {
              v35 = Curl_raw_equal(v28, "auth-int");
              v29 = (unsigned __int8)*v25;
              if ( v35 )
              {
                v4 = 1;
              }

              if ( v29 == 44 )
              {
                break;
              }

LABEL_xD96:
              v28 = v25;

LABEL_xD52:
              if ( !v29 )
              {
                goto LABEL_xCE8;
              }

              v25 = v28 + 1;
              while ( 1 )
              {
                v32 = v25;
                v34 = (unsigned __int8)*v25++;
                v33 = v34;
                if ( !v34 )
                {
                  break;
                }

                if ( v33 == 44 )
                {
                  *(v25 - 1) = 0;
                  if ( !v28 )
                  {
                    goto LABEL_xCE8;
                  }

                  goto LABEL_xD72;
                }
              }

              v25 = v32;
              if ( !v28 )
              {
                goto LABEL_xCE8;
              }

LABEL_xD72:
              if ( Curl_raw_equal(v28, "auth") )
              {
                goto LABEL_xD38;
              }
            }
          }

          v30 = v25 + 1;
          do
          {
            v28 = v30;
            v31 = (unsigned __int8)*v30++;
            v29 = v31;
          }
          while ( v31 == 44 );

          goto LABEL_xD52;
        }
      }

LABEL_xCE8:
      Curl_cfree(v18);
      if ( v5 )
      {
        Curl_cfree(*(void **)(a2 + 24));
        v37 = Curl_cstrdup("auth");
        *(_DWORD *)(a2 + 24) = v37;
        if ( !v37 )
        {
          return 27;
        }
      }

      else if ( v4 )
      {
        Curl_cfree(*(void **)(a2 + 24));
        v24 = Curl_cstrdup("auth-int");
        *(_DWORD *)(a2 + 24) = v24;
        if ( !v24 )
        {
          return 27;
        }
      }
    }

    else if ( Curl_raw_equal(v40, (unsigned __int8 *)"algorithm") )
    {
      Curl_cfree(*(void **)(a2 + 28));
      v36 = Curl_cstrdup(s);
      *(_DWORD *)(a2 + 28) = v36;
      if ( !v36 )
      {
        return 27;
      }

      if ( Curl_raw_equal(s, "MD5-sess") )
      {
        *(_DWORD *)(a2 + 12) = 1;
      }
      else
      {
        if ( !Curl_raw_equal(s, (unsigned __int8 *)"MD5") )
        {
          return 61;
        }

        *(_DWORD *)(a2 + 12) = 0;
      }
    }

    v6 = v39;
    v9 = (unsigned __int8)*v39;
    if ( *v39 )
    {
      v10 = _ctype_b_loc();
      v11 = v6;
      v12 = *v10;
      while ( 1 )
      {
        v13 = v11;
        if ( (v12[v9] & 0x2000) == 0 )
        {
          break;
        }

        v39 = ++v11;
        v6 = v11;
        v9 = (unsigned __int8)v13[1];
        if ( !v13[1] )
        {
          goto LABEL_xBCE;
        }
      }

      if ( v9 == 44 )
      {
        v6 = v11 + 1;
      }
      else
      {
        v6 = v39;
      }

      if ( v9 == 44 )
      {
        v39 = v6;
      }
    }
  }

  if ( (!v38 || *(_BYTE *)(a2 + 16)) && *(_DWORD *)a2 )
  {
    return 0;
  }

  return 61;
}
