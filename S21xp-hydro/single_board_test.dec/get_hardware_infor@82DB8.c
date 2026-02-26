void __cdecl get_hardware_infor(hashboard_qr_code *qr_code)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  char temp[4]; // [sp+83Ch] [bp+83Ch] BYREF

  temp[0] = 0;
  temp[1] = 0;
  temp[2] = 0;
  temp[0] = qr_code->hashboard_ctrl_code[0];
  zhiju_eeprom_data.zhiju_information.pcb_version_v1 = atoi(temp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pcb_version_v1 = %d\n", "get_hardware_infor", zhiju_eeprom_data.zhiju_information.pcb_version_v1);
  snprintf(tmp1, 2048u, "pcb_version_v1 = %d", zhiju_eeprom_data.zhiju_information.pcb_version_v1);
  log_to_file(tmp1, time_stamp);
  temp[0] = qr_code->hashboard_ctrl_code[1];
  temp[1] = qr_code->hashboard_ctrl_code[2];
  zhiju_eeprom_data.zhiju_information.pcb_version_v2 = atoi(temp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pcb_version_v2 = %02d\n", "get_hardware_infor", zhiju_eeprom_data.zhiju_information.pcb_version_v2);
  snprintf(tmp1, 2048u, "pcb_version_v2 = %02d", zhiju_eeprom_data.zhiju_information.pcb_version_v2);
  log_to_file(tmp1, time_stamp);
  temp[0] = qr_code->hashboard_ctrl_code[3];
  temp[1] = 0;
  zhiju_eeprom_data.zhiju_information.bom_version_v1 = atoi(temp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bom_version_v1 = %d\n", "get_hardware_infor", zhiju_eeprom_data.zhiju_information.bom_version_v1);
  snprintf(tmp1, 2048u, "bom_version_v1 = %d", zhiju_eeprom_data.zhiju_information.bom_version_v1);
  log_to_file(tmp1, time_stamp);
  temp[0] = qr_code->hashboard_ctrl_code[4];
  zhiju_eeprom_data.zhiju_information.bom_version_v2 = atoi(temp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bom_version_v2 = %d\n", "get_hardware_infor", zhiju_eeprom_data.zhiju_information.bom_version_v2);
  snprintf(tmp1, 2048u, "bom_version_v2 = %d", zhiju_eeprom_data.zhiju_information.bom_version_v2);
  log_to_file(tmp1, time_stamp);
}
