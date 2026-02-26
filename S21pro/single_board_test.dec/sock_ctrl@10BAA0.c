int __fastcall sock_ctrl(_DWORD *a1, int a2, int a3, int *a4)
{
  int v8; // r1

  if ( a2 > 12 )
  {
    if ( a2 == 104 )
    {
      if ( a1 )
      {
        if ( a1[5] )
        {
          if ( a1[4] )
          {
            BIO_closesocket(a1[8]);
          }

          a1[4] = 0;
          a1[6] = 0;
        }
      }

      v8 = *a4;
      a1[5] = a3;
      a1[4] = 1;
      a1[8] = v8;
      return 1;
    }
    else
    {
      if ( a2 != 105 )
      {
        return 0;
      }

      if ( a1[4] )
      {
        if ( a4 )
        {
          *a4 = a1[8];
        }

        return a1[8];
      }
      else
      {
        return -1;
      }
    }
  }

  else if ( a2 >= 11 )
  {
    return 1;
  }
  else
  {
    switch ( a2 )
    {
      case 8:
        return a1[5];

      case 9:
        a1[5] = a3;
        return 1;

      case 2:
        return (a1[6] >> 11) & 1;

      default:
        return 0;
    }
  }
}
