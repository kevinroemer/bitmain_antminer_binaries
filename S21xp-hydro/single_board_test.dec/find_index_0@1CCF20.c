// Alternative name is 'find_index.part.0'
int32_t __fastcall find_index_0(uint32_t which_chain, uint8_t slave_addr)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, " Bad T-sensor param, input chain is %d\n", which_chain);
  applog(0, tmp42, 0);
  return -2147482111;
}
