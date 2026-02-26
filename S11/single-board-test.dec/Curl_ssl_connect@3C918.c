int __fastcall Curl_ssl_connect(_DWORD *a1, int a2)
{
  _DWORD *v3; // r2
  int v4; // r4

  if ( *(_DWORD *)(*a1 + 640) > 6u )
  {
    Curl_failf(*a1, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
    return 35;
  }
  else
  {
    v3 = &a1[6 * a2];
    *((_BYTE *)v3 + 376) = 1;
    v3[95] = 1;
    v4 = Curl_ossl_connect();
    if ( !v4 )
    {
      Curl_pgrsTime(*a1, 5);
    }

    return v4;
  }
}
