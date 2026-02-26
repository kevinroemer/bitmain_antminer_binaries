int __fastcall Curl_gmtime(time_t a1, struct tm *a2)
{
  time_t v3; // [sp+4h] [bp-8h] BYREF

  v3 = a1;
  if ( gmtime_r(&v3, a2) )
  {
    return 0;
  }
  else
  {
    return 43;
  }
}
