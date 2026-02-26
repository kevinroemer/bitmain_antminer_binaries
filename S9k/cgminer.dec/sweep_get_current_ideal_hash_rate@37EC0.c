int sweep_get_current_ideal_hash_rate()
{
  int max_hash_rate[16]; // [sp+4h] [bp+4h] BYREF
  int ideal_hash_rate; // [sp+44h] [bp+44h]
  int chip; // [sp+48h] [bp+48h]
  int chain; // [sp+4Ch] [bp+4Ch]
  _BYTE v5[4]; // [sp+50h] [bp+50h] BYREF

  memset(max_hash_rate, 0, sizeof(max_hash_rate));
  ideal_hash_rate = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( chip = 0; chip <= 255; ++chip )
      {
        *(_DWORD *)&v5[4 * chain - 76] += 208 * scanfreq_info.final_chip_freq[chain][chip];
      }

      *(int *)&v5[4 * chain - 76] /= 1000;
      ideal_hash_rate = (int)(float)((float)ideal_hash_rate
                                   + (float)(scanfreq_info.chain_nonce_rate[chain] * (float)*(int *)&v5[4 * chain - 76]));
    }
  }

  return ideal_hash_rate;
}
