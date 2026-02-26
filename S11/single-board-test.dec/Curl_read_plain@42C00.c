int __fastcall Curl_read_plain(int a1, void *a2, size_t a3, ssize_t *a4)
{
  ssize_t v5; // r2
  int v7; // r3
  bool v8; // zf

  v5 = recv(a1, a2, a3, 0);
  if ( v5 == -1 )
  {
    v7 = *_errno_location();
    v8 = v7 == 11;
    if ( v7 != 11 )
    {
      v8 = v7 == 4;
    }

    if ( v8 )
    {
      return 81;
    }
    else
    {
      return 56;
    }
  }
  else
  {
    *a4 = v5;
    return 0;
  }
}
