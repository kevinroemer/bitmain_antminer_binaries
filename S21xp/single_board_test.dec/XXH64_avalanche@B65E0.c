U64 __cdecl XXH64_avalanche(U64 h64)
{
  int v1; // r4
  U64 h64a; // [sp+0h] [bp+0h]

  h64a = (-4417276706812531889LL * (h64 ^ (HIDWORD(h64) >> 1)))
       ^ ((-4417276706812531889LL * (h64 ^ (HIDWORD(h64) >> 1))) >> 29);
  v1 = 374761393 * h64a - 1640531463 * HIDWORD(h64a) + ((2654435833u * (unsigned __int64)(unsigned int)h64a) >> 32);
  LODWORD(h64a) = (-1640531463 * h64a) ^ v1;
  HIDWORD(h64a) = v1;
  return h64a;
}
