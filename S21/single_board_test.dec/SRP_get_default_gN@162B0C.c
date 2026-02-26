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
    if ( !strcmp(off_279CC8, s2) )
    {
      v2 = 1;
    }

    else if ( !strcmp(off_279CD4, s2) )
    {
      v2 = 2;
    }

    else if ( !strcmp(off_279CE0, s2) )
    {
      v2 = 3;
    }

    else if ( !strcmp(off_279CEC, s2) )
    {
      v2 = 4;
    }

    else if ( !strcmp(off_279CF8, s2) )
    {
      v2 = 5;
    }
    else
    {
      if ( strcmp(off_279D04, s2) )
      {
        return nullptr;
      }

      v2 = 6;
    }
  }

  return &(&knowngN)[3 * v2];
}
