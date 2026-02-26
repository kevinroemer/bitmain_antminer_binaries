uint32_t __fastcall BM1397_get_core_id(uint32_t nonce)
{
  return (nonce >> 31) | (2 * ((nonce >> 22) & 0x1FF));
}
