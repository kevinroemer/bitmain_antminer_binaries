void __cdecl update_frequency_B1393(unsigned int freq, unsigned int chain, unsigned int mode, unsigned __int8 addr)
{
  set_frequency_with_addr(freq, mode, addr, chain);
  usleep(500u);
  set_divider(1u, chain, mode, addr);
  usleep(500u);
  set_frequency_with_addr(freq, mode, addr, chain);
  usleep(500u);
}
