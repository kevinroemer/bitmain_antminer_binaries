void *__cdecl str_text(char *ptr)
{
  size_t v1; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  char *ret; // [sp+814h] [bp+80Ch]
  char *txt; // [sp+818h] [bp+810h]
  unsigned __int8 *uptr; // [sp+81Ch] [bp+814h]

  if ( !ptr )
  {
    ret = strdup("(null)");
    if ( !ret )
    {
      snprintf(tmp42, 2048u, "Failed to malloc null in %s %s():%d", "util.c", "str_text", 3235);
      applog(3, tmp42, 1);
      quit(1);
    }
  }

  uptr = (unsigned __int8 *)ptr;
  v1 = strlen(ptr);
  txt = (char *)cgmalloc(4 * v1 + 5, "util.c", "str_text", 3240);
  ret = txt;
  do
  {
    if ( *uptr > 31u && *uptr <= 126u )
    {
      *txt++ = *uptr;
    }
    else
    {
      sprintf(txt, "0x%02x", *uptr);
      txt += 4;
    }
  }
  while ( *uptr++ != 0 );

  *txt = 0;
  return ret;
}
