void __cdecl freq_tuning_hash_board_init(freq_tuning_info *freq_info)
{
  float v1; // r0
  int chain; // [sp+Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !freq_info->test_done[chain] )
      {
        set_reset_hashboard(chain, 1);
        sleep(3u);
        set_reset_hashboard(chain, 0);
        sleep(3u);
      }
    }
  }

  set_iic_power_to_highest_voltage();
  set_baud(115200, 1);
  cgsleep_ms(10);
  init_uart_baud();
  cgsleep_ms(10);
  software_set_address();
  cgsleep_ms(10);
  set_asic_ticket_mask(ticket_mask);
  cgsleep_ms(10);
  set_pll(v1);
  set_timeout((int)init_freq, 90);
  open_core_bm1391(1, All_Chain);
}
