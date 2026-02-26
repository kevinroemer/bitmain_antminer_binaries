char *__fastcall jsonp_error_set_source(char *a1, char *s)
{
  bool v2; // zf

  v2 = s == nullptr;
  if ( s )
  {
    v2 = a1 == nullptr;
  }

  if ( !v2 )
  {
    return jsonp_error_set_source_part_0(a1, s);
  }

  return a1;
}
