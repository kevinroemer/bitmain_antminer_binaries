bool __fastcall check_connect(sockaddr_storage *cli, char **connectaddr, char *group)
{
  char *v6; // r0
  int v7; // r12
  char *v8; // r2
  in6_addr *v9; // r1
  char *v10; // r3
  int v11; // r5
  int v12; // r0
  int v13; // t1
  int v14; // t1
  bool result; // r0
  bool v16; // r5
  char v17; // [sp+Fh] [bp-35h] BYREF
  in6_addr client_ip; // [sp+10h] [bp-34h] BYREF
  char tmp[36]; // [sp+20h] [bp-24h] BYREF

  v6 = (char *)malloc(46u);
  *connectaddr = v6;
  getnameinfo((const struct sockaddr *)cli, 128u, v6, 46u, nullptr, 0, 1u);
  if ( cli->ss_family == 2 )
  {
    sprintf(tmp, "::ffff:%s", *connectaddr);
    inet_pton(10, tmp, &client_ip);
  }
  else
  {
    inet_pton(10, *connectaddr, &client_ip);
  }

  *group = (*_ctype_toupper_loc())[82];
  if ( opt_api_allow )
  {
    if ( ips > 0 )
    {
      v7 = 0;
      v8 = &ipaccess[-1].group + 3;
      do
      {
        v9 = (in6_addr *)&v17;
        v10 = v8;
        while ( 1 )
        {
          v11 = (unsigned __int8)v10[17];
          v13 = v9->__u6_addr8[1];
          v9 = (in6_addr *)((char *)v9 + 1);
          v12 = v13;
          v14 = (unsigned __int8)*++v10;
          if ( v14 != (v12 & v11) )
          {
            break;
          }

          if ( v9 == (in6_addr *)((char *)&client_ip.__u6_addr32[3] + 3) )
          {
            result = 1;
            *group = v8[33];
            return result;
          }
        }

        ++v7;
        v8 += 36;
      }
      while ( v7 != ips );
    }

    return 0;
  }
  else
  {
    v16 = opt_api_network;
    if ( opt_api_network || !strcmp(*connectaddr, "127.0.0.1") )
    {
      return 1;
    }
    else
    {
      result = client_ip.__u6_addr8[0];
      if ( client_ip.__u6_addr32[0] )
      {
        return v16;
      }

      else if ( !client_ip.__u6_addr32[1] )
      {
        return *(_QWORD *)&client_ip.__u6_addr32[2] == 72057594037927936LL;
      }
    }
  }

  return result;
}
