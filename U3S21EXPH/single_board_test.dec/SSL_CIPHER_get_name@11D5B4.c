const char *__fastcall SSL_CIPHER_get_name(int a1)
{
  if ( a1 )
  {
    return *(const char **)(a1 + 4);
  }
  else
  {
    return "(NONE)";
  }
}
