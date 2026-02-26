int __fastcall output_auth_headers(int a1, int a2, int a3, int a4, char a5)
{
  int v5; // r4
  int v8; // r8
  int result; // r0
  const char *v10; // r3
  const char *v11; // r1
  const char *v12; // r2
  int v13; // r10
  void **v14; // r9
  const char *v15; // r3
  const char *v16; // r2
  size_t v17; // r0
  const char *v18; // r1
  size_t v19; // [sp+8h] [bp-8h] BYREF
  void *ptr; // [sp+Ch] [bp-4h] BYREF

  v5 = *(_DWORD *)(a2 + 4);
  v8 = *(_DWORD *)a1;
  switch ( v5 )
  {
    case 8:
      result = Curl_output_ntlm();
      if ( result )
      {
        return result;
      }

      v10 = "NTLM";
      goto LABEL_x3FFCC;

    case 32:
      result = Curl_output_ntlm_wb();
      if ( result )
      {
        return result;
      }

      v10 = "NTLM_WB";
      goto LABEL_x3FFCC;

    case 2:
      result = Curl_output_digest();
      if ( result )
      {
        return result;
      }

      v10 = "Digest";
      goto LABEL_x3FFCC;
  }

  if ( v5 != 1 )
  {
LABEL_x3FFA4:
    result = 0;
    *(_BYTE *)(a2 + 13) = 0;
    return result;
  }

  if ( a5 )
  {
    if ( *(_BYTE *)(a1 + 498) && !Curl_checkProxyheaders((int *)a1, "Proxy-authorization:") )
    {
      v19 = 0;
      v14 = (void **)(a1 + 556);
      ptr = nullptr;
      v13 = *(_DWORD *)a1;
      v15 = *(const char **)(a1 + 304);
      v16 = *(const char **)(a1 + 308);
      goto LABEL_x4003E;
    }

LABEL_x3FFBA:
    *(_BYTE *)(a2 + 12) = 1;
    goto LABEL_x3FFA4;
  }

  if ( !*(_BYTE *)(a1 + 497) || Curl_checkheaders(a1, "Authorization:") )
  {
    goto LABEL_x3FFBA;
  }

  v13 = *(_DWORD *)a1;
  v14 = (void **)(a1 + 568);
  v15 = *(const char **)(a1 + 288);
  v16 = *(const char **)(a1 + 292);
  v19 = 0;
  ptr = nullptr;

LABEL_x4003E:
  curl_msnprintf(v13 + 1436, 16385, "%s:%s", v15, v16);
  v17 = strlen((const char *)(v13 + 1436));
  result = Curl_base64_encode(v13, (char *)(v13 + 1436), v17, (const char **)&ptr, &v19);
  if ( !result )
  {
    result = 9;
    if ( ptr )
    {
      Curl_cfree(*v14);
      v18 = &::ptr;
      if ( a5 )
      {
        v18 = "Proxy-";
      }

      *v14 = (void *)curl_maprintf("%sAuthorization: Basic %s\r\n", v18, ptr, "Proxy-");
      Curl_cfree(ptr);
      if ( !*v14 )
      {
        return 27;
      }

      v10 = "Basic";
      *(_BYTE *)(a2 + 12) = 1;

LABEL_x3FFCC:
      if ( a5 )
      {
        v11 = *(const char **)(a1 + 304);
        v12 = "Proxy";
        if ( !v11 )
        {
          v12 = "Proxy";
          v11 = &::ptr;
        }
      }
      else
      {
        v11 = *(const char **)(a1 + 288);
        v12 = "Server";
        if ( !v11 )
        {
          v11 = &::ptr;
        }
      }

      Curl_infof(v8, "%s auth using %s with user '%s'\n", v12, v10, v11);
      *(_BYTE *)(a2 + 13) = *(_BYTE *)(a2 + 12) ^ 1;
      return 0;
    }
  }

  return result;
}
