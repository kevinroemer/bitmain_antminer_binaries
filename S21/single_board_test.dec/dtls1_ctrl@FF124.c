int __fastcall dtls1_ctrl(_DWORD *a1, int a2, signed int a3, char *a4)
{
  if ( a2 != 74 )
  {
    if ( a2 > 74 )
    {
      if ( a2 != 120 )
      {
        if ( a2 == 121 )
        {
          return 256;
        }

        return ssl3_ctrl(a1, a2, a3, a4);
      }

      if ( a3 > 255 )
      {
        *(_DWORD *)(a1[32] + 280) = a3;
        return 1;
      }
    }
    else
    {
      if ( a2 != 17 )
      {
        if ( a2 == 73 )
        {
          return dtls1_get_timeout((int)a1, (int *)a4) != nullptr;
        }

        return ssl3_ctrl(a1, a2, a3, a4);
      }

      if ( a3 > 207 )
      {
        *(_DWORD *)(a1[32] + 284) = a3;
        return a3;
      }
    }

    return 0;
  }

  return dtls1_handle_timeout(a1);
}
