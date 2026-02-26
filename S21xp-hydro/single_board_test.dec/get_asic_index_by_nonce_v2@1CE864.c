uint8_t __fastcall get_asic_index_by_nonce_v2(uint32_t nonce, uint32_t asic_num)
{
  return (asic_num * (unsigned __int16)(nonce >> 9)) >> 16;
}
