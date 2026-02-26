uint64_t __cdecl bswap_64(uint64_t in)
{
  uint64_t result; // r0
  unsigned int savedregs_24; // [sp+48h] [bp+48h]

  LODWORD(result) = (in >> 8) & 0xFF000000
                  | HIBYTE(savedregs_24)
                  | (savedregs_24 >> 8) & 0xFF00
                  | ((__int64)in >> 24) & 0xFF0000;
  HIDWORD(result) = BYTE3(in) | ((_DWORD)in << 24) | ((_DWORD)in << 8) & 0xFF0000 | ((__int64)in >> 8) & 0xFF00;
  return result;
}
