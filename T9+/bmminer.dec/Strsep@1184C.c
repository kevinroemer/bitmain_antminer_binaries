char *__fastcall Strsep(char **stringp, const char *delim)
{
  char *v3; // r4
  char *v4; // r0
  char *v5; // r3

  v3 = *stringp;
  if ( *stringp && (v4 = strpbrk(*stringp, delim)) != nullptr )
  {
    *v4 = 0;
    v5 = v4 + 1;
    *stringp = v5;
    return v3;
  }
  else
  {
    *stringp = nullptr;
    return v3;
  }
}
