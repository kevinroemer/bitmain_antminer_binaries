uint32_t __cdecl real_mask(uint32_t mask, int need_bit)
{
  int bits; // [sp+Ch] [bp-10h]
  int i; // [sp+10h] [bp-Ch]
  uint32_t real_mask_bit; // [sp+14h] [bp-8h]

  real_mask_bit = 0;
  bits = 0;
  for ( i = 0; i <= 31; ++i )
  {
    if ( ((mask >> i) & 1) != 0 )
    {
      real_mask_bit |= 1 << i;
      if ( ++bits == need_bit )
      {
        break;
      }
    }
  }

  return real_mask_bit;
}
