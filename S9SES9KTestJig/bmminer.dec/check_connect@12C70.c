bool __cdecl check_connect(sockaddr_storage *cli, char **connectaddr, char *group)
{
  unsigned int v3; // r4
  bool v5; // r3
  in6_addr client_ip; // [sp+24h] [bp+14h] BYREF
  char tmp[32]; // [sp+34h] [bp+24h] BYREF
  const in6_addr *__a; // [sp+54h] [bp+44h]
  bool match; // [sp+5Bh] [bp+4Bh]
  int j; // [sp+5Ch] [bp+4Ch]
  int i; // [sp+60h] [bp+50h]
  bool addrok; // [sp+67h] [bp+57h]

  addrok = 0;
  *connectaddr = (char *)cgmalloc(46u, "api-btm.c", "check_connect", 4944);
  getnameinfo((const struct sockaddr *)cli, 128u, *connectaddr, 46u, nullptr, 0, 1u);
  if ( cli->ss_family == 2 )
  {
    sprintf(tmp, "::ffff:%s", *connectaddr);
    inet_pton(10, tmp, &client_ip);
  }
  else
  {
    inet_pton(10, *connectaddr, &client_ip);
  }

  *group = toupper(82);
  if ( opt_api_allow )
  {
    for ( i = 0; i < ips; ++i )
    {
      match = 1;
      for ( j = 0; j <= 15; ++j )
      {
        if ( (unsigned __int8)(ipaccess[i].mask.__u6_addr8[j] & client_ip.__u6_addr8[j]) != ipaccess[i].ip.__u6_addr8[j] )
        {
          match = 0;
          break;
        }
      }

      if ( match )
      {
        addrok = 1;
        *group = ipaccess[i].group;
        return addrok;
      }
    }
  }

  else if ( opt_api_network )
  {
    return 1;
  }
  else
  {
    v5 = true;
    if ( strcmp(*connectaddr, localaddr) )
    {
      __a = &client_ip;
      if ( client_ip.__u6_addr32[0] )
      {
        return false;
      }

      if ( __a->__u6_addr32[1] )
      {
        return false;
      }

      if ( __a->__u6_addr32[2] )
      {
        return false;
      }

      v3 = __a->__u6_addr32[3];
      if ( v3 != htonl(1u) )
      {
        return false;
      }
    }

    return v5;
  }

  return addrok;
}
