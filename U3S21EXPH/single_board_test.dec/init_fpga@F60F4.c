int init_fpga()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  uint32_t fpga_data; // [sp+834h] [bp+834h]

  stop_dhash_work_gen();
  usleep(1000000u);
  reset_fpga(0);
  usleep((__useconds_t)&stru_249EC.st_value);
  disable_bypass_mode();
  enable_sync_header();
  fpga_data = get_dhash_acc_control() & 0xFFFF3F1F | 0x8080;
  set_dhash_acc_control(fpga_data);
  switch ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number )
  {
    case 4u:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Set midstate as %d\n");
      sub_4B58C(tmp1, 2048u, "Set midstate as %d");
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(4u);
      break;

    case 8u:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Set midstate as %d\n");
      sub_4B58C(tmp1, 2048u, "Set midstate as %d");
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(8u);
      break;

    case 16u:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Set midstate as %d\n");
      sub_4B58C(tmp1, 2048u, "Set midstate as %d");
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(16u);
      break;

    case 1u:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Set midstate as %d\n");
      sub_4B58C(tmp1, 2048u, "Set midstate as %d");
      log_to_file(tmp1, time_stamp);
      set_dhash_midstate(1u);
      break;

    default:
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Midstate Num");
      lcd_show(2, "error");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Midstate Num error !!!\n");
      strcpy(tmp1, "Midstate Num error !!!");
      log_to_file(tmp1, time_stamp);
      return 0;
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set midstate as %d\n");
    sub_4B58C(tmp1, 2048u, "Set midstate as %d");
    log_to_file(tmp1, time_stamp);
    set_dhash_midstate(1u);
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set auto_gen pattern\n");
    strcpy(tmp1, "Set auto_gen pattern");
    log_to_file(tmp1, time_stamp);
    disable_dhash_midstate_autogen();
    set_dhash_midstate(Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
  }

  usleep(50000u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_dhash_acc_control();
  sub_4B38C("%s: dhash acc ctrl is %08x\n");
  get_dhash_acc_control();
  sub_4B58C(tmp1, 2048u, "dhash acc ctrl is %08x");
  log_to_file(tmp1, time_stamp);
  return 1;
}
