void *reset_global_arg()
{
  unsigned int i; // [sp+14h] [bp+14h]

  printf("\n--- %s\n", "reset_global_arg");
  time_counter = 0;
  gHighest_Temp = 0;
  gChain = -1;
  gWork_Num_For_Hw_Check = 0;
  gIsOpenCoreEnd = 0;
  gStartTest = 0;
  gBegin_Get_Nonce = 0;
  memset(gValid_Nonce_Num, 0, sizeof(gValid_Nonce_Num));
  memset(gHw_Nonce_Num, 0, sizeof(gHw_Nonce_Num));
  memset((void *)reg_value_buf, 0, 4104u);
  memset(&gWorks_For_Hw_Check, 0, 1160u);
  memset(&lcd_output, 32, 64u);
  write(lcd_fd, &lcd_output, 64u);
  pthread_mutex_init(&reg_mutex, nullptr);
  for ( i = 0; i <= 15; ++i )
  {
    pthread_mutex_init(&uart_send_mutex[i], nullptr);
    pthread_mutex_init(&uart_receive_mutex[i], nullptr);
    pthread_mutex_init(&HW_check_mutex[i], nullptr);
  }

  return clear_register_value_buf();
}
