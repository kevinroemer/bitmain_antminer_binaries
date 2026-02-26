void __cdecl freq_tuning_send_work_and_check_result_all_chain(freq_tuning_info *freq_info)
{
  int nonce_fifo_interrupt; // r0
  int chain; // [sp+14h] [bp-8h]
  int chaina; // [sp+14h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !freq_info->test_done[chain] && !freq_info->fake_done[chain] )
      {
        chain_ValidNonce[chain] = 32256;
      }
    }
  }

  if ( !gBegin_get_nonce )
  {
    nonce_fifo_interrupt = get_nonce_fifo_interrupt();
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  freq_tuning_send_work(freq_info);
  freq_tuning_wait_recv_nonce(freq_info);
  gBegin_get_nonce = 0;
  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      if ( !freq_info->test_done[chaina] && !freq_info->fake_done[chaina] )
      {
        freq_tuning_init_chip_rate_table(freq_info, asic_nonce_num[chaina], chaina);
        if ( (int)((double)chain_ValidNonce[chaina] * 0.98) > valid_nonce_num[chaina]
          || (int)((double)chain_ValidNonce[chaina] * 0.0003) < chain_hw_num[chaina] )
        {
          freq_info->test_done[chaina] = 1;
        }
      }
    }
  }
}
