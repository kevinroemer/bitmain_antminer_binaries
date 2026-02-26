U64 __cdecl XXH64_round(U64 acc, U64 input)
{
  return (((unsigned int)((__PAIR64__(loc_AFBD4, *(unsigned int *)sub_AFBD0) * input + acc) >> 32) >> 1)
        | ((__PAIR64__(loc_AFBD4, *(unsigned int *)sub_AFBD0) * input + acc) << 31))
       * __PAIR64__(loc_AFBDC, loc_AFBD8);
}
