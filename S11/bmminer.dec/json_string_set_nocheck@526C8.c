int __fastcall json_string_set_nocheck(int a1, char *s)
{
  size_t v4; // r0

  if ( !s )
  {
    return -1;
  }

  v4 = strlen(s);
  return json_string_setn_nocheck(a1, s, v4);
}
