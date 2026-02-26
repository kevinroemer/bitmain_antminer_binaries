int __fastcall dtls1_ctrl(int a1, int a2, int a3, char *s)
{
  int v4; // r4
  int result; // r0
  int *v8; // r2
  int v9; // r4
  int rbio; // r0
  int v11; // r3

  v4 = a3;
  if ( a2 != 75 )
  {
    if ( a2 <= 75 )
    {
      if ( a2 == 73 )
      {
        return dtls1_get_timeout(a1, (int)s) != 0;
      }

      if ( a2 > 73 )
      {
        return dtls1_handle_timeout((_DWORD *)a1);
      }

      if ( a2 != 17 )
      {
        return ssl3_ctrl(a1, a2, a3, s);
      }

      if ( a3 >= dtls1_link_min_mtu() - 48 )
      {
        *(_DWORD *)(*(_DWORD *)(a1 + 92) + 604) = v4;
        return v4;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 'x':
          if ( dtls1_link_min_mtu() <= a3 )
          {
            *(_DWORD *)(*(_DWORD *)(a1 + 92) + 600) = v4;
            return 1;
          }

          break;

        case 'y':
          return dtls1_link_min_mtu();

        case 'w':
          v8 = **(int ***)(a1 + 228);
          if ( *(_DWORD *)a1 == *v8 )
          {
            return 1;
          }

          v9 = *v8;
          if ( v9 == *(_DWORD *)DTLS_method() )
          {
            v11 = *(_DWORD *)(a1 + 256);
            if ( (v11 & 0x8000000) == 0 )
            {
              return *(_DWORD *)a1 == 65277;
            }

            if ( (v11 & 0x4000000) == 0 )
            {
              return *(_DWORD *)a1 == 65279;
            }
          }

          break;

        default:
          return ssl3_ctrl(a1, a2, a3, s);
      }
    }

    return 0;
  }

  SSL_clear(a1);
  SSL_ctrl((_DWORD *)a1, 32, 8192, nullptr);
  *(_DWORD *)(*(_DWORD *)(a1 + 92) + 596) = 1;
  result = SSL_accept(a1);
  if ( result > 0 )
  {
    rbio = SSL_get_rbio(a1);
    BIO_ctrl(rbio, 46, 0, s);
    return 1;
  }

  return result;
}
