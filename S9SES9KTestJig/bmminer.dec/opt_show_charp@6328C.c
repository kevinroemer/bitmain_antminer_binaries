void __cdecl opt_show_charp(char *buf, char *const *p)
{
  size_t len; // [sp+Ch] [bp+Ch]

  len = strlen(*(const char **)p);
  *buf = 34;
  if ( len > 78 )
  {
    len = 78;
  }

  strncpy(buf + 1, *(const char **)p, len);
  buf[len + 1] = 34;
  if ( len <= 77 )
  {
    buf[len + 2] = 0;
  }
}
