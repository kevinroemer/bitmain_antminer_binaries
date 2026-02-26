void freq_tuning_free_works_buffer()
{
  int asic; // [sp+4h] [bp-8h]

  for ( asic = 0; asic <= 47; ++asic )
  {
    if ( g_works[asic] )
    {
      free(g_works[asic]);
      g_works[asic] = nullptr;
    }
  }
}
