int __fastcall tls1_ec_nid2curve_id(int a1)
{
  if ( a1 == 723 )
  {
    return 3;
  }

  if ( a1 <= 723 )
  {
    if ( a1 == 712 )
    {
      return 20;
    }

    else if ( a1 <= 712 )
    {
      if ( a1 == 708 )
      {
        return 15;
      }

      else if ( a1 <= 708 )
      {
        if ( a1 == 409 )
        {
          return 19;
        }
        else
        {
          if ( a1 != 415 )
          {
            return 0;
          }

          return 23;
        }
      }

      else if ( a1 == 710 )
      {
        return 17;
      }

      else if ( a1 <= 710 )
      {
        return 16;
      }
      else
      {
        return 18;
      }
    }

    else if ( a1 == 715 )
    {
      return 24;
    }

    else if ( a1 <= 715 )
    {
      if ( a1 == 713 )
      {
        return 21;
      }
      else
      {
        return 22;
      }
    }
    else
    {
      if ( a1 != 721 )
      {
        if ( a1 > 721 )
        {
          return 2;
        }

        if ( a1 == 716 )
        {
          return 25;
        }

        return 0;
      }

      return 1;
    }
  }

  else if ( a1 == 730 )
  {
    return 10;
  }

  else if ( a1 <= 730 )
  {
    if ( a1 == 726 )
    {
      return 6;
    }

    else if ( a1 <= 726 )
    {
      if ( a1 == 724 )
      {
        return 4;
      }
      else
      {
        return 5;
      }
    }

    else if ( a1 == 728 )
    {
      return 8;
    }

    else if ( a1 <= 728 )
    {
      return 7;
    }
    else
    {
      return 9;
    }
  }

  else if ( a1 == 734 )
  {
    return 14;
  }

  else if ( a1 <= 734 )
  {
    if ( a1 == 732 )
    {
      return 12;
    }

    else if ( a1 <= 732 )
    {
      return 11;
    }
    else
    {
      return 13;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 931:
        return 27;

      case 933:
        return 28;

      case 927:
        return 26;

      default:
        return 0;
    }
  }
}
