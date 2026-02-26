const char *__fastcall SSL_CIPHER_standard_name(int a1)
{
  if ( a1 )
  {
    return *(const char **)(a1 + 8);
  }
  else
  {
    return "(NONE)";
  }
}
