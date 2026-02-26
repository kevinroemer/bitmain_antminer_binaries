int init_fpga()
{
  uint32_t dhash_acc_control; // r0
  uint32_t v2; // r0
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  uint32_t fpga_data; // [sp+834h] [bp+834h]

  stop_dhash_work_gen();
  usleep(1000000u);
  reset_fpga(0);
  usleep((__useconds_t)&stru_249E4.st_info);
  disable_bypass_mode();
  enable_sync_header();
  fpga_data = get_dhash_acc_control() & 0xFFFF3F1F | 0x8080;
  set_dhash_acc_control(fpga_data);
  switch ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number )
  {
    case 4u:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Set midstate as %d\n", "init_fpga", 4);
      snprintf(tmp1, 2048u, "Set midstate as %d", 4);
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(4u);
      break;

    case 8u:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Set midstate as %d\n", "init_fpga", 8);
      snprintf(tmp1, 2048u, "Set midstate as %d", 8);
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(8u);
      break;

    case 16u:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Set midstate as %d\n", "init_fpga", 16);
      snprintf(tmp1, 2048u, "Set midstate as %d", 16);
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(16u);
      break;

    case 1u:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Set midstate as %d\n", "init_fpga", 1);
      snprintf(tmp1, 2048u, "Set midstate as %d", 1);
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(1u);
      break;

    default:
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Midstate Num");
      lcd_show(2, "error");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Midstate Num error !!!\n", "init_fpga");
      strcpy(tmp1, "Midstate Num error !!!");
      log_to_file(tmp1, time_stamp);
      return 0;
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set midstate as %d\n", "init_fpga", 1);
    snprintf(tmp1, 2048u, "Set midstate as %d", 1);
    log_to_file(tmp1, time_stamp);
    set_dhash_midstate(1u);
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set auto_gen pattern\n", "init_fpga");
    strcpy(tmp1, "Set auto_gen pattern");
    log_to_file(tmp1, time_stamp);
    disable_dhash_midstate_autogen();
    set_dhash_midstate(Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
  }

  usleep(50000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  dhash_acc_control = get_dhash_acc_control();
  printf("%s: dhash acc ctrl is %08x\n", "init_fpga", dhash_acc_control);
  v2 = get_dhash_acc_control();
  snprintf(tmp1, 2048u, "dhash acc ctrl is %08x", v2);
  log_to_file(tmp1, time_stamp);
  return 1;
}
