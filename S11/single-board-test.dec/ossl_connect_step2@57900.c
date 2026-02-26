int __fastcall ossl_connect_step2(int a1, int a2)
{
  int v2; // r6
  int v4; // r4
  int v5; // r0
  int error; // r0
  void *v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r7
  bool v10; // zf
  const char *v11; // r0
  int v12; // r4
  int v14; // r0
  int v15; // r0
  const char *v16; // r7
  int current_cipher; // r0
  const char *name; // r0
  void *s2; // [sp+0h] [bp-10Ch] BYREF
  size_t n; // [sp+4h] [bp-108h] BYREF
  char v21[260]; // [sp+8h] [bp-104h] BYREF

  v2 = *(_DWORD *)a1;
  v4 = a1 + 24 * a2 + 376;
  ERR_clear_error();
  v5 = SSL_connect(*(_DWORD *)(v4 + 16));
  if ( v5 == 1 )
  {
    v14 = *(_DWORD *)(v4 + 16);
    *(_DWORD *)(v4 + 8) = 4;
    if ( !v14 )
    {
      v16 = &ptr;
      goto LABEL_x9FE;
    }

    v15 = SSL_version();
    if ( v15 == 769 )
    {
      v14 = *(_DWORD *)(v4 + 16);
      v16 = "TLSv1.0";
      goto LABEL_x9FE;
    }

    if ( v15 > 769 )
    {
      if ( v15 == 770 )
      {
        v14 = *(_DWORD *)(v4 + 16);
        v16 = "TLSv1.1";
        goto LABEL_x9FE;
      }

      if ( v15 == 771 )
      {
        v14 = *(_DWORD *)(v4 + 16);
        v16 = "TLSv1.2";
        goto LABEL_x9FE;
      }
    }
    else
    {
      if ( v15 == 2 )
      {
        v14 = *(_DWORD *)(v4 + 16);
        v16 = "SSLv2";
        goto LABEL_x9FE;
      }

      if ( v15 == 768 )
      {
        v14 = *(_DWORD *)(v4 + 16);
        v16 = "SSLv3";
        goto LABEL_x9FE;
      }
    }

    v14 = *(_DWORD *)(v4 + 16);
    v16 = "unknown";

LABEL_x9FE:
    current_cipher = SSL_get_current_cipher(v14);
    name = (const char *)SSL_CIPHER_get_name(current_cipher);
    Curl_infof(v2, "SSL connection using %s / %s\n", v16, name);
    if ( *(_BYTE *)(v2 + 1085) )
    {
      SSL_get0_alpn_selected(*(_DWORD *)(v4 + 16), &s2, &n);
      if ( n )
      {
        Curl_infof(v2, "ALPN, server accepted to use %.*s\n", n, (const char *)s2);
        if ( n == 8 && !memcmp("http/1.1", s2, 8u) )
        {
          *(_DWORD *)(a1 + 1140) = 2;
        }
      }
      else
      {
        Curl_infof(v2, "ALPN, server did not agree to a protocol\n");
      }
    }

    return 0;
  }

  error = SSL_get_error(*(_DWORD *)(v4 + 16), v5);
  if ( error == 2 || error == 3 )
  {
    *(_DWORD *)(v4 + 8) = error;
    return 0;
  }
  else
  {
    *(_DWORD *)v21 = 0;
    v7 = memset(&v21[4], 0, 252u);
    *(_DWORD *)(v4 + 8) = 1;
    v8 = ERR_get_error(v7);
    v9 = v8;
    v10 = (v8 & 0xFFF) == 134;
    if ( (v8 & 0xFFF) == 134 )
    {
      v10 = HIBYTE(v8) == 20;
    }

    if ( v10 )
    {
      if ( SSL_get_verify_result(*(_DWORD *)(v4 + 16)) )
      {
        v11 = (const char *)X509_verify_cert_error_string();
        curl_msnprintf((int)v21, 256, "SSL certificate problem: %s", v11);
      }
      else
      {
        strcpy(v21, "SSL certificate verification failed");
      }

      v12 = 60;
    }
    else
    {
      ERR_error_string_n();
      if ( !v9 )
      {
        v12 = 35;
        Curl_failf(
          v2,
          "Unknown SSL protocol error in connection to %s:%ld ",
          *(const char **)(a1 + 152),
          *(_DWORD *)(a1 + 180));
        return v12;
      }

      v12 = 35;
    }

    Curl_failf(v2, "%s", v21);
  }

  return v12;
}
