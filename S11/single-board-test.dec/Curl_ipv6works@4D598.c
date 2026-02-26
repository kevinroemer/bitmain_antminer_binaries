bool Curl_ipv6works()
{
  int v0; // r0
  int v2; // r0

  v0 = ipv6_works_22847;
  if ( ipv6_works_22847 != -1 )
  {
    return v0 > 0;
  }

  v2 = socket(10, 2, 0);
  if ( v2 != -1 )
  {
    ipv6_works_22847 = 1;
    Curl_closesocket(0, v2);
    v0 = ipv6_works_22847;
    return v0 > 0;
  }

  ipv6_works_22847 = 0;
  return 0;
}
