char *__fastcall SSL_CIPHER_get_version(int a1)
{
  int v1; // r3
  char *result; // r0

  if ( !a1 )
  {
    return "(NONE)";
  }

  v1 = *(unsigned __int8 *)(a1 + 11);
  if ( v1 == 3 )
  {
    return "TLSv1/SSLv3";
  }

  result = "unknown";
  if ( v1 == 2 )
  {
    return "SSLv2";
  }

  return result;
}
