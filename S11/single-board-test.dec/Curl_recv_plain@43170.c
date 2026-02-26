ssize_t __fastcall Curl_recv_plain(int *a1, int a2, void *buf, size_t n, _DWORD *a5)
{
  ssize_t v6; // r4
  int *v8; // r0
  int v9; // r7
  bool v10; // zf
  int v11; // r8
  char *v12; // r0

  v6 = recv(a1[a2 + 85], buf, n, 0);
  *a5 = 0;
  if ( v6 != -1 )
  {
    return v6;
  }

  v8 = _errno_location();
  v9 = *v8;
  v10 = *v8 == 11;
  if ( *v8 != 11 )
  {
    v10 = v9 == 4;
  }

  if ( v10 )
  {
    *a5 = 81;
    return v6;
  }

  v11 = *a1;
  v12 = Curl_strerror((int)a1, *v8);
  Curl_failf(v11, "Recv failure: %s", v12);
  *(_DWORD *)(*a1 + 34252) = v9;
  *a5 = 56;
  return -1;
}
