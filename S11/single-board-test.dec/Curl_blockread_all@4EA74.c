int __fastcall Curl_blockread_all(_DWORD **a1, int a2, char *a3, size_t a4, _DWORD *a5)
{
  int v9; // r9
  int v10; // r3
  int result; // r0
  ssize_t v12; // [sp+4h] [bp-4h] BYREF

  v9 = 0;
  *a5 = 0;
  while ( 1 )
  {
    do
    {
      v10 = Curl_timeleft(*a1, nullptr, 1);
      if ( v10 < 0 )
      {
        return 28;
      }

      if ( Curl_socket_check(a2, -1, -1, v10) <= 0 )
      {
        return -1;
      }

      result = Curl_read_plain(a2, a3, a4, &v12);
    }
    while ( result == 81 );

    if ( result )
    {
      return result;
    }

    a3 += v12;
    if ( a4 == v12 )
    {
      break;
    }

    if ( !v12 )
    {
      return -1;
    }

    a4 -= v12;
    v9 += v12;
  }

  *a5 = a4 + v9;
  return result;
}
