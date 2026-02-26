void __cdecl bitmain_soc_shutdown(thr_info *thr)
{
  int dhash_acc_control; // r0
  unsigned int ret; // [sp+Ch] [bp+Ch]

  scan_freq_stop_hash_board();
  thr_info_cancel(check_system_work_id);
  thr_info_cancel(read_nonce_reg_id);
  thr_info_cancel(read_temp_id);
  thr_info_cancel(pic_heart_beat);
  ret = get_BC_write_command() & 0xFFBFFFFF;
  set_BC_write_command(ret);
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
}
