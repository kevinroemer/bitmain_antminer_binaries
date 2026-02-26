int __fastcall Curl_if_is_interface_name(int a1)
{
  int v2; // r4
  struct ifaddrs *v4; // r0
  struct ifaddrs *ifap; // [sp+4h] [bp-8h] BYREF

  if ( getifaddrs(&ifap) < 0 )
  {
    return 0;
  }

  v2 = (int)ifap;
  if ( ifap )
  {
    do
    {
      if ( curl_strequal(*(_DWORD *)(v2 + 4), a1) )
      {
        v4 = ifap;
        v2 = 1;
        goto LABEL_x47FFE;
      }

      v2 = *(_DWORD *)v2;
    }
    while ( v2 );

    v4 = ifap;
  }
  else
  {
    v4 = nullptr;
  }

LABEL_x47FFE:
  freeifaddrs(v4);
  return v2;
}
