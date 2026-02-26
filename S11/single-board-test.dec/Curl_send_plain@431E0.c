ssize_t __fastcall Curl_send_plain(int *a1, int a2, void *buf, size_t n, _DWORD *a5)
{
  ssize_t result; // r0
  int *v7; // r0
  int v8; // r8
  bool v9; // zf
  int v10; // r7
  char *v11; // r0

  result = send(a1[a2 + 85], buf, n, 16384);
  *a5 = 0;
  if ( result == -1 )
  {
    v7 = _errno_location();
    v8 = *v7;
    v9 = *v7 == 11;
    if ( *v7 != 11 )
    {
      v9 = v8 == 4;
    }

    if ( v9 )
    {
      *a5 = 81;
      return 0;
    }
    else
    {
      v10 = *a1;
      v11 = Curl_strerror((int)a1, *v7);
      Curl_failf(v10, "Send failure: %s", v11);
      *(_DWORD *)(*a1 + 34252) = v8;
      *a5 = 55;
      return -1;
    }
  }

  return result;
}
