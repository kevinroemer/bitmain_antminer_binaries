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
    if ( !strcmp(off_19A7C4, s2) )
    {
      v2 = 1;
    }

    else if ( !strcmp(off_19A7D0, s2) )
    {
      v2 = 2;
    }

    else if ( !strcmp(off_19A7DC, s2) )
    {
      v2 = 3;
    }

    else if ( !strcmp(off_19A7E8, s2) )
    {
      v2 = 4;
    }

    else if ( !strcmp(off_19A7F4, s2) )
    {
      v2 = 5;
    }
    else
    {
      if ( strcmp(off_19A800, s2) )
      {
        return nullptr;
      }

      v2 = 6;
    }
  }

  return &(&knowngN)[3 * v2];
}
