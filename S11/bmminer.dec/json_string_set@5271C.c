int __fastcall json_string_set(int a1, char *s)
{
  size_t v4; // r0

  if ( !s )
  {
    return -1;
  }

  v4 = strlen(s);
  return json_string_setn(a1, s, v4);
}
