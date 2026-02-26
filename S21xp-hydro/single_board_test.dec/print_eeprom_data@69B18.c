void print_eeprom_data()
{
  char time_stamp[48]; // [sp+6Ch] [bp+2Ch] BYREF
  char tmp1[2051]; // [sp+9Ch] [bp+5Ch] BYREF
  uint8_t i; // [sp+89Fh] [bp+85Fh]

  i = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: algorithm_and_key_version:             0x%02x\n",
    "print_eeprom_data",
    zhiju_eeprom_data.algorithm_and_key_version);
  snprintf(tmp1, 2048u, "algorithm_and_key_version:             0x%02x", zhiju_eeprom_data.algorithm_and_key_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: zhiju_information_length:              %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information_length);
  snprintf(tmp1, 2048u, "zhiju_information_length:              %d", zhiju_eeprom_data.zhiju_information_length);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: zhiju_information_format_version:      %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.zhiju_information_format_version);
  snprintf(
    tmp1,
    2048u,
    "zhiju_information_format_version:      %d",
    zhiju_eeprom_data.zhiju_information.zhiju_information_format_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: hashboard_sn:                          %c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.hashboard_sn[0],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[1],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[2],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[3],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[4],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[5],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[6],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[7],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[8],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[9],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[10],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[11],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[12],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[13],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[14],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[15],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[16]);
  snprintf(
    tmp1,
    2048u,
    "hashboard_sn:                          %c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c",
    zhiju_eeprom_data.zhiju_information.hashboard_sn[0],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[1],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[2],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[3],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[4],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[5],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[6],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[7],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[8],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[9],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[10],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[11],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[12],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[13],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[14],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[15],
    zhiju_eeprom_data.zhiju_information.hashboard_sn[16]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: chip_die:                              %c%c\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.chip_die[0],
    zhiju_eeprom_data.zhiju_information.chip_die[1]);
  snprintf(
    tmp1,
    2048u,
    "chip_die:                              %c%c",
    zhiju_eeprom_data.zhiju_information.chip_die[0],
    zhiju_eeprom_data.zhiju_information.chip_die[1]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: chip_marking:                          %c%c%c%c%c%c%c%c%c%c%c%c%c\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.chip_marking[0],
    zhiju_eeprom_data.zhiju_information.chip_marking[1],
    zhiju_eeprom_data.zhiju_information.chip_marking[2],
    zhiju_eeprom_data.zhiju_information.chip_marking[3],
    zhiju_eeprom_data.zhiju_information.chip_marking[4],
    zhiju_eeprom_data.zhiju_information.chip_marking[5],
    zhiju_eeprom_data.zhiju_information.chip_marking[6],
    zhiju_eeprom_data.zhiju_information.chip_marking[7],
    zhiju_eeprom_data.zhiju_information.chip_marking[8],
    zhiju_eeprom_data.zhiju_information.chip_marking[9],
    zhiju_eeprom_data.zhiju_information.chip_marking[10],
    zhiju_eeprom_data.zhiju_information.chip_marking[11],
    zhiju_eeprom_data.zhiju_information.chip_marking[12]);
  snprintf(
    tmp1,
    2048u,
    "chip_marking:                          %c%c%c%c%c%c%c%c%c%c%c%c%c",
    zhiju_eeprom_data.zhiju_information.chip_marking[0],
    zhiju_eeprom_data.zhiju_information.chip_marking[1],
    zhiju_eeprom_data.zhiju_information.chip_marking[2],
    zhiju_eeprom_data.zhiju_information.chip_marking[3],
    zhiju_eeprom_data.zhiju_information.chip_marking[4],
    zhiju_eeprom_data.zhiju_information.chip_marking[5],
    zhiju_eeprom_data.zhiju_information.chip_marking[6],
    zhiju_eeprom_data.zhiju_information.chip_marking[7],
    zhiju_eeprom_data.zhiju_information.chip_marking[8],
    zhiju_eeprom_data.zhiju_information.chip_marking[9],
    zhiju_eeprom_data.zhiju_information.chip_marking[10],
    zhiju_eeprom_data.zhiju_information.chip_marking[11],
    zhiju_eeprom_data.zhiju_information.chip_marking[12]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: chip_bin:                              %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.chip_bin);
  snprintf(tmp1, 2048u, "chip_bin:                              %d", zhiju_eeprom_data.zhiju_information.chip_bin);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: chip_ft_program_version:               %c%c%c%c%c%c%c%c%c\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[0],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[1],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[2],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[3],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[4],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[5],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[6],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[7],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[8]);
  snprintf(
    tmp1,
    2048u,
    "chip_ft_program_version:               %c%c%c%c%c%c%c%c%c",
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[0],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[1],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[2],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[3],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[4],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[5],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[6],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[7],
    zhiju_eeprom_data.zhiju_information.chip_ft_program_version[8]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: asic_sensor:                           0x%02x\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.asic_sensor);
  snprintf(
    tmp1,
    2048u,
    "asic_sensor:                           0x%02x",
    zhiju_eeprom_data.zhiju_information.asic_sensor);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: asic_sensor_addr:                      %d, %d, %d, %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[0],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[1],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[2],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[3]);
  snprintf(
    tmp1,
    2048u,
    "asic_sensor_addr:                      %d, %d, %d, %d",
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[0],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[1],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[2],
    zhiju_eeprom_data.zhiju_information.asic_sensor_addr[3]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pic_sensor:                            0x%02x\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pic_sensor);
  snprintf(tmp1, 2048u, "pic_sensor:                            0x%02x", zhiju_eeprom_data.zhiju_information.pic_sensor);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pic_sensor_addr:                       0x%02x\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pic_sensor_addr);
  snprintf(
    tmp1,
    2048u,
    "pic_sensor_addr:                       0x%02x",
    zhiju_eeprom_data.zhiju_information.pic_sensor_addr);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pcb_version_v1:                        %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pcb_version_v1);
  snprintf(tmp1, 2048u, "pcb_version_v1:                        %d", zhiju_eeprom_data.zhiju_information.pcb_version_v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pcb_version_v2:                        %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pcb_version_v2);
  snprintf(tmp1, 2048u, "pcb_version_v2:                        %d", zhiju_eeprom_data.zhiju_information.pcb_version_v2);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: bom_version_v1:                        %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.bom_version_v1);
  snprintf(tmp1, 2048u, "bom_version_v1:                        %d", zhiju_eeprom_data.zhiju_information.bom_version_v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: bom_version_v2:                        %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.bom_version_v2);
  snprintf(tmp1, 2048u, "bom_version_v2:                        %d", zhiju_eeprom_data.zhiju_information.bom_version_v2);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: chip_technology:                       %c%c\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.chip_technology[0],
    zhiju_eeprom_data.zhiju_information.chip_technology[1]);
  snprintf(
    tmp1,
    2048u,
    "chip_technology:                       %c%c",
    zhiju_eeprom_data.zhiju_information.chip_technology[0],
    zhiju_eeprom_data.zhiju_information.chip_technology[1]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: voltage:                               %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.voltage[1] | (zhiju_eeprom_data.zhiju_information.voltage[0] << 8));
  snprintf(
    tmp1,
    2048u,
    "voltage:                               %d",
    zhiju_eeprom_data.zhiju_information.voltage[1] | (zhiju_eeprom_data.zhiju_information.voltage[0] << 8));
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: frequency:                             %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.frequency[1] | (zhiju_eeprom_data.zhiju_information.frequency[0] << 8));
  snprintf(
    tmp1,
    2048u,
    "frequency:                             %d",
    zhiju_eeprom_data.zhiju_information.frequency[1] | (zhiju_eeprom_data.zhiju_information.frequency[0] << 8));
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: nonce_rate:                            %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.nonce_rate[1] | (zhiju_eeprom_data.zhiju_information.nonce_rate[0] << 8));
  snprintf(
    tmp1,
    2048u,
    "nonce_rate:                            %d",
    zhiju_eeprom_data.zhiju_information.nonce_rate[1] | (zhiju_eeprom_data.zhiju_information.nonce_rate[0] << 8));
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pcb_temprature_in:                     %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pcb_temprature_in);
  snprintf(
    tmp1,
    2048u,
    "pcb_temprature_in:                     %d",
    zhiju_eeprom_data.zhiju_information.pcb_temprature_in);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pcb_temprature_out:                    %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.pcb_temprature_out);
  snprintf(
    tmp1,
    2048u,
    "pcb_temprature_out:                    %d",
    zhiju_eeprom_data.zhiju_information.pcb_temprature_out);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: test_version:                          %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.test_version);
  snprintf(tmp1, 2048u, "test_version:                          %d", zhiju_eeprom_data.zhiju_information.test_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: test_standard:                         %d\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.test_standard);
  snprintf(tmp1, 2048u, "test_standard:                         %d", zhiju_eeprom_data.zhiju_information.test_standard);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: zhiju_information_crc5:                0x%02x\n",
    "print_eeprom_data",
    zhiju_eeprom_data.zhiju_information.zhiju_information_crc5);
  snprintf(
    tmp1,
    2048u,
    "zhiju_information_crc5:                0x%02x",
    zhiju_eeprom_data.zhiju_information.zhiju_information_crc5);
  log_to_file(tmp1, time_stamp);
}
