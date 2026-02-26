U64 __cdecl XXH64_round(U64 acc, U64 input)
{
  return (((unsigned int)((__PAIR64__(loc_AA424, *(unsigned int *)sub_AA420) * input + acc) >> 32) >> 1)
        | ((__PAIR64__(loc_AA424, *(unsigned int *)sub_AA420) * input + acc) << 31))
       * __PAIR64__(loc_AA42C, loc_AA428);
}
