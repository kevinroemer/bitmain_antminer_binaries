void init_asic_status_and_nonce_count()
{
  uint64_t *v0; // r3
  int offset; // [sp+4h] [bp-10h]
  int y; // [sp+8h] [bp-Ch]
  int x; // [sp+Ch] [bp-8h]

  for ( x = 0; x <= 15; ++x )
  {
    if ( dev->chain_exist[x] )
    {
      offset = 0;
      for ( y = 0; y < dev->chain_asic_num[x]; ++y )
      {
        if ( (y & 7) == 0 )
        {
          dev->chain_asic_status_string[x][y + offset++] = 32;
        }

        dev->chain_asic_status_string[x][y + offset] = 111;
        v0 = &dev->chain_asic_nonce[x][y];
        *(_DWORD *)v0 = 0;
        *((_DWORD *)v0 + 1) = 0;
      }

      dev->chain_asic_status_string[x][y + offset] = 0;
    }
  }
}
