// net.isIPv4
bool __gostk net_isIPv4(net_Addr_0 addr)
{
  uint32 Hash; // r1
  int v2; // r1
  int v3; // r0
  int i; // r1
  int v5; // r1
  int v6; // r0
  int j; // r1
  int v8; // r1
  int v9; // r0
  int k; // r1

  if ( !addr.tab )
  {
    return 0;
  }

  Hash = addr.tab->Hash;
  if ( Hash == 183178596 )
  {
    if ( (internal_abi_Type **)addr.tab == go_itab__ptr_net_TCPAddr_comma_net_Addr )
    {
      v2 = *((_DWORD *)addr.data + 1);
      v3 = *(_DWORD *)addr.data;
      if ( v2 != 4 )
      {
        if ( v2 != 16 )
        {
          goto LABEL_xAD8;
        }

        for ( i = 0; i < 10; ++i )
        {
          if ( *(_BYTE *)(v3 + i) )
          {
            goto LABEL_xAD8;
          }
        }

        if ( *(unsigned __int8 *)(v3 + 10) == 255 && *(unsigned __int8 *)(v3 + 11) == 255 )
        {
          v3 += 12;
        }
        else
        {
LABEL_xAD8:
          v3 = 0;
        }
      }

      return v3 != 0;
    }

    return 0;
  }

  if ( Hash == 328801505 )
  {
    if ( (internal_abi_Type **)addr.tab != go_itab__ptr_net_UDPAddr_comma_net_Addr )
    {
      return 0;
    }

    v5 = *((_DWORD *)addr.data + 1);
    v6 = *(_DWORD *)addr.data;
    if ( v5 != 4 )
    {
      if ( v5 != 16 )
      {
        goto LABEL_xA7C;
      }

      for ( j = 0; j < 10; ++j )
      {
        if ( *(_BYTE *)(v6 + j) )
        {
          goto LABEL_xA7C;
        }
      }

      if ( *(unsigned __int8 *)(v6 + 10) == 255 && *(unsigned __int8 *)(v6 + 11) == 255 )
      {
        v6 += 12;
      }
      else
      {
LABEL_xA7C:
        v6 = 0;
      }
    }

    return v6 != 0;
  }
  else
  {
    if ( Hash != 1829329910 || (internal_abi_Type **)addr.tab != go_itab__ptr_net_IPAddr_comma_net_Addr )
    {
      return 0;
    }

    v8 = *((_DWORD *)addr.data + 1);
    v9 = *(_DWORD *)addr.data;
    if ( v8 != 4 )
    {
      if ( v8 != 16 )
      {
        goto LABEL_xA20;
      }

      for ( k = 0; k < 10; ++k )
      {
        if ( *(_BYTE *)(v9 + k) )
        {
          goto LABEL_xA20;
        }
      }

      if ( *(unsigned __int8 *)(v9 + 10) == 255 && *(unsigned __int8 *)(v9 + 11) == 255 )
      {
        v9 += 12;
      }
      else
      {
LABEL_xA20:
        v9 = 0;
      }
    }

    return v9 != 0;
  }
}
