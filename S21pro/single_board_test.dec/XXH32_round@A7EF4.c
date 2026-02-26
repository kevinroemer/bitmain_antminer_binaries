U32 __cdecl XXH32_round(U32 seed, U32 input)
{
  return -1640531535 * __ROR4__(-2048144777 * input + seed, 19);
}
