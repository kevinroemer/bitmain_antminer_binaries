int __fastcall Curl_if2ip(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v10; // r6
  struct ifaddrs *v11; // r4
  struct sockaddr *ifa_addr; // r5
  int v13; // r0
  struct ifaddrs *v14; // r0
  struct sockaddr *v16; // r5
  int v17; // r3
  char *v18; // r5
  bool v19; // zf
  const char *v20; // r0
  struct ifaddrs *ifap; // [sp+8h] [bp-54h] BYREF
  _DWORD v22[3]; // [sp+Ch] [bp-50h] BYREF
  char buf[68]; // [sp+18h] [bp-44h] BYREF

  if ( getifaddrs(&ifap) < 0 )
  {
    return 0;
  }

  v11 = ifap;
  if ( !ifap )
  {
    v14 = nullptr;
    v10 = 0;
    goto LABEL_x64;
  }

  v10 = 0;
  while ( 1 )
  {
    ifa_addr = v11->ifa_addr;
    if ( !ifa_addr )
    {
      goto LABEL_x3A;
    }

    if ( ifa_addr->sa_family == a1 )
    {
      break;
    }

    if ( v10 )
    {
LABEL_x38:
      v10 = 1;

LABEL_x3A:
      v11 = v11->ifa_next;
      if ( !v11 )
      {
        goto LABEL_x62;
      }
    }
    else
    {
      v13 = curl_strequal(v11->ifa_name, a4);
      v11 = v11->ifa_next;
      v10 = v13;
      if ( v13 )
      {
        v10 = 1;
      }

      if ( !v11 )
      {
LABEL_x62:
        v14 = ifap;
        goto LABEL_x64;
      }
    }
  }

  if ( !curl_strequal(v11->ifa_name, a4) )
  {
    goto LABEL_x3A;
  }

  memset(v22, 0, sizeof(v22));
  v16 = v11->ifa_addr;
  if ( a1 != 10 )
  {
    v18 = &v16->sa_data[2];
    goto LABEL_xAC;
  }

  if ( Curl_ipv6_scope((int)v11->ifa_addr) != a2 )
  {
    goto LABEL_x38;
  }

  v17 = *(_DWORD *)&v16[1].sa_data[6];
  v18 = &v16->sa_data[6];
  v19 = v17 == a3;
  if ( v17 != a3 )
  {
    v19 = a3 == 0;
  }

  if ( !v19 )
  {
    goto LABEL_x38;
  }

  if ( v17 )
  {
    curl_msnprintf(v22, 12, "%%%u", v17);
  }

LABEL_xAC:
  v20 = inet_ntop(a1, v18, buf, 64u);
  v10 = 2;
  curl_msnprintf(a5, a6, "%s%s", v20, (const char *)v22);
  v14 = ifap;

LABEL_x64:
  freeifaddrs(v14);
  return v10;
}
