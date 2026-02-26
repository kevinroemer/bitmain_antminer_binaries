void __cdecl BTC_check_register(return_nonce_128bit_t *reg_buf)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  uint32_t print_reg_number; // [sp+140h] [bp+138h]
  uint32_t i; // [sp+144h] [bp+13Ch]

  i = 0;
  print_reg_number = 10;
  if ( reg_value_buf->reg_value_num > 4094 )
  {
    if ( !gFind_dummy_data )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : %s: reg_value_buf buffer is full!\n", "BTC_check_register", "BTC_check_register");
      snprintf(tmp1, 256u, "%s: reg_value_buf buffer is full!", "BTC_check_register");
      log_to_file(tmp1, time_stamp);
      gFind_dummy_data = 1;
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Find dummy data\n", "BTC_check_register");
      strcpy(tmp1, "Find dummy data");
      log_to_file(tmp1, time_stamp);
      for ( i = 0; Local_Config_Information->Hash_Board.Asic_Num > i; ++i )
      {
        gHistory_Result[gPattern_test_counter].bad_asic_list[i] = 1;
      }

      for ( i = 0; i < print_reg_number; ++i )
      {
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf(
          "%s : reg_value = 0x%08x, which_asic = %d, reg_address = 0x%08x\n",
          "BTC_check_register",
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].reg_value,
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].chip_address / gAddress_interval,
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].reg_address);
        snprintf(
          tmp1,
          256u,
          "reg_value = 0x%08x, which_asic = %d, reg_address = 0x%08x",
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].reg_value,
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].chip_address / gAddress_interval,
          reg_value_buf->reg_buffer[i - print_reg_number + 4094].reg_address);
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].bad_asic_list[reg_value_buf->reg_buffer[i - print_reg_number + 4094].chip_address
                                                           / gAddress_interval] = 0;
      }
    }
  }

  else if ( (reg_buf->buf[0] & 0x60000000) != 0 )
  {
    ++gHashboard_received_crc_error_work;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : gHashboard_received_crc_error_work = %d\n", "BTC_check_register", gHashboard_received_crc_error_work);
    snprintf(tmp1, 256u, "gHashboard_received_crc_error_work = %d", gHashboard_received_crc_error_work);
    log_to_file(tmp1, time_stamp);
  }

  else if ( (*(_BYTE *)&reg_buf->nonce & 0xF) == gChain )
  {
    pthread_mutex_lock(&reg_mutex);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_value = reg_buf->nonce.nonce;
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].chip_address = *((unsigned __int8 *)&reg_buf->reg + 2);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr++].reg_address = *((unsigned __int8 *)&reg_buf->nonce + 1);
    ++reg_value_buf->reg_value_num;
    if ( reg_value_buf->p_wr > 4094 )
    {
      reg_value_buf->p_wr = 0;
    }

    pthread_mutex_unlock(&reg_mutex);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : receive register value from chain: %d, but not gChain: %d\n",
      "BTC_check_register",
      *(_BYTE *)&reg_buf->nonce & 0xF,
      gChain);
    snprintf(
      tmp1,
      256u,
      "receive register value from chain: %d, but not gChain: %d",
      *(_BYTE *)&reg_buf->nonce & 0xF,
      gChain);
    log_to_file(tmp1, time_stamp);
  }
}
