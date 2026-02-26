void __cdecl get_statistics_of_asic_freq(uint32_t *asic_freq, uint32_t *min, uint32_t *max, uint32_t *total)
{
  uint32_t _total; // [sp+10h] [bp-14h]
  uint32_t _max; // [sp+14h] [bp-10h]
  uint32_t _min; // [sp+18h] [bp-Ch]
  int asic; // [sp+1Ch] [bp-8h]

  _min = 16777215;
  _max = 0;
  _total = 0;
  for ( asic = 0; asic <= 47; ++asic )
  {
    if ( _max < asic_freq[asic] )
    {
      _max = asic_freq[asic];
    }

    if ( _min > asic_freq[asic] )
    {
      _min = asic_freq[asic];
    }

    _total += asic_freq[asic];
  }

  *min = _min;
  *max = _max;
  *total = _total;
}
