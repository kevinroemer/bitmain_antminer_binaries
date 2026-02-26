void *__fastcall str_text(char *ptr)
{
  char *v1; // r4
  size_t v2; // r0
  char *v3; // r6
  char *v4; // r5
  char v5; // r3
  int v6; // r2
  int v7; // t1
  char *v9; // r3
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v1 = ptr;
  if ( !ptr )
  {
    v9 = (char *)malloc(7u);
    if ( !v9 )
    {
      snprintf(tmp42, 2048u, "Failed to malloc null in %s %s():%d", "util.c", "str_text", 3235);
      applog(3, tmp42, 1);
      quit(1);
    }

    strcpy(v9, "(null)");
  }

  v2 = strlen(v1);
  v3 = (char *)cgmalloc(4 * v2 + 5, "util.c", "str_text", 3240);
  v4 = v3;
  do
  {
    while ( 1 )
    {
      v7 = (unsigned __int8)*v1++;
      v6 = v7;
      if ( (unsigned int)(v7 - 32) <= 94 )
      {
        break;
      }

      sprintf(v4, "0x%02x", v6);
      v5 = *(v1 - 1);
      v4 += 4;
      if ( !v5 )
      {
        goto LABEL_x366;
      }
    }

    *v4++ = v6;
    v5 = *(v1 - 1);
  }
  while ( v5 );

LABEL_x366:
  *v4 = v5;
  return v3;
}
