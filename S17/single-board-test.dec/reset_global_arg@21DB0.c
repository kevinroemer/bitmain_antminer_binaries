void reset_global_arg()
{
  bool *v0; // r6
  int v1; // r7
  pthread_mutex_t *v2; // r0

  printf("\n--- %s\n", "reset_global_arg");
  gChain = -1;
  time_counter = 0;
  gHighest_Temp = 0;
  gWork_Num_For_Hw_Check = 0;
  Sensor1_temp = 0;
  v0 = gSensor_OK[0];
  Sensor2_temp = 0;
  Sensor3_temp = 0;
  Sensor4_temp = 0;
  last_Sensor1_temp = 0;
  last_Sensor2_temp = 0;
  last_Sensor3_temp = 0;
  last_Sensor4_temp = 0;
  highest_temp = 0;
  lowest_temp = 0;
  gGlobalHighestTemp = 0;
  temp_change = 0;
  gNotReadOutTemp = 0;
  gIsOpenCoreEnd = 0;
  gT1_offset_value = 0;
  gT2_offset_value = 0;
  gT3_offset_value = 0;
  gT4_offset_value = 0;
  gHigherThanMaxTempGap = 0;
  gMaxTempGap_value = 0;
  gIsReadTemp = 0;
  gReadingTemp = 0;
  gEEPROM_error = 0;
  gStartTest = 0;
  Sensor1_OK = 1;
  Sensor2_OK = 1;
  Sensor3_OK = 1;
  Sensor4_OK = 1;
  gBegin_Get_Nonce = 0;
  gValid_Nonce_Num[0] = 0;
  gHw_Nonce_Num[0] = 0;
  gRepeated_Nonce_Id[0] = 0;
  gValid_Nonce_Num[1] = 0;
  gValid_Nonce_Num[2] = 0;
  gValid_Nonce_Num[3] = 0;
  gHw_Nonce_Num[1] = 0;
  gHw_Nonce_Num[2] = 0;
  gHw_Nonce_Num[3] = 0;
  gRepeated_Nonce_Id[1] = 0;
  gRepeated_Nonce_Id[2] = 0;
  gRepeated_Nonce_Id[3] = 0;
  start_receive = 0;
  memset(reg_value_buf, 0, sizeof(reg_buf));
  memset(gWorks_For_Hw_Check, 0, 8704u);
  memset(gAT24C02_data_map, 255, sizeof(gAT24C02_data_map));
  memset(gSensor_read_ok_counter, 0, sizeof(gSensor_read_ok_counter));
  memset(lcd_output, 32, sizeof(lcd_output));
  write(lcd_fd, lcd_output, 64u);
  v1 = 0;
  pthread_mutex_init(&reg_mutex, nullptr);
  do
  {
    pthread_mutex_init(&uart_send_mutex[v1], nullptr);
    pthread_mutex_init(&uart_receive_mutex[v1], nullptr);
    v2 = &HW_check_mutex[v1++];
    v0 += 4;
    pthread_mutex_init(v2, nullptr);
    *(v0 - 4) = 1;
    *(v0 - 3) = 1;
    *(v0 - 2) = 1;
    *(v0 - 1) = 1;
  }
  while ( v1 != 4 );

  clear_register_value_buf();
}
