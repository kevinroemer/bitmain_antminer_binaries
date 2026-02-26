const char *__fastcall Curl_printable_address(int a1, char *buf, socklen_t len)
{
  int v4; // r4
  int v6; // r5
  char *v7; // r2
  int v8; // r0
  const void *v9; // r1
  int v10; // r5

  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 == 2 )
  {
    v6 = *(_DWORD *)(a1 + 24);
    v7 = buf;
    v8 = 2;
    v9 = (const void *)(v6 + 4);
  }
  else
  {
    if ( v4 != 10 )
    {
      return nullptr;
    }

    v10 = *(_DWORD *)(a1 + 24);
    v7 = buf;
    v8 = 10;
    v9 = (const void *)(v10 + 8);
  }

  return j_inet_ntop(v8, v9, v7, len);
}
