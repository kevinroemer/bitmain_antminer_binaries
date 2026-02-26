char *__fastcall json_escape(char *str)
{
  size_t v2; // r0
  char *v3; // r5
  JE *v4; // r0
  JE *v5; // r1
  int v6; // r3
  char *v7; // r1
  char *v8; // r2
  bool v9; // zf
  char v10; // t1

  v2 = strlen(str);
  v3 = (char *)cgmalloc(2 * v2 + 1, "cgminer.c", "json_escape", 5816);
  v4 = (JE *)cgmalloc(8u, "cgminer.c", "json_escape", 5817);
  v4->buf = v3;
  v5 = jedata;
  jedata = v4;
  v4->next = v5;
  v6 = (unsigned __int8)*str;
  if ( *str )
  {
    v7 = str - 1;
    v8 = v3;
    do
    {
      v9 = v6 == 92;
      if ( v6 != 92 )
      {
        v9 = v6 == 34;
      }

      if ( v9 )
      {
        *v8++ = 92;
      }

      v10 = *++v7;
      *v8++ = v10;
      v6 = (unsigned __int8)v7[1];
    }
    while ( v7[1] );
  }
  else
  {
    v8 = v3;
  }

  *v8 = 0;
  return v3;
}
