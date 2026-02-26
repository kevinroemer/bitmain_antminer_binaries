int __fastcall Curl_connected_proxy(int a1, int a2)
{
  int result; // r0

  result = *(unsigned __int8 *)(a1 + 495);
  if ( result )
  {
    if ( a2 )
    {
      return 0;
    }
    else
    {
      switch ( *(_DWORD *)(a1 + 312) )
      {
        case 4:
          result = Curl_SOCKS4(*(_DWORD *)(a1 + 304), *(_DWORD *)(a1 + 152), *(_DWORD *)(a1 + 180), 0, a1, 0);
          break;

        case 5:
        case 7:
          result = Curl_SOCKS5(
                     *(_DWORD *)(a1 + 304),
                     *(_DWORD *)(a1 + 308),
                     *(char **)(a1 + 152),
                     *(_DWORD *)(a1 + 180),
                     0,
                     a1);
          break;

        case 6:
          result = Curl_SOCKS4(*(_DWORD *)(a1 + 304), *(_DWORD *)(a1 + 152), *(_DWORD *)(a1 + 180), 0, a1, 1);
          break;

        default:
          return 0;
      }
    }
  }

  return result;
}
