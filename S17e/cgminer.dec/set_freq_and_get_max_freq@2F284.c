void __fastcall set_freq_and_get_max_freq(int a1, float a2, float a3)
{
  if ( freq_mode == 2 )
  {
    set_target_freq(a1, a2, a3);
  }
  else
  {
    increase_freq_by_eeprom_slowly((int)init_freq, (int)freq_step);
  }
}
