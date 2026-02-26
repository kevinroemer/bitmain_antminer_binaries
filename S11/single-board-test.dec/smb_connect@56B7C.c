int __fastcall smb_connect(int a1)
{
  void *v3; // r0
  const char *v4; // r6
  char *v5; // r5
  char *v6; // r3
  char *v7; // r0

  if ( !*(_BYTE *)(a1 + 497) )
  {
    return 67;
  }

  memset((void *)(a1 + 960), 0, 48u);
  *(_DWORD *)(a1 + 960) = 1;
  v3 = Curl_cmalloc(36864u);
  *(_DWORD *)(a1 + 988) = v3;
  if ( !v3 )
  {
    return 27;
  }

  v4 = *(const char **)(a1 + 288);
  *(_BYTE *)(a1 + 493) = 0;
  v5 = strchr(v4, 47);
  if ( v5 || (v5 = strchr(v4, 92)) != nullptr )
  {
    *(_DWORD *)(a1 + 964) = v5 + 1;
    v6 = Curl_cstrdup(v4);
    *(_DWORD *)(a1 + 968) = v6;
    if ( v6 )
    {
      v5[(_DWORD)v6 - *(_DWORD *)(a1 + 288)] = 0;
      return 0;
    }

    return 27;
  }

  *(_DWORD *)(a1 + 964) = v4;
  v7 = Curl_cstrdup(*(const char **)(a1 + 152));
  *(_DWORD *)(a1 + 968) = v7;
  if ( !v7 )
  {
    return 27;
  }

  return 0;
}
