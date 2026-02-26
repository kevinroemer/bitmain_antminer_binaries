// Alternative name is 'get_eth_mac.constprop.2'
int32_t __fastcall get_eth_mac(int8_t *device, uint8_t *mac)
{
  int v3; // r0
  int v4; // r5
  char *v5; // r2
  int8_t *v6; // r3
  int8_t v7; // t1
  ifreq ifreq; // [sp+0h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v3 = socket(2, 1, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    strcpy(tmp42, "error sock");
    applog(0, tmp42, 0);
    return -1;
  }
  else
  {
    strcpy(ifreq.ifr_ifrn.ifrn_name, "eth0");
    if ( ioctl(v3, 35111u, &ifreq, "eth0") < 0 )
    {
      strcpy(tmp42, "error ioctl");
      applog(0, tmp42, 0);
      close(v4);
      return -2;
    }
    else
    {
      v5 = &ifreq.ifr_ifru.ifru_slave[1];
      v6 = device - 1;
      do
      {
        v7 = *++v5;
        *++v6 = v7;
      }
      while ( v6 != device + 5 );

      close(v4);
      return 0;
    }
  }
}
