int __fastcall SSL_client_hello_get0_ext(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0
  int v5; // r7
  _DWORD *v6; // r4
  int v7; // r5

  result = *(_DWORD *)(a1 + 1480);
  if ( result )
  {
    v5 = *(_DWORD *)(result + 612);
    if ( v5 )
    {
      v6 = *(_DWORD **)(result + 616);
      v7 = 0;
      while ( 1 )
      {
        ++v7;
        if ( v6[2] )
        {
          if ( v6[4] == a2 )
          {
            break;
          }
        }

        v6 += 6;
        if ( v7 == v5 )
        {
          return 0;
        }
      }

      if ( a3 )
      {
        *a3 = *v6;
      }

      result = 1;
      if ( a4 )
      {
        *a4 = v6[1];
        return 1;
      }
    }
    else
    {
      return 0;
    }
  }

  return result;
}
