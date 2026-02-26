uint32_t __cdecl bswap_32(uint32_t in)
{
  return (in << 24) | HIBYTE(in) | (in >> 8) & 0xFF00 | (in << 8) & 0xFF0000;
}
