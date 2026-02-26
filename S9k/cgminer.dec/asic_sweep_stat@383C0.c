void __cdecl asic_sweep_stat(int chain, int chip, int level, bool failed)
{
  if ( asic_sweep_state )
  {
    if ( 40 * chip + 2400 * chain + level < 38400 )
    {
      asic_sweep_state[2400 * chain + 40 * chip + level] = failed;
    }
  }
}
