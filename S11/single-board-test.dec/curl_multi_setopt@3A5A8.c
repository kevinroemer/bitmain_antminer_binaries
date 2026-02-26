int __fastcall curl_multi_setopt(_DWORD *a1, unsigned int a2, int a3, int a4)
{
  if ( !a1 || *a1 != 764702 )
  {
    return 1;
  }

  if ( a2 == 10011 )
  {
    return Curl_pipeline_set_site_blacklist(a3, a1 + 43);
  }

  if ( a2 > 10011 )
  {
    if ( a2 == 20004 )
    {
      a1[45] = a3;
      return 0;
    }

    if ( a2 > 20004 )
    {
      switch ( a2 )
      {
        case 30009u:
          a1[41] = a3;
          return 0;

        case 30010u:
          a1[42] = a3;
          return 0;

        case 20014u:
          a1[9] = a3;
          return 0;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 10015u:
          a1[10] = a3;
          return 0;

        case 20001u:
          a1[7] = a3;
          return 0;

        case 10012u:
          return Curl_pipeline_set_server_blacklist(a3, a1 + 44);
      }
    }

    return 6;
  }

  if ( a2 == 8 )
  {
    a1[40] = a3;
    return 0;
  }

  if ( a2 > 8 )
  {
    switch ( a2 )
    {
      case 10002u:
        a1[8] = a3;
        return 0;

      case 10005u:
        a1[46] = a3;
        return 0;

      case 13u:
        a1[39] = a3;
        return 0;
    }

    return 6;
  }

  if ( a2 == 6 )
  {
    a1[37] = a3;
    return 0;
  }
  else
  {
    if ( a2 <= 6 )
    {
      if ( a2 == 3 )
      {
        a1[24] = a3;
        return 0;
      }

      return 6;
    }

    a1[38] = a3;
    return 0;
  }
}
