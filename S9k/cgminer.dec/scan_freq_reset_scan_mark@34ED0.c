void scan_freq_reset_scan_mark()
{
  low_rate_error = 0;
  low_rate_error_now = 0;
  first_time_init = 1;
  memset(freq_adjust_record, 0, sizeof(freq_adjust_record));
  cgsleep_ms(10);
  memset(calc_ability, 0, sizeof(calc_ability));
  memset(calc_ability_per_chain, 0, sizeof(calc_ability_per_chain));
  memset(calc_ability_per_chain_recode, 0, sizeof(calc_ability_per_chain_recode));
  cgsleep_ms(10);
  memset(&scanfreq_calc_nonce_info, 0, sizeof(scanfreq_calc_nonce_info));
  cgsleep_ms(10);
  low_rate_error = 0;
}
