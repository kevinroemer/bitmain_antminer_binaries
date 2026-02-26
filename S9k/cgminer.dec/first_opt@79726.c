const char *__cdecl first_opt(unsigned int *i, unsigned int *len)
{
  for ( *i = 0; *i < opt_count; ++*i )
  {
    if ( opt_table_0[*i].type != opt_type::OPT_SUBTABLE )
    {
      return first_name(opt_table_0[*i].names, len);
    }
  }

  return nullptr;
}
