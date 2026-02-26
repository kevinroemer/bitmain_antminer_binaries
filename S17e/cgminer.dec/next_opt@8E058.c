const char *__cdecl next_opt(const char *p, unsigned int *i, unsigned int *len)
{
  while ( *i < opt_count )
  {
    if ( opt_table_0[*i].type != opt_type::OPT_SUBTABLE )
    {
      if ( !p )
      {
        return first_name(opt_table_0[*i].names, len);
      }

      p = next_name(p, len);
      if ( p )
      {
        return p;
      }
    }

    ++*i;
  }

  return nullptr;
}
