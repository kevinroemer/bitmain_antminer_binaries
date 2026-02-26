char *__cdecl offset_ntime(const char *ntime, int noffset)
{
  uint32_t v2; // r0
  unsigned __int8 bin[4]; // [sp+Ch] [bp+Ch] BYREF
  uint32_t h32; // [sp+10h] [bp+10h]
  uint32_t *be32; // [sp+14h] [bp+14h]

  be32 = (uint32_t *)bin;
  hex2bin(bin, ntime, 4u);
  h32 = noffset + _bswap_32_0(*be32);
  v2 = _bswap_32_0(h32);
  *be32 = v2;
  return bin2hex(bin, 4u);
}
