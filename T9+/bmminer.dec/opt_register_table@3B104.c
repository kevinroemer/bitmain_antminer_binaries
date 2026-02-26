void __fastcall opt_register_table(const opt_table *entry, const char *desc)
{
  unsigned int v4; // r7
  opt_type type; // r3
  const opt_table *v6; // r4
  const opt_table *v7; // r0
  const char *names; // r0
  const char *v9; // r1
  opt_table heading; // [sp+4h] [bp-1Ch] BYREF

  v4 = opt_count;
  if ( desc )
  {
    heading.desc = desc;
    heading.names = nullptr;
    memset(&heading.cb, 0, 16);
    heading.type = opt_type::OPT_SUBTABLE;
    add_opt(&heading);
  }

  type = entry->type;
  if ( type != opt_type::OPT_END )
  {
    v6 = entry + 1;
    do
    {
      while ( type != opt_type::OPT_SUBTABLE )
      {
        check_opt(entry);
        v7 = entry;
        entry = v6++;
        add_opt(v7);
        type = v6[-1].type;
        if ( type == opt_type::OPT_END )
        {
          goto LABEL_x16E;
        }
      }

      names = entry->names;
      v9 = entry->desc;
      entry = v6++;
      opt_register_table((const opt_table *)names, v9);
      type = v6[-1].type;
    }
    while ( type != opt_type::OPT_END );
  }

LABEL_x16E:
  if ( desc )
  {
    opt_table_0[v4].u.tlen = opt_count - v4;
  }
}
