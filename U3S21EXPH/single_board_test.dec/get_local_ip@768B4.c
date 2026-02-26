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
  v2 = sub_4B2A4(ifname);
  sub_4B2D8(&ifr, ifname, v2);
  if ( sub_4B288(inet_sock, 35093u) )
  {
    return -1;
  }

  temp = inet_ntoa(*(struct in_addr *)&ifr.ifr_ifru.ifru_netmask.sa_data[2]);
  v4 = sub_4B2A4(temp);
  sub_4B2D8(ip, temp, v4);
  sub_4B3EC(inet_sock);
  return 0;
}
