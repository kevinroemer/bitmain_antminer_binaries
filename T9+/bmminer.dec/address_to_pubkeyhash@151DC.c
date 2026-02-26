void __fastcall address_to_pubkeyhash(unsigned __int8 *pkh, const char *addr)
{
  unsigned __int8 b58bin[28]; // [sp+Ch] [bp-1Ch] BYREF

  memset(b58bin, 0, 25);
  b58tobin(b58bin, addr);
  *pkh = 118;
  pkh[1] = -87;
  pkh[2] = 20;
  cg_memcpy(pkh + 3, &b58bin[1], 20u, "util.c", "address_to_pubkeyhash", 966);
  pkh[23] = -120;
  pkh[24] = -84;
}
