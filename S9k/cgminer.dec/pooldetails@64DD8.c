bool __cdecl pooldetails(char *param, char **url, char **user, char **pass)
{
  size_t v4; // r0
  char *parama; // [sp+Ch] [bp+Ch] BYREF
  char *buf; // [sp+10h] [bp+10h] BYREF
  char *ptr; // [sp+14h] [bp+14h]

  parama = param;
  v4 = strlen(param);
  buf = (char *)cgmalloc(v4 + 1, "api-btm.c", "pooldetails", 2935);
  ptr = buf;
  *url = buf;
  copyadvanceafter(44, &parama, &buf);
  if ( *parama && (*user = buf, copyadvanceafter(44, &parama, &buf), *parama) )
  {
    *pass = buf;
    copyadvanceafter(44, &parama, &buf);
    return 1;
  }
  else
  {
    free(ptr);
    return 0;
  }
}
