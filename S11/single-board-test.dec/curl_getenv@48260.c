char *__fastcall curl_getenv(const char *a1)
{
  char *v1; // r0
  char *v2; // r3

  v1 = getenv(a1);
  v2 = v1;
  if ( v1 && (v2 = (char *)(unsigned __int8)*v1, *v1) )
  {
    return Curl_cstrdup(v1);
  }
  else
  {
    return v2;
  }
}
