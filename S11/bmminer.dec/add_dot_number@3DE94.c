char *__fastcall add_dot_number(char *a1)
{
  char *v2; // r0
  int v3; // r4
  char _0[48]; // [sp+0h] [bp-20h] BYREF

  remove_dot_char(a1);
  strcpy(_0, a1);
  v2 = strchr(a1, 46);
  if ( v2 )
  {
    v3 = v2 - a1;
    if ( (unsigned int)(v2 - a1) > 3 )
    {
      memcpy(_0, a1, v3 - 3);
      _0[v3 - 3] = 44;
      strcpy(&_0[v3 - 2], &a1[v3 - 3]);
    }
  }

  return strcpy(a1, _0);
}
