void __cdecl gen_midstate_char(char *dst, uint64_t src)
{
  char mid_last8[20]; // [sp+1Ch] [bp+14h] BYREF

  strcpy(mid_last8, "0000000000000000");
  snprintf(mid_last8, 17u, "%016llx", src);
  memcpy(dst + 48, mid_last8, 16u);
}
