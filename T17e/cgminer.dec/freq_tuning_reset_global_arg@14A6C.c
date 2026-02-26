void freq_tuning_reset_global_arg()
{
  memset(asic_nonce_num, 0, sizeof(asic_nonce_num));
  memset(asic_core_nonce_num, 0, sizeof(asic_core_nonce_num));
  memset(repeated_nonce_num, 0, sizeof(repeated_nonce_num));
  memset(valid_nonce_num, 0, sizeof(valid_nonce_num));
  memset(send_work_num, 0, sizeof(send_work_num));
  memset(g_pattern_status, 0, sizeof(g_pattern_status));
  memset(extra_nonce_num, 0, sizeof(extra_nonce_num));
  memset(crc_err_nonce_num, 0, sizeof(crc_err_nonce_num));
  memset(invalid_nonce_num, 0, sizeof(invalid_nonce_num));
  memset(err_nonce_num, 0, sizeof(err_nonce_num));
  memset(chain_hw_num, 0, sizeof(chain_hw_num));
  memset(g_work_for_hw_check, 0, sizeof(g_work_for_hw_check));
  chain_invalid_num = 0;
  asic_invalid_num = 0;
  nonce_recv_num_all = 0;
}
