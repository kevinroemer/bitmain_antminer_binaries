void __cdecl set_frequency_B1393(unsigned int freq)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+C14h] [bp+C0Ch] BYREF
  unsigned __int8 buf[9]; // [sp+C20h] [bp+C18h] BYREF
  int divider; // [sp+C2Ch] [bp+C24h]
  unsigned int reg_data_vil; // [sp+C30h] [bp+C28h]
  uint16_t reg_data_pll2; // [sp+C36h] [bp+C2Eh]
  unsigned int reg_data_pll; // [sp+C38h] [bp+C30h]
  int step_down; // [sp+C3Ch] [bp+C34h]
  int max_freq_index; // [sp+C40h] [bp+C38h]
  int i; // [sp+C44h] [bp+C3Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  max_freq_index = 0;
  step_down = 0;
  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  divider = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "\n--- %s\n", "set_frequency_B1393");
    applog(5, tmp42, 0);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "begin to set frequency, chain %d, freq %d\n",
            i,
            freq_pll_1393_0[freq_one_board[i]].freq);
          applog(5, tmp42, 0);
        }

        divider = set_frequency_with_addr(freq_pll_1393_0[freq_one_board[i]].freq, 1u, 0, i);
        usleep(500u);
        set_divider(divider - 1, i, 1u, 0);
        usleep(500u);
        set_frequency_with_addr(freq_pll_1393_0[freq_one_board[i]].freq, 1u, 0, i);
        usleep(500u);
      }
    }
  }
}
