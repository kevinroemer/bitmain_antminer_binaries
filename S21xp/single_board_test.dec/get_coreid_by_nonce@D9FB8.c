uint8_t __fastcall get_coreid_by_nonce(uint32_t nonce)
{
  return nonce >> 25;
}
