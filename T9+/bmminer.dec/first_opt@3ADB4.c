const char *__fastcall first_opt(unsigned int *i, unsigned int *len)
{
  opt_table *v2; // r3
  opt_table *v3; // r5
  unsigned int v4; // r4
  const char *names; // r0
  unsigned int v6; // r2
  bool v7; // zf
  int v8; // r3

  *i = 0;
  if ( !opt_count )
  {
    return nullptr;
  }

  v2 = opt_table_0;
  if ( opt_table_0->type == opt_type::OPT_SUBTABLE )
  {
    v3 = opt_table_0 + 1;
    v4 = 1;
    do
    {
      *i = v4;
      v2 = v3++;
      if ( opt_count <= v4++ )
      {
        return nullptr;
      }
    }
    while ( v2->type == opt_type::OPT_SUBTABLE );
  }

  names = v2->names;
  v6 = *((unsigned __int8 *)v2->names + 1);
  if ( *((_BYTE *)v2->names + 1) )
  {
    if ( v6 == 124 || v6 == 61 )
    {
      v6 = 0;
    }
    else
    {
      v7 = v6 == 32;
      v6 = 0;
      if ( !v7 )
      {
        do
        {
          v8 = (unsigned __int8)names[++v6 + 1];
        }
        while ( names[v6 + 1] && v8 != 124 && v8 != 61 && v8 != 32 );
      }
    }
  }

  *len = v6;
  return names + 1;
}
