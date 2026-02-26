int __fastcall SSL_get_client_CA_list(int *a1)
{
  int result; // r0

  if ( a1[1] == 4096 )
  {
    if ( *a1 >> 8 == 3 )
    {
      result = a1[22];
      if ( result )
      {
        return *(_DWORD *)(result + 876);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = a1[62];
    if ( !result )
    {
      return *(_DWORD *)(a1[57] + 160);
    }
  }

  return result;
}
