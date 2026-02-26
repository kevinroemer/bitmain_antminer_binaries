char *__fastcall formboundary(int a1)
{
  int v2; // r4
  int v3; // r0

  v2 = Curl_rand(a1);
  v3 = Curl_rand(a1);
  return curl_maprintf("------------------------%08x%08x", v2, v3);
}
