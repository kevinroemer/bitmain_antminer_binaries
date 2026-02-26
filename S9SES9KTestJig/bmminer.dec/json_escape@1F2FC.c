char *__cdecl json_escape(char *str)
{
  size_t v1; // r0
  JE *v2; // r0
  char *stra; // [sp+4h] [bp+4h]
  char *buf; // [sp+10h] [bp+10h]
  char *ptr; // [sp+14h] [bp+14h]

  stra = str;
  v1 = strlen(str);
  buf = (char *)cgmalloc(2 * v1 + 1, "cgminer.c", "json_escape", 5823);
  ptr = buf;
  v2 = (JE *)cgmalloc(8u, "cgminer.c", "json_escape", 5824);
  v2->buf = buf;
  v2->next = jedata;
  jedata = v2;
  while ( *stra )
  {
    if ( *stra == 92 || *stra == 34 )
    {
      *ptr++ = 92;
    }

    *ptr++ = *stra++;
  }

  *ptr = 0;
  return buf;
}
