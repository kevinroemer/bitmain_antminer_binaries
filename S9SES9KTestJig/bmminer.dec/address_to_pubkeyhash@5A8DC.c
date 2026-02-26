void __cdecl address_to_pubkeyhash(unsigned __int8 *pkh, const char *addr)
{
  unsigned __int8 b58bin[28]; // [sp+14h] [bp+Ch] BYREF

  memset(b58bin, 0, 25u);
  b58tobin(b58bin, addr);
  *pkh = 118;
  pkh[1] = -87;
  pkh[2] = 20;
  cg_memcpy(pkh + 3, &b58bin[1], 20u, "util.c", "address_to_pubkeyhash", 966);
  pkh[23] = -120;
  pkh[24] = -84;
}
