U64 __cdecl XXH64_avalanche(U64 h64)
{
  int v1; // r4
  __int64 h64a; // [sp+0h] [bp+0h]

  LODWORD(h64a) = 668265295 * (h64 ^ (HIDWORD(h64) >> 1));
  HIDWORD(h64a) = 668265295 * HIDWORD(h64)
                - 1028477379 * (h64 ^ (HIDWORD(h64) >> 1))
                + ((668265295 * (unsigned __int64)((unsigned int)h64 ^ (HIDWORD(h64) >> 1))) >> 32);
  LODWORD(h64a) = (h64a >> 29) ^ h64a;
  v1 = 374761393 * h64a
     - 1640531463 * ((HIDWORD(h64a) >> 29) ^ HIDWORD(h64a))
     + ((2654435833u * (unsigned __int64)(unsigned int)h64a) >> 32);
  LODWORD(h64a) = (-1640531463 * h64a) ^ v1;
  HIDWORD(h64a) = v1;
  return h64a;
}
