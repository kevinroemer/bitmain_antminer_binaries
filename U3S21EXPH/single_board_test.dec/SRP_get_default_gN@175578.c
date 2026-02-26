char **__fastcall SRP_get_default_gN(const char *a1)
{
  int v2; // r0

  if ( !a1 )
  {
    return &knowngN;
  }

  v2 = sub_4B648(knowngN, a1);
  if ( v2 )
  {
    if ( sub_4B648(off_252F5C, a1) )
    {
      if ( sub_4B648(off_252F68, a1) )
      {
        if ( sub_4B648(off_252F74, a1) )
        {
          if ( sub_4B648(off_252F80, a1) )
          {
            if ( sub_4B648(off_252F8C, a1) )
            {
              if ( sub_4B648(off_252F98, a1) )
              {
                return nullptr;
              }

              v2 = 6;
            }
            else
            {
              v2 = 5;
            }
          }
          else
          {
            v2 = 4;
          }
        }
        else
        {
          v2 = 3;
        }
      }
      else
      {
        v2 = 2;
      }
    }
    else
    {
      v2 = 1;
    }
  }

  return &(&knowngN)[3 * v2];
}
