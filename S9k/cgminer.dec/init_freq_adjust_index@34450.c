void __cdecl init_freq_adjust_index(int base_freq)
{
  int domain; // [sp+8h] [bp+8h]
  int chain; // [sp+Ch] [bp+Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    for ( domain = 0; domain <= 5; ++domain )
    {
      freq_adjust_index[chain][domain] = (float)base_freq;
    }
  }
}
