int __fastcall setstropt(void **a1, const char *a2)
{
  char *v4; // r0

  Curl_cfree(*a1);
  *a1 = nullptr;
  if ( !a2 )
  {
    return 0;
  }

  v4 = Curl_cstrdup(a2);
  if ( !v4 )
  {
    return 27;
  }

  *a1 = v4;
  return 0;
}
