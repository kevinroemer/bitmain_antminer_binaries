char *__fastcall str_text(char *s)
{
  const char *v1; // r4
  size_t v2; // r0
  char *v3; // r7
  char *v4; // r5
  char v5; // r3
  int v6; // t1
  int v7; // r2
  int v8; // t1
  char *v10; // r3
  char sa[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = s;
  if ( !s )
  {
    v10 = (char *)malloc(7u);
    if ( !v10 )
    {
      snprintf(sa, 2048u, "Failed to malloc null in %s %s():%d", "util.c", "str_text", 3438);
      applog(3, sa, 1);
      quit(1);
    }

    strcpy(v10, "(null)");
  }

  v2 = strlen(v1);
  v3 = (char *)cgmalloc(4 * v2 + 5, "util.c", "str_text", 3443);
  v4 = v3;
  do
  {
    while ( 1 )
    {
      v7 = *(unsigned __int8 *)v1;
      if ( (unsigned int)(v7 - 32) <= 94 )
      {
        break;
      }

      sprintf(v4, "0x%02x");
      v8 = *(unsigned __int8 *)v1++;
      v5 = v8;
      v4 += 4;
      if ( !v8 )
      {
        goto LABEL_x6DC;
      }
    }

    *v4++ = v7;
    v6 = *(unsigned __int8 *)v1++;
    v5 = v6;
  }
  while ( v6 );

LABEL_x6DC:
  *v4 = v5;
  return v3;
}
