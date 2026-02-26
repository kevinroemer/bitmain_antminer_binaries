int __fastcall json_object_set_new(_DWORD *a1, char *s, _DWORD *a3)
{
  size_t v6; // r0
  int v8; // r3
  int v9; // r3

  if ( s )
  {
    v6 = strlen(s);
    if ( utf8_check_string((int)s, v6) )
    {
      return json_object_set_new_nocheck(a1, s, a3);
    }
  }

  if ( a3 )
  {
    v8 = a3[1];
    if ( v8 != -1 )
    {
      v9 = v8 - 1;
      a3[1] = v9;
      if ( !v9 )
      {
        json_delete(a3, (int)s);
      }
    }
  }

  return -1;
}
