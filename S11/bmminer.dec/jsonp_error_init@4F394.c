char *__fastcall jsonp_error_init(char *a1, char *s)
{
  if ( a1 )
  {
    a1[92] = 0;
    *((_DWORD *)a1 + 2) = 0;
    *(_DWORD *)a1 = -1;
    *((_DWORD *)a1 + 1) = -1;
    if ( s )
    {
      return jsonp_error_set_source_part_0(a1, s);
    }
    else
    {
      a1[12] = 0;
    }
  }

  return a1;
}
