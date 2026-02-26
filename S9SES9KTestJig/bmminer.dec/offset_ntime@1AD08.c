char *__cdecl offset_ntime(const char *ntime, int noffset)
{
  unsigned __int8 bin[4]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int h32; // [sp+10h] [bp+10h]
  unsigned int *be32; // [sp+14h] [bp+14h]

  be32 = (unsigned int *)bin;
  hex2bin(bin, ntime, 4u);
  h32 = (HIBYTE(*be32) | ((*be32 & 0xFF0000) >> 8) | ((*be32 & 0xFF00) << 8) | (*be32 << 24)) + noffset;
  *be32 = HIBYTE(h32) | ((h32 & 0xFF0000) >> 8) | ((h32 & 0xFF00) << 8) | (h32 << 24);
  return bin2hex(bin, 4u);
}
