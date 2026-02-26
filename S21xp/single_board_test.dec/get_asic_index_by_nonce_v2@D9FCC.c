uint8_t __fastcall get_asic_index_by_nonce_v2(uint32_t nonce, uint32_t asic_num)
{
  return ((unsigned __int16)(nonce >> 9) * asic_num) >> 16;
}
