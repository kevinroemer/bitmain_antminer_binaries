int __fastcall chain_reset(int a1)
{
  chain_reset_low(a1);
  usleep(100000u);
  return chain_reset_high(a1);
}
