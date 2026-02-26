// Alternative name is 'get_macBytes.constprop.20'
int __fastcall get_macBytes(char *device, unsigned __int8 *mac)
{
  int v3; // r0
  int v4; // r5
  int i; // r3
  ifreq ifreq; // [sp+0h] [bp-24h] BYREF

  v3 = socket(2, 1, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    perror("error sock");
    return 2;
  }
  else
  {
    strcpy(ifreq.ifr_ifrn.ifrn_name, "eth0");
    if ( ioctl(v3, 35111u, &ifreq, "eth0") < 0 )
    {
      perror("error ioctl");
      close(v4);
      return 3;
    }
    else
    {
      for ( i = 0; i != 6; ++i )
      {
        device[i] = ifreq.ifr_ifru.ifru_addr.sa_data[i];
      }

      close(v4);
      return 0;
    }
  }
}
