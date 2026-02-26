int __fastcall parse_proxy_auth(int a1, int a2)
{
  const char *v4; // r1
  const char *v5; // r1
  int v6; // r0
  int v7; // r0
  _DWORD v9[64]; // [sp+0h] [bp-200h] BYREF
  char dest[4]; // [sp+100h] [bp-100h] BYREF
  _BYTE v11[252]; // [sp+104h] [bp-FCh] BYREF

  memset(v9, 0, sizeof(v9));
  *(_DWORD *)dest = 0;
  memset(v11, 0, sizeof(v11));
  v4 = *(const char **)(a1 + 960);
  if ( v4 )
  {
    strncpy((char *)v9, v4, 256u);
    HIBYTE(v9[63]) = 0;
  }

  v5 = *(const char **)(a1 + 964);
  if ( v5 )
  {
    strncpy(dest, v5, 256u);
    v11[251] = 0;
  }

  v6 = ((int (__fastcall *)(int, _DWORD *, _DWORD, _DWORD))curl_easy_unescape)(a1, v9, 0, 0);
  *(_DWORD *)(a2 + 304) = v6;
  if ( v6 && (v7 = curl_easy_unescape(a1, dest, 0, 0, v9[0]), (*(_DWORD *)(a2 + 308) = v7) != 0) )
  {
    return 0;
  }
  else
  {
    return 27;
  }
}
