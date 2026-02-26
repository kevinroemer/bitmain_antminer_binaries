unsigned int __cdecl check_asic_reg_with_addr(
        unsigned int reg,
        unsigned __int8 chip_addr,
        unsigned int chain,
        int check_num)
{
  FILE *pFile_0; // [sp+20h] [bp+10h]
  FILE *pFile; // [sp+24h] [bp+14h]
  unsigned int reg_buf; // [sp+28h] [bp+18h]
  unsigned int reg_value_num; // [sp+2Ch] [bp+1Ch]
  int not_reg_data_time; // [sp+30h] [bp+20h]
  unsigned int i; // [sp+34h] [bp+24h]

  not_reg_data_time = 0;
  LOBYTE(i) = chain;
  while ( 1 )
  {
    clear_register_value_buf();
    read_asic_register(i, 0, chip_addr, reg);
    cgsleep_ms(20);

LABEL_xFAE:
    if ( not_reg_data_time > 4 )
    {
      clear_register_value_buf();
      return 0;
    }

    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf.reg_value_num;
    pthread_mutex_unlock(&reg_mutex);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: reg_value_num %d\n", "temperature.c", 127, "check_asic_reg_with_addr", reg_value_num);
      }

      fclose(pFile);
    }

    if ( reg_value_num <= 510 && reg_value_buf.p_rd <= 510 && reg_value_num )
    {
      break;
    }

    ++not_reg_data_time;
  }

  pthread_mutex_lock(&reg_mutex);
  for ( i = 0; ; ++i )
  {
    if ( reg_value_num <= i )
    {
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_xFAE;
    }

    reg_buf = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
    if ( chain != reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number )
    {
      ++reg_value_buf.p_rd;
      --reg_value_buf.reg_value_num;
      if ( reg_value_buf.p_rd > 510 )
      {
        reg_value_buf.p_rd = 0;
      }

      continue;
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: chip %x reg %x reg_buff %x\n",
          "temperature.c",
          155,
          "check_asic_reg_with_addr",
          chip_addr,
          reg,
          reg_buf);
      }

      fclose(pFile_0);
    }

    ++reg_value_buf.p_rd;
    --reg_value_buf.reg_value_num;
    if ( reg_value_buf.p_rd > 510 )
    {
      reg_value_buf.p_rd = 0;
    }

    if ( reg == 28 )
    {
      break;
    }
  }

  pthread_mutex_unlock(&reg_mutex);
  clear_register_value_buf();
  if ( (reg_buf & 0xC0000000) != 0 )
  {
    return 0;
  }
  else
  {
    return reg_buf;
  }
}
