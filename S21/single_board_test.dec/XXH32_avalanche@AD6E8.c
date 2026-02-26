U32 __cdecl XXH32_avalanche(U32 h32)
{
  U32 h32a; // [sp+4h] [bp+4h]

  h32a = -1028477379 * (((-2048144777 * ((h32 >> 15) ^ h32)) >> 13) ^ (-2048144777 * ((h32 >> 15) ^ h32)));
  return HIWORD(h32a) ^ h32a;
}
