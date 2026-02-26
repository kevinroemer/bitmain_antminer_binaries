const char *__fastcall curl_multi_strerror(int a1)
{
  unsigned int v1; // r0

  v1 = a1 + 1;
  if ( v1 > 8 )
  {
    return "Unknown error";
  }
  else
  {
    return CSWTCH_4[v1 + 92];
  }
}
