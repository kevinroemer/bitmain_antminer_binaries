void __fastcall check_opt(const opt_table *entry)
{
  opt_type type; // r1
  const opt_table *v2; // r5
  bool v3; // cc
  unsigned int v4; // r3
  const char *names; // r2
  int v6; // r1
  const char *v7; // r4
  const opt_table *v8; // r2
  bool v9; // zf
  int v10; // r1
  bool v11; // zf
  unsigned int i; // [sp+Ch] [bp-8h] BYREF

  type = entry->type;
  v2 = entry;
  v3 = (unsigned int)type > opt_type::OPT_PROCESSARG;
  if ( type != opt_type::OPT_PROCESSARG )
  {
    v3 = (unsigned int)(type - 1) > 1;
  }

  if ( v3 )
  {
    errx(1, "Option %s: unknown entry type %u", entry->names, entry->type);
  }

  v4 = 0;
  if ( !entry->desc )
  {
    errx(1, "Option %s: description cannot be NULL", entry->names);
  }

  names = entry->names;
  if ( *entry->names != 45 )
  {
    errx(1, "Option %s: does not begin with '-'", names);
  }

  v6 = *((unsigned __int8 *)names + 1);
  if ( names[1] )
  {
    do
    {
      if ( v6 == 124 )
      {
        break;
      }

      if ( v6 == 61 )
      {
        break;
      }

      if ( v6 == 32 )
      {
        break;
      }

      v6 = (unsigned __int8)names[++v4 + 1];
    }
    while ( names[v4 + 1] );
  }
  else
  {
    v4 = *((unsigned __int8 *)names + 1);
  }

  v7 = names + 1;
  for ( i = v4; ; v4 = i )
  {
    if ( *v7 == 45 )
    {
      if ( v4 == 1 )
      {
        errx(1, "Option %s: invalid long option '--'", v2->names);
      }

      entry = (const opt_table *)v2->type;
      ++opt_num_long;
    }
    else
    {
      if ( v4 != 1 )
      {
        errx(1, "Option %s: invalid short option '%.*s'", v2->names, v4 + 1, v7 - 1);
      }

      v8 = (const opt_table *)v2->type;
      v9 = v8 == (const opt_table *)2;
      if ( v8 != (const opt_table *)2 )
      {
        v9 = v8 == (const opt_table *)4;
      }

      if ( v9 )
      {
        entry = (const opt_table *)v2->type;
      }

      ++opt_num_short;
      if ( v9 )
      {
        ++opt_num_short_arg;
      }
      else
      {
        entry = v8;
      }
    }

    if ( entry == (const opt_table *)1 )
    {
      v10 = (unsigned __int8)v7[v4];
      v11 = v10 == 32;
      if ( v10 != 32 )
      {
        v11 = v10 == 61;
      }

      if ( v11 )
      {
        errx(1, "Option %s: does not take arguments '%s'", v2->names, &v7[v4 + 1]);
      }
    }

    entry = (const opt_table *)next_name(v7, &i);
    v7 = (const char *)entry;
    if ( !entry )
    {
      break;
    }
  }
}
