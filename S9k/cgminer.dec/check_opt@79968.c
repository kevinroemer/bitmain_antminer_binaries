void __cdecl check_opt(const opt_table *entry)
{
  unsigned int len; // [sp+10h] [bp+8h] BYREF
  const char *p; // [sp+14h] [bp+Ch]

  if ( entry->type != opt_type::OPT_HASARG
    && entry->type != opt_type::OPT_NOARG
    && entry->type != opt_type::OPT_PROCESSARG )
  {
    errx(1, "Option %s: unknown entry type %u", entry->names, entry->type);
  }

  if ( !entry->desc )
  {
    errx(1, "Option %s: description cannot be NULL", entry->names);
  }

  if ( *entry->names != 45 )
  {
    errx(1, "Option %s: does not begin with '-'", entry->names);
  }

  for ( p = first_name(entry->names, &len); p; p = next_name(p, &len) )
  {
    if ( *p == 45 )
    {
      if ( len == 1 )
      {
        errx(1, "Option %s: invalid long option '--'", entry->names);
      }

      ++opt_num_long;
    }
    else
    {
      if ( len != 1 )
      {
        errx(1, "Option %s: invalid short option '%.*s'", entry->names, len + 1, p - 1);
      }

      ++opt_num_short;
      if ( entry->type == opt_type::OPT_HASARG || entry->type == opt_type::OPT_PROCESSARG )
      {
        ++opt_num_short_arg;
      }
    }

    if ( entry->type == opt_type::OPT_NOARG && (p[len] == 32 || p[len] == 61) )
    {
      errx(1, "Option %s: does not take arguments '%s'", entry->names, &p[len + 1]);
    }
  }
}
