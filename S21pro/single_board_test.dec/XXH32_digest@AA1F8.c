unsigned int __cdecl XXH32_digest(const XXH32_state_t *state_in)
{
  U32 v4; // [sp+14h] [bp+Ch]
  U32 h32; // [sp+1Ch] [bp+14h]

  if ( XXH_isLittleEndian() == 1 )
  {
    if ( state_in->large_len )
    {
      h32 = __ROR4__(state_in->v4, 14)
          + __ROR4__(state_in->v1, 31)
          + __ROR4__(state_in->v2, 25)
          + __ROR4__(state_in->v3, 20);
    }
    else
    {
      h32 = state_in->v3 + 374761393;
    }

    return XXH32_finalize(
             state_in->total_len_32 + h32,
             state_in->mem32,
             state_in->memsize,
             XXH_littleEndian,
             XXH_aligned);
  }
  else
  {
    if ( state_in->large_len )
    {
      v4 = __ROR4__(state_in->v4, 14)
         + __ROR4__(state_in->v1, 31)
         + __ROR4__(state_in->v2, 25)
         + __ROR4__(state_in->v3, 20);
    }
    else
    {
      v4 = state_in->v3 + 374761393;
    }

    return XXH32_finalize(state_in->total_len_32 + v4, state_in->mem32, state_in->memsize, XXH_bigEndian, XXH_aligned);
  }
}
