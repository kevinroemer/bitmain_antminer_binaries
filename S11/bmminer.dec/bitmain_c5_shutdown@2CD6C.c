int bitmain_c5_shutdown()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0
  int dhash_acc_control; // r0

  thr_info_cancel(check_system_work_id);
  thr_info_cancel(read_nonce_reg_id);
  thr_info_cancel(read_temp_id);
  v0 = thr_info_cancel(pic_heart_beat);
  v1 = get_BC_write_command(v0);
  v2 = set_BC_write_command(v1 & 0xFFBFFFFF);
  dhash_acc_control = get_dhash_acc_control(v2);
  return set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
}
