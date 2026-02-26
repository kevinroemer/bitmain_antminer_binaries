uint8_t __fastcall get_asic_index_by_nonce(uint32_t nonce, uint32_t addr_interval)
{
  return (unsigned __int8)(nonce >> 17) / addr_interval;
}
