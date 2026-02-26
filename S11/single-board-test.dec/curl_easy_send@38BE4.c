int __fastcall curl_easy_send(int a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r0
  int v9; // r5
  int result; // r0
  int v11; // [sp+8h] [bp-Ch] BYREF
  int v12; // [sp+Ch] [bp-8h]

  v12 = 0;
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
      v9 = v12;
      *a4 = 0;
      result = Curl_write(v9, v8, a2, a3, &v11);
      if ( v11 == -1 )
      {
        return 55;
      }

      else if ( result || v11 )
      {
        *a4 = v11;
      }
      else
      {
        return 81;
      }
    }
  }
  else
  {
    Curl_failf(a1, "CONNECT_ONLY is required!");
    return 1;
  }

  return result;
}
