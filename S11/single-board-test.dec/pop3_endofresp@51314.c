int __fastcall pop3_endofresp(int a1, _BYTE *s2, unsigned int a3, _DWORD *a4)
{
  if ( a3 > 3 && !memcmp("-ERR", s2, 4u) )
  {
    *a4 = 45;
    return 1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1016) == 2 )
    {
      if ( !a3 || *s2 != 46 )
      {
LABEL_x5E:
        *a4 = 42;
        return 1;
      }
    }
    else
    {
      if ( a3 <= 2 )
      {
        if ( !a3 )
        {
          return 0;
        }

LABEL_x44:
        if ( *s2 != 43 )
        {
          return 0;
        }

        goto LABEL_x5E;
      }

      if ( memcmp("+OK", s2, 3u) )
      {
        goto LABEL_x44;
      }
    }

    *a4 = 43;
    return 1;
  }
}
