U64 __cdecl XXH64_mergeRound(U64 acc, U64 val)
{
  U64 vala; // [sp+0h] [bp+0h]

  vala = XXH64_round(0, val);
  return __PAIR64__(
           -2048144761 * ((vala ^ acc) >> 32)
         - 1640531535 * (vala ^ acc)
         + ((2246822535u * (unsigned __int64)((unsigned int)vala ^ (unsigned int)acc)) >> 32),
           -2048144761 * ((unsigned int)vala ^ (unsigned int)acc))
       - 8796714831421723037LL;
}
