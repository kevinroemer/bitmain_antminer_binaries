int __fastcall ReceivedServerConnect(int a1, _BYTE *a2)
{
  _DWORD *v2; // r5
  int v5; // r9
  int v6; // r8
  int v7; // r7
  unsigned __int8 *v8; // r3
  int result; // r0
  int v10; // r2
  int v11; // [sp+0h] [bp-Ch] BYREF
  int v12[2]; // [sp+4h] [bp-8h] BYREF

  v5 = *(_DWORD *)(a1 + 340);
  v6 = *(_DWORD *)(a1 + 344);
  v2 = *(_DWORD **)a1;
  *a2 = 0;
  v7 = ftp_timeleft_accept(v2);
  Curl_infof((int)v2, "Checking for server connect\n");
  if ( v7 < 0 )
  {
    Curl_failf((int)v2, "Accept timeout occurred while waiting server connect");
    return 12;
  }

  else if ( *(_DWORD *)(a1 + 964) && (v8 = *(unsigned __int8 **)(a1 + 960)) != nullptr && *v8 > 51u )
  {
    Curl_infof((int)v2, "There is negative response in cache while serv connect\n");
    Curl_GetFTPResponse(&v11, a1, v12);
    return 10;
  }
  else
  {
    result = Curl_socket_check(v5, v6, -1, 0);
    if ( result == -1 )
    {
      Curl_failf((int)v2, "Error while waiting for server connect");
      return 10;
    }

    else if ( result )
    {
      v10 = result << 28;
      if ( (result & 8) != 0 )
      {
        Curl_infof((int)v2, "Ready to accept data connection from server\n", v10);
        *a2 = 1;
        return 0;
      }
      else
      {
        result &= 1u;
        if ( result )
        {
          Curl_infof((int)v2, "Ctrl conn has data while waiting for data conn\n", v10);
          Curl_GetFTPResponse(&v11, a1, v12);
          if ( v12[0] >= 400 )
          {
            return 10;
          }
          else
          {
            return 8;
          }
        }
      }
    }
  }

  return result;
}
