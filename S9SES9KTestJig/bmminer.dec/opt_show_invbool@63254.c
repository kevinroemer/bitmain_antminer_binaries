void __cdecl opt_show_invbool(char *buf, const bool *b)
{
  const char *v2; // r3

  if ( *b )
  {
    v2 = "false";
  }
  else
  {
    v2 = "true";
  }

  strncpy(buf, v2, 80u);
}
