int curl_easy_setopt(int a1, int a2, ...)
{
  va_list varg_r2; // [sp+10h] [bp+8h] BYREF

  va_start(varg_r2, a2);
  if ( a1 )
  {
    return Curl_setopt(a1, a2, (char *)varg_r2);
  }
  else
  {
    return 43;
  }
}
