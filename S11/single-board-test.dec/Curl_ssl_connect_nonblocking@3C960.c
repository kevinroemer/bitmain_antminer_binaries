int __fastcall Curl_ssl_connect_nonblocking(_DWORD *a1, int a2, _BYTE *a3)
{
  int v5; // r4

  if ( *(_DWORD *)(*a1 + 640) > 6u )
  {
    Curl_failf(*a1, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
    return 35;
  }
  else
  {
    LOBYTE(a1[6 * a2 + 94]) = 1;
    v5 = Curl_ossl_connect_nonblocking();
    if ( !v5 )
    {
      if ( *a3 )
      {
        Curl_pgrsTime(*a1, 5);
      }
    }

    return v5;
  }
}
