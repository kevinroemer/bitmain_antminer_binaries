char *__fastcall opt_show_bool(char *a1, unsigned __int8 *a2)
{
  int v2; // r4
  const char *v3; // r1

  v2 = *a2;
  v3 = "true";
  if ( !v2 )
  {
    v3 = "false";
  }

  return j_strncpy(a1, v3, 80u);
}
