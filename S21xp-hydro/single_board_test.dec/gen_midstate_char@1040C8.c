void __cdecl gen_midstate_char(char *dst, uint64_t src)
{
  char mid_last8[20]; // [sp+14h] [bp+14h] BYREF

  strcpy(mid_last8, "0000000000000000");
  sprintf(mid_last8, "%016llx", src);
  memcpy(dst + 48, mid_last8, 16u);
}
