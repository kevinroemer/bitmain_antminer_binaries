const char *__fastcall next_opt(const char *p, unsigned int *i, unsigned int *len)
{
  unsigned int j; // r3
  opt_table *v7; // r5
  const char *names; // r2
  int v10; // r3

  for ( j = *i; opt_count > j; *i = ++j )
  {
    v7 = &opt_table_0[j];
    if ( v7->type != opt_type::OPT_SUBTABLE )
    {
      if ( !p )
      {
        names = v7->names;
        v10 = *((unsigned __int8 *)v7->names + 1);
        if ( *((_BYTE *)v7->names + 1) )
        {
          do
          {
            if ( v10 == 124 )
            {
              break;
            }

            if ( v10 == 61 )
            {
              break;
            }

            if ( v10 == 32 )
            {
              break;
            }

            v10 = (unsigned __int8)(++p)[(_DWORD)names + 1];
          }
          while ( p[(_DWORD)names + 1] );
        }

        *len = (unsigned int)p;
        return names + 1;
      }

      p = next_name(p, len);
      if ( p )
      {
        return p;
      }

      j = *i;
    }
  }

  return nullptr;
}
