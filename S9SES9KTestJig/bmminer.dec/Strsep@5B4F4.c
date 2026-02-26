char *__cdecl Strsep(char **stringp, const char *delim)
{
  char *v2; // r3
  const char *ret; // [sp+Ch] [bp+Ch]

  ret = *stringp;
  if ( *stringp )
  {
    v2 = strpbrk(ret, delim);
  }
  else
  {
    v2 = nullptr;
  }

  if ( v2 )
  {
    *v2 = 0;
    *stringp = v2 + 1;
  }
  else
  {
    *stringp = nullptr;
  }

  return (char *)ret;
}
