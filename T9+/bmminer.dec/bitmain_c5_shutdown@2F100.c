void __fastcall bitmain_c5_shutdown(thr_info *thr)
{
  unsigned int v1; // r0
  unsigned int dhash_acc_control; // r0

  thr_info_cancel(check_system_work_id);
  thr_info_cancel(read_nonce_reg_id);
  thr_info_cancel(read_temp_id);
  thr_info_cancel(pic_heart_beat);
  thr_info_cancel(send_mac_thr);
  v1 = get_BC_write_command();
  set_BC_write_command(v1 & 0xFFBFFFFF);
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
}
