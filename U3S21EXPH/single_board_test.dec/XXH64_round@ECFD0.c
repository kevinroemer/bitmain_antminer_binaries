U64 __cdecl XXH64_round(U64 acc, U64 input)
{
  unsigned __int64 v2; // kr00_8
  int v3; // r4
  U64 acca; // [sp+8h] [bp+8h]

  v2 = __PAIR64__(
         668265295 * HIDWORD(input) - 1028477379 * input + ((668265295 * (unsigned __int64)(unsigned int)input) >> 32),
         668265295 * (int)input)
     + acc;
  LODWORD(acca) = (HIDWORD(v2) >> 1) | ((_DWORD)v2 << 31);
  v3 = -1640531535 * acca
     - 2048144761
     * ((__int64)(__PAIR64__(
                    668265295 * HIDWORD(input)
                  - 1028477379 * input
                  + ((668265295 * (unsigned __int64)(unsigned int)input) >> 32),
                    668265295 * (int)input)
                + acc) >> 1)
     + ((2246822535u * (unsigned __int64)(unsigned int)acca) >> 32);
  LODWORD(acca) = -2048144761 * acca;
  HIDWORD(acca) = v3;
  return acca;
}
