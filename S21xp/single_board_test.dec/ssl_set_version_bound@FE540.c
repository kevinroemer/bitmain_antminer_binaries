int __fastcall ssl_set_version_bound(int a1, int a2, int *a3)
{
  unsigned int v3; // r4
  bool v4; // r3

  if ( a2 )
  {
    v3 = a2 - 768;
    v4 = a2 > 65276;
    if ( a2 == 256 )
    {
      v4 = 1;
    }

    if ( a2 <= 65280 && v4 )
    {
      if ( a1 == 65536 )
      {
        if ( v3 <= 4 )
        {
          goto LABEL_x57E;
        }
      }

      else if ( a1 == 131071 )
      {
LABEL_x57E:
        *a3 = a2;
        return 1;
      }
    }
    else
    {
      if ( v3 > 4 )
      {
        return 0;
      }

      if ( a1 == 65536 )
      {
        goto LABEL_x57E;
      }
    }

    return 1;
  }
  else
  {
    *a3 = 0;
    return 1;
  }
}
