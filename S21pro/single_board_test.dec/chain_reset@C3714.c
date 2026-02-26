void __fastcall chain_reset(uint32_t chain_id)
{
  chain_reset_low(chain_id);
  usleep(100000u);
  chain_reset_high(chain_id);
}
