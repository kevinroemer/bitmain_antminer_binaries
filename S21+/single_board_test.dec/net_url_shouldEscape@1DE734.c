// net/url.shouldEscape
bool __gostk net_url_shouldEscape(uint8 c, int mode)
{
  if ( (unsigned __int8)(c - 97) <= 25u || (unsigned __int8)(c - 65) <= 25u || (unsigned __int8)(c - 48) <= 9u )
  {
    return 0;
  }

  if ( mode == 3 || mode == 4 )
  {
    if ( c <= 44u )
    {
      if ( (unsigned __int8)(c - 33) > 1u && c != 36 && c < 38u )
      {
        goto LABEL_xE7E4;
      }

      return 0;
    }

    if ( (unsigned __int8)(c - 58) <= 4u || c == 91 || c == 93 )
    {
      return 0;
    }
  }

LABEL_xE7E4:
  if ( c > 47u )
  {
    if ( c <= 61u )
    {
      if ( (unsigned __int8)(c - 58) > 1u && c != 61 )
      {
        return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
      }

      goto LABEL_xE86C;
    }

    if ( (unsigned __int8)(c - 63) <= 1u )
    {
      goto LABEL_xE86C;
    }

    if ( c != 95 && c != 126 )
    {
      return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
    }

    return 0;
  }

  if ( c <= 38u )
  {
    if ( c != 36 && c != 38 )
    {
      return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
    }

    goto LABEL_xE86C;
  }

  if ( (unsigned __int8)(c - 43) <= 1u )
  {
    goto LABEL_xE86C;
  }

  if ( (unsigned __int8)(c - 45) <= 1u )
  {
    return 0;
  }

  if ( c != 47 )
  {
    return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
  }

LABEL_xE86C:
  if ( mode > 2 )
  {
    if ( mode != 5 )
    {
      if ( mode == 6 )
      {
        return 1;
      }

      if ( mode == 7 )
      {
        return 0;
      }

      return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
    }

    return c == 64 || c == 47 || c == 63 || c == 58;
  }
  else
  {
    if ( mode == 1 )
    {
      return c == 63;
    }

    if ( mode != 2 )
    {
      return mode != 7 || c != 33 && (unsigned __int8)(c - 40) > 2u;
    }

    return c == 47 || c == 59 || c == 44 || c == 63;
  }
}
