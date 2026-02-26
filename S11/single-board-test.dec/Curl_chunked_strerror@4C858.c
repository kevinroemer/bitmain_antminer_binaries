char *__fastcall Curl_chunked_strerror(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 1;
  if ( v1 > 5 )
  {
    return (char *)&unk_137E94;
  }
  else
  {
    return CSWTCH_11[v1];
  }
}
