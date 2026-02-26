void __cdecl BTC_check_register(return_nonce_128bit_t *reg_buf)
{
  int v1; // r2
  int v2; // r2
  uint32_t reg_value; // r4
  uint32_t chip_address; // r2
  uint32_t v5; // r4
  uint32_t reg_address; // [sp+0h] [bp-8h]
  uint32_t v7; // [sp+0h] [bp-8h]
  uint32_t v8; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t print_reg_number; // [sp+840h] [bp+838h]
  uint32_t i; // [sp+844h] [bp+83Ch]

  i = 0;
  print_reg_number = 10;
  if ( reg_value_buf->reg_value_num > 510 )
  {
    if ( !gFind_dummy_data )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: %s: reg_value_buf buffer is full!\n");
      sub_4B58C(tmp1, 2048u, "%s: reg_value_buf buffer is full!");
      log_to_file(tmp1, time_stamp);
      gFind_dummy_data = 1;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Find dummy data\n");
      strcpy(tmp1, "Find dummy data");
      log_to_file(tmp1, time_stamp);
      for ( i = 0; i <= 255; ++i )
      {
        gHistory_Result[gPattern_test_counter].bad_asic_list[i] = 1;
      }

      for ( i = 0; i < print_reg_number; ++i )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        reg_value = reg_value_buf->reg_buffer[i - print_reg_number + 510].reg_value;
        chip_address = reg_value_buf->reg_buffer[i - print_reg_number + 510].chip_address;
        reg_address = reg_value_buf->reg_buffer[i - print_reg_number + 510].reg_address;
        sub_4B38C("%s: reg_value = 0x%08x, which_asic = %d, reg_address = 0x%08x\n");
        v5 = reg_value_buf->reg_buffer[i - print_reg_number + 510].reg_value;
        v8 = reg_value_buf->reg_buffer[i - print_reg_number + 510].reg_address;
        v7 = reg_value_buf->reg_buffer[i - print_reg_number + 510].chip_address / gAddress_interval;
        sub_4B58C(tmp1, 2048u, "reg_value = 0x%08x, which_asic = %d, reg_address = 0x%08x");
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].bad_asic_list[reg_value_buf->reg_buffer[i - print_reg_number + 510].chip_address
                                                           / gAddress_interval] = 0;
      }
    }
  }

  else if ( (reg_buf->buf[0] & 0x60000000) != 0 )
  {
    ++gHashboard_received_crc_error_work;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: gHashboard_received_crc_error_work = %d\n");
    sub_4B58C(tmp1, 2048u, "gHashboard_received_crc_error_work = %d");
    log_to_file(tmp1, time_stamp);
  }

  else if ( (*(_BYTE *)&reg_buf->nonce & 0xF) == gChain )
  {
    sub_4B294(&reg_mutex);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_value = reg_buf->nonce.nonce;
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].chip_address = *((unsigned __int8 *)&reg_buf->reg + 2);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_address = *((unsigned __int8 *)&reg_buf->nonce + 1);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr++].chain_number = *(_BYTE *)&reg_buf->nonce & 0xF;
    ++reg_value_buf->reg_value_num;
    if ( reg_value_buf->p_wr > 510 )
    {
      reg_value_buf->p_wr = 0;
    }

    pthread_mutex_unlock(&reg_mutex);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v1 = *(_BYTE *)&reg_buf->nonce & 0xF;
    sub_4B38C("%s: receive register value from chain: %d, but not gChain: %d\n");
    v2 = *(_BYTE *)&reg_buf->nonce & 0xF;
    sub_4B58C(tmp1, 2048u, "receive register value from chain: %d, but not gChain: %d");
    log_to_file(tmp1, time_stamp);
  }
}
