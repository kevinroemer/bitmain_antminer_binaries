void __cdecl opt_register_table(const opt_table *entry, const char *desc)
{
  opt_table heading; // [sp+Ch] [bp+Ch] BYREF
  unsigned int start; // [sp+28h] [bp+28h]
  unsigned int i; // [sp+2Ch] [bp+2Ch]

  start = opt_count;
  if ( desc )
  {
    heading.names = nullptr;
    heading.type = opt_type::OPT_SUBTABLE;
    memset(&heading.cb, 0, 16);
    heading.desc = desc;
    add_opt(&heading);
  }

  for ( i = 0; entry[i].type != opt_type::OPT_END; ++i )
  {
    if ( entry[i].type == opt_type::OPT_SUBTABLE )
    {
      opt_register_table((const opt_table *)entry[i].names, entry[i].desc);
    }
    else
    {
      check_opt(&entry[i]);
      add_opt(&entry[i]);
    }
  }

  if ( desc )
  {
    opt_table_0[start].u.tlen = opt_count - start;
  }
}
