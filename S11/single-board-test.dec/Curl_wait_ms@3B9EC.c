int __fastcall Curl_wait_ms(int a1)
{
  int v2; // r4
  int v3; // r2
  int v4; // r0
  int v5; // r3
  _DWORD v7[2]; // [sp+0h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+8h] [bp-8h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  if ( a1 < 0 )
  {
    v2 = -1;
    *_errno_location() = 22;
  }
  else
  {
    curlx_tvnow(v7);
    v3 = a1;
    while ( 1 )
    {
      v4 = poll(nullptr, 0, v3);
      v2 = v4;
      if ( v4 != -1 )
      {
        break;
      }

      v5 = *_errno_location();
      if ( v5 && (Curl_ack_eintr || v5 != 4) )
      {
        return v2;
      }

      curlx_tvnow(v8);
      v3 = a1 - curlx_tvdiff(v8[0], v8[1], v7[0], v7[1]);
      if ( v3 <= 0 )
      {
        return 0;
      }
    }

    if ( !v4 )
    {
      return 0;
    }

    return -1;
  }

  return v2;
}
