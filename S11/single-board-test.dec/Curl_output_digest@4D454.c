int __fastcall Curl_output_digest(_DWORD *a1, int a2, int a3, const char *a4)
{
  int v5; // r9
  const char *v6; // r5
  const char *v7; // r4
  _DWORD *v8; // r6
  int v9; // r7
  void **v10; // r8
  char *v11; // r0
  char *v12; // r11
  int v13; // r4
  const char *v14; // r1
  void *ptr; // [sp+18h] [bp-Ch] BYREF
  _BYTE v19[8]; // [sp+1Ch] [bp-8h] BYREF

  v5 = *a1;
  if ( a2 )
  {
    v6 = (const char *)a1[76];
    v7 = (const char *)a1[77];
    v8 = (_DWORD *)(v5 + 34300);
    v9 = v5 + 34352;
    v10 = (void **)(a1 + 139);
  }
  else
  {
    v6 = (const char *)a1[72];
    v8 = (_DWORD *)(v5 + 34264);
    v7 = (const char *)a1[73];
    v9 = v5 + 34336;
    v10 = (void **)(a1 + 142);
  }

  Curl_cfree(*v10);
  *v10 = nullptr;
  if ( !v6 )
  {
    v6 = &::ptr;
  }

  if ( !v7 )
  {
    v7 = &::ptr;
  }

  if ( !*v8 )
  {
    *(_BYTE *)(v9 + 12) = 0;
    return 0;
  }

  if ( *(_BYTE *)(v9 + 14) && (v11 = strchr(a4, 63)) != nullptr )
  {
    v12 = curl_maprintf("%.*s", v11 - a4, a4);
    if ( !v12 )
    {
      return 27;
    }
  }
  else
  {
    v12 = Curl_cstrdup(a4);
    if ( !v12 )
    {
      return 27;
    }
  }

  v13 = Curl_sasl_create_digest_http_message(v5, v6, v7, a3, v12, v8, &ptr, v19);
  Curl_cfree(v12);
  if ( !v13 )
  {
    v14 = &::ptr;
    if ( a2 )
    {
      v14 = "Proxy-";
    }

    *v10 = curl_maprintf("%sAuthorization: Digest %s\r\n", v14, ptr, "Proxy-");
    Curl_cfree(ptr);
    if ( *v10 )
    {
      *(_BYTE *)(v9 + 12) = 1;
      return v13;
    }

    return 27;
  }

  return v13;
}
