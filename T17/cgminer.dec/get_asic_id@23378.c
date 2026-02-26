uint32_t __cdecl get_asic_id(nonce_format_t nonce)
{
  int addrInterval; // r3

  if ( dev->addrInterval )
  {
    addrInterval = dev->addrInterval;
  }
  else
  {
    addrInterval = 4;
  }

  return (unsigned __int8)(nonce.v >> 14) / addrInterval;
}
