void *reset_nonce_arg()
{
  void *result; // r0

  memset(asic_nonce_num, 0, sizeof(asic_nonce_num));
  memset(&asic_core_nonce_num, 0, 4194304u);
  memset(&repeated_nonce_id, 255, 16384u);
  memset(&err_nonce_num, 0, 64u);
  memset(&last_nonce_num, 0, 64u);
  memset(&repeated_nonce_num, 0, 64u);
  memset(valid_nonce_num, 0, sizeof(valid_nonce_num));
  result = memset(send_work_num, 0, sizeof(send_work_num));
  total_valid_nonce_num = 0;
  return result;
}
