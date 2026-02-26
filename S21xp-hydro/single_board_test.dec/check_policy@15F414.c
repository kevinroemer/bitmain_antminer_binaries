int __fastcall check_policy(int a1)
{
  int result; // r0
  int v3; // r0
  int v4; // r2
  int v5; // r5
  bool v6; // cc
  unsigned int v7; // r1
  int v8; // r0

  if ( *(_DWORD *)(a1 + 124) )
  {
    return 1;
  }

  v3 = X509_policy_check(
         a1 + 88,
         a1 + 92,
         *(_DWORD *)(a1 + 84),
         *(_DWORD *)(*(_DWORD *)(a1 + 20) + 28),
         *(_DWORD *)(*(_DWORD *)(a1 + 20) + 12));
  if ( v3 )
  {
    if ( v3 == -1 )
    {
      v5 = 1;
      while ( 1 )
      {
        v6 = v5 < sk_num(*(_DWORD *)(a1 + 84));
        v7 = v5++;
        if ( !v6 )
        {
          break;
        }

        v8 = sk_value(*(_DWORD **)(a1 + 84), v7);
        if ( (*(_DWORD *)(v8 + 40) & 0x800) != 0 )
        {
          *(_DWORD *)(a1 + 104) = v8;
          *(_DWORD *)(a1 + 100) = 42;
          result = (*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1);
          if ( !result )
          {
            return result;
          }
        }
      }

      return 1;
    }

    v4 = v3 + 2;
    if ( v3 == -2 )
    {
      *(_DWORD *)(a1 + 104) = 0;
      *(_DWORD *)(a1 + 100) = 43;
      return (*(int (__fastcall **)(_DWORD, int, int))(a1 + 32))(0, a1, v4);
    }
    else
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 12) & 0x800) == 0 )
      {
        return 1;
      }

      *(_DWORD *)(a1 + 104) = 0;
      *(_DWORD *)(a1 + 100) = 0;
      return (*(int (__fastcall **)(int, int, int))(a1 + 32))(2, a1, v4) != 0;
    }
  }
  else
  {
    ERR_put_error(11, 145, 65, (int)"x509_vfy.c", 1611);
    return 0;
  }
}
