void set_adjust_freq()
{
  float v0; // r0
  float v1; // r1
  float v2; // r2

  screen_freq_from_array(freq_adjust_index[0], 0);
  v0 = screen_freq_from_array(freq_adjust_index[0], 1);
  increase_freq_slowly_by_index(v0, v1, v2);
}
