const char *__fastcall curl_share_strerror(unsigned int a1)
{
  if ( a1 > 5 )
  {
    return "CURLSHcode unknown";
  }
  else
  {
    return CSWTCH_4[a1 + 101];
  }
}
