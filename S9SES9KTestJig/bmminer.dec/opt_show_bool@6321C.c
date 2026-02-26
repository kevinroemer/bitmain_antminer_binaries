void __cdecl opt_show_bool(char *buf, const bool *b)
{
  const char *v2; // r3

  if ( *b )
  {
    v2 = "true";
  }
  else
  {
    v2 = "false";
  }

  strncpy(buf, v2, 80u);
}
