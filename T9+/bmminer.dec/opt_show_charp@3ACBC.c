void __fastcall opt_show_charp(char *buf, char *const *p)
{
  size_t v4; // r5
  const char *v5; // r1
  char *v6; // r0
  char *v7; // r4

  v4 = strlen(*(const char **)p);
  *buf = 34;
  v5 = *p;
  v6 = buf + 1;
  if ( v4 > 78 )
  {
    strncpy(v6, v5, 78u);
    buf[79] = 34;
  }
  else
  {
    v7 = &buf[v4];
    strncpy(v6, v5, v4);
    v7[1] = 34;
    if ( v4 != 78 )
    {
      v7[2] = 0;
    }
  }
}
