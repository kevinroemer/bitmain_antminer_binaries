int32_t __cdecl get_local_ip(char *ifname, char *ip)
{
  size_t v2; // r0
  size_t v4; // r0
  ifreq_0 ifr; // [sp+8h] [bp+8h] BYREF
  int32_t inet_sock; // [sp+28h] [bp+28h]
  char *temp; // [sp+2Ch] [bp+2Ch]

  temp = nullptr;
  inet_sock = socket(2, 2, 0);
  memset(&ifr, 0, 16u);
  v2 = strlen(ifname);
  memcpy(&ifr, ifname, v2);
  if ( ioctl(inet_sock, 35093u, &ifr) )
  {
    return -1;
  }

  temp = inet_ntoa(*(struct in_addr *)&ifr.ifr_ifru.ifru_netmask.sa_data[2]);
  v4 = strlen(temp);
  memcpy(ip, temp, v4);
  close(inet_sock);
  return 0;
}
