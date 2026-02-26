int __fastcall curl_easy_recv(int a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r1
  int result; // r0
  _DWORD v10[2]; // [sp+8h] [bp-8h] BYREF

  if ( !a1 )
  {
    return 43;
  }

  if ( *(_BYTE *)(a1 + 809) )
  {
    v8 = Curl_getconnectinfo();
    if ( v8 == -1 )
    {
      Curl_failf(a1, "Failed to get recent socket");
      return 1;
    }
    else
    {
      *a4 = 0;
      result = Curl_read(v10[1], v8, a2, a3, v10);
      if ( !result )
      {
        *a4 = v10[0];
      }
    }
  }
  else
  {
    ((void (*)(void))Curl_failf)();
    return 1;
  }

  return result;
}
