char *__cdecl json_escape(char *str)
{
  size_t v1; // r0
  JE *v2; // r0
  char *v3; // r3
  char *v4; // r2
  char *v5; // r3
  char *stra; // [sp+4h] [bp-18h]
  char *buf; // [sp+10h] [bp-Ch]
  char *ptr; // [sp+14h] [bp-8h]

  stra = str;
  v1 = strlen(str);
  buf = (char *)cgmalloc(2 * v1 + 1, "cgminer.c", "json_escape", 5895);
  ptr = buf;
  v2 = (JE *)cgmalloc(8u, "cgminer.c", "json_escape", 5896);
  v2->buf = buf;
  v2->next = jedata;
  jedata = v2;
  while ( *stra )
  {
    if ( *stra == 92 || *stra == 34 )
    {
      v3 = ptr++;
      *v3 = 92;
    }

    v4 = stra++;
    v5 = ptr++;
    *v5 = *v4;
  }

  *ptr = 0;
  return buf;
}
