char **__fastcall SRP_get_default_gN(char *s2)
{
  int v2; // r0

  if ( !s2 )
  {
    return &knowngN;
  }

  v2 = strcmp(knowngN, s2);
  if ( v2 )
  {
    if ( !strcmp(off_24DF6C, s2) )
    {
      v2 = 1;
    }

    else if ( !strcmp(off_24DF78, s2) )
    {
      v2 = 2;
    }

    else if ( !strcmp(off_24DF84, s2) )
    {
      v2 = 3;
    }

    else if ( !strcmp(off_24DF90, s2) )
    {
      v2 = 4;
    }

    else if ( !strcmp(off_24DF9C, s2) )
    {
      v2 = 5;
    }
    else
    {
      if ( strcmp(off_24DFA8, s2) )
      {
        return nullptr;
      }

      v2 = 6;
    }
  }

  return &(&knowngN)[3 * v2];
}
