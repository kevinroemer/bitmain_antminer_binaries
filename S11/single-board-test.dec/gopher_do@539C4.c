int __fastcall gopher_do(int *a1, _BYTE *a2)
{
  int v2; // r10
  int v4; // r8
  const char *v5; // r5
  char *v6; // r5
  int v7; // r0
  char *v8; // r11
  int v9; // r6
  int v10; // r4
  size_t v12; // r0
  const char *v13; // r3
  size_t n; // [sp+10h] [bp-Ch] BYREF
  int v15; // [sp+14h] [bp-8h] BYREF

  v2 = *a1;
  v4 = a1[85];
  v5 = *(const char **)(*a1 + 34444);
  *a2 = 1;
  if ( strlen(v5) > 2 )
  {
    v12 = strlen(v5 + 2);
    v13 = v5;
    if ( v12 )
    {
      do
      {
        if ( v13[2] == 63 )
        {
          *((_BYTE *)v13 + 2) = 9;
        }

        ++v13;
      }
      while ( v13 != &v5[v12] );
    }

    v6 = (char *)curl_easy_unescape(v2, (char *)v5 + 2, 0, &v15);
    if ( !v6 )
    {
      return 27;
    }

    v7 = v15;
    v8 = v6;
  }
  else
  {
    v6 = (char *)&ptr;
    v7 = 0;
    v8 = nullptr;
    v15 = 0;
  }

  v9 = curlx_uztosz(v7);
  while ( 1 )
  {
    v10 = Curl_write((int)a1, v4, (int)v6, v9, (int *)&n);
    if ( v10 )
    {
      Curl_failf(v2, "Failed sending Gopher request", v6);

LABEL_xA46:
      Curl_cfree(v8);
      return v10;
    }

    v10 = Curl_client_write(a1, 2, v6, n);
    if ( v10 )
    {
      goto LABEL_xA46;
    }

    v9 -= n;
    v6 += n;
    if ( v9 <= 0 )
    {
      break;
    }

    Curl_socket_check(-1, -1, v4, 100);
  }

  Curl_cfree(v8);
  v10 = Curl_sendf(v4, a1, (int)&word_13C1D4);
  if ( v10 )
  {
    Curl_failf(v2, "Failed sending Gopher request");
  }
  else
  {
    v10 = Curl_client_write(a1, 2, (char *)&word_13C1D4, 2u);
    if ( !v10 )
    {
      Curl_setup_transfer(a1, nullptr, -1, 0, v2 + 112, (int *)4294967295, 0);
    }
  }

  return v10;
}
