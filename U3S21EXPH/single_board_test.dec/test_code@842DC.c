void __cdecl test_code(hashboard_qr_code *qr_code, const char *qr_str)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  ft_bin_list_t ft_bin_list; // [sp+838h] [bp+838h] BYREF
  char ft_version[12]; // [sp+84Ch] [bp+84Ch] BYREF

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: test ft info:%s\n");
  sub_4B58C(tmp1, 2048u, "test ft info:%s");
  log_to_file(tmp1, time_stamp);
  if ( scan_multiple_ft_bin_info(qr_str, qr_code) )
  {
    log_out_multiple_ft_bin_info(&qr_code->ft_bin_list);
    memset(ft_version, 0, 10u);
    set_multiple_ft_bin_info_to_nv_format(&qr_code->ft_bin_list, ft_version, 10);
    memset(&ft_bin_list, 0, sizeof(ft_bin_list));
    get_multiple_ft_bin_info_from_nv_format(0, ft_version, &ft_bin_list);
  }
}
