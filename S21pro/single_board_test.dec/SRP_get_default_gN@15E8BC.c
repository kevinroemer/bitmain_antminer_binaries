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
    if ( !strcmp(off_2746E8, s2) )
    {
      v2 = 1;
    }

    else if ( !strcmp(off_2746F4, s2) )
    {
      v2 = 2;
    }

    else if ( !strcmp(off_274700, s2) )
    {
      v2 = 3;
    }

    else if ( !strcmp(off_27470C, s2) )
    {
      v2 = 4;
    }

    else if ( !strcmp(off_274718, s2) )
    {
      v2 = 5;
    }
    else
    {
      if ( strcmp(off_274724, s2) )
      {
        return nullptr;
      }

      v2 = 6;
    }
  }

  return &(&knowngN)[3 * v2];
}
