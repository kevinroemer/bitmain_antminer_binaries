const char *__fastcall curl_easy_strerror(unsigned int a1)
{
  if ( a1 > 91 )
  {
    return "Unknown error";
  }
  else
  {
    return CSWTCH_4[a1];
  }
}
