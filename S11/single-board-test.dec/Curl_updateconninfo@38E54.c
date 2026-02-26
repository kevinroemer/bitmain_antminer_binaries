_DWORD *__fastcall Curl_updateconninfo(_DWORD *result, int fd)
{
  int v2; // r4
  int v4; // r6
  int v5; // r5
  const char *v6; // r0
  int v7; // r5
  const char *v8; // r0
  int v9; // r5
  const char *v10; // r0
  _DWORD *v11; // r3
  _DWORD *v12; // r5
  int v13; // lr
  int v14; // r7
  int v15; // r0
  int v16; // r1
  int v17; // lr
  int v18; // r7
  int v19; // r5
  const char *v20; // r0
  socklen_t len; // [sp+4h] [bp-108h] BYREF
  struct sockaddr addr; // [sp+8h] [bp-104h] BYREF
  struct sockaddr s[8]; // [sp+88h] [bp-84h] BYREF

  v2 = (int)result;
  v4 = *result;
  if ( result[35] != 2 )
  {
    if ( !*((_BYTE *)result + 494) )
    {
      len = 128;
      if ( getpeername(fd, &addr, &len) )
      {
        v5 = *_errno_location();
        v6 = (const char *)Curl_strerror(v2, v5);
        return (_DWORD *)Curl_failf(v4, "getpeername() failed with errno %d: %s", v5, v6);
      }

      len = 128;
      memset(s, 0, sizeof(s));
      if ( getsockname(fd, s, &len) )
      {
        v9 = *_errno_location();
        v10 = (const char *)Curl_strerror(v2, v9);
        return (_DWORD *)Curl_failf(v4, "getsockname() failed with errno %d: %s", v9, v10);
      }

      if ( !getaddressinfo((const char *)&addr, (char *)(v2 + 184), (int *)(v2 + 232)) )
      {
        v7 = *_errno_location();
        v8 = (const char *)Curl_strerror(v2, v7);
        return (_DWORD *)Curl_failf(v4, "ssrem inet_ntop() failed with errno %d: %s", v7, v8);
      }

      v11 = (_DWORD *)(v2 + 184);
      v12 = (_DWORD *)(v2 + 88);
      do
      {
        v13 = *v11;
        v14 = v11[1];
        v15 = v11[2];
        v16 = v11[3];
        v11 += 4;
        *v12 = v13;
        v12[1] = v14;
        v12[2] = v15;
        v12[3] = v16;
        v12 += 4;
      }
      while ( v11 != (_DWORD *)(v2 + 216) );

      v17 = v11[1];
      v18 = v11[2];
      *v12 = *v11;
      v12[1] = v17;
      v12[2] = v18;
      *((_WORD *)v12 + 6) = *((_WORD *)v11 + 6);
      if ( !getaddressinfo((const char *)s, (char *)(v2 + 236), (int *)(v2 + 284)) )
      {
        v19 = *_errno_location();
        v20 = (const char *)Curl_strerror(v2, v19);
        return (_DWORD *)Curl_failf(v4, "ssloc inet_ntop() failed with errno %d: %s", v19, v20);
      }
    }

    return Curl_persistconninfo((_DWORD *)v2);
  }

  return result;
}
