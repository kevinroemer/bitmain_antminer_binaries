unsigned int __cdecl check_asic_reg_without_read(
        unsigned int reg,
        unsigned __int8 mode,
        unsigned __int8 chip_addr,
        unsigned int chain,
        int check_num)
{
  FILE *pFile_2; // [sp+28h] [bp-44h]
  FILE *pFile_1; // [sp+2Ch] [bp-40h]
  FILE *pFile_0; // [sp+30h] [bp-3Ch]
  int core_id; // [sp+34h] [bp-38h]
  FILE *pFile; // [sp+38h] [bp-34h]
  unsigned int reg_value_num; // [sp+3Ch] [bp-30h]
  FILE *pFile_3; // [sp+40h] [bp-2Ch]
  FILE *pFile_4; // [sp+44h] [bp-28h]
  unsigned __int8 chip_address; // [sp+4Bh] [bp-21h]
  unsigned int reg_buf; // [sp+4Ch] [bp-20h]
  int cc; // [sp+50h] [bp-1Ch]
  unsigned int no_reg_time; // [sp+54h] [bp-18h]
  int last_get_num; // [sp+58h] [bp-14h]
  int get_num; // [sp+5Ch] [bp-10h]
  int not_reg_data_time; // [sp+60h] [bp-Ch]
  unsigned int i; // [sp+64h] [bp-8h]

  not_reg_data_time = 0;
  get_num = 0;
  last_get_num = 0;
  no_reg_time = 0;
  cc = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      cgsleep_ms(80);

LABEL_xD2F8:
      if ( not_reg_data_time <= 4 )
      {
        break;
      }

      if ( get_num >= check_num )
      {
        clear_register_value_buf();
        return 0;
      }

      if ( get_num == last_get_num )
      {
        ++no_reg_time;
      }

      if ( no_reg_time > 5 )
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(
              pFile_3,
              "%s:%d:%s: no reg time %d, return\n",
              "driver-btm-soc.c",
              6422,
              "check_asic_reg_without_read",
              no_reg_time);
          }

          fclose(pFile_3);
        }

        return 0;
      }

      last_get_num = get_num;
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: last_get =%d, get=%d\n",
            "driver-btm-soc.c",
            6426,
            "check_asic_reg_without_read",
            get_num,
            get_num);
        }

        fclose(pFile_4);
      }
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
        fprintf(
          pFile,
          "%s:%d:%s: reg_value_num %d\n",
          "driver-btm-soc.c",
          6324,
          "check_asic_reg_without_read",
          reg_value_num);
      }

      fclose(pFile);
    }

    if ( reg_value_num <= 510 && reg_value_buf.p_rd <= 510 && reg_value_num )
    {
      break;
    }

    ++not_reg_data_time;
  }

  get_num += reg_value_num;
  pthread_mutex_lock(&reg_mutex);
  for ( i = 0; ; ++i )
  {
    if ( reg_value_num <= i )
    {
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_xD2F8;
    }

    reg_buf = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
    chip_address = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chip_address;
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

    if ( reg == 64 )
    {
      if ( is_dump_asic_reg_all )
      {
        g_asic_core_data[chain][0] = (unsigned __int8)reg_buf;
        g_asic_core_data_status[chain][0] = 1;
      }
      else
      {
        core_id = HIWORD(reg_buf) & 0xFF00;
        core_hash_clock_delay_control[chain][chip_address / 5u][core_id].v = reg_buf;
        if ( cc <= 9 )
        {
          ++cc;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: chip %d CORE[%03d] 0x%08x %02x\n",
                "driver-btm-soc.c",
                6371,
                "check_asic_reg_without_read",
                chip_address / 5u,
                core_id,
                reg_buf,
                core_hash_clock_delay_control[chain][chip_address / 5u][core_id].v);
            }

            fclose(pFile_0);
          }
        }

        if ( (unsigned __int8)reg_buf != 128 && log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(
              pFile_1,
              "%s:%d:%s: chain[%02d] chip[%02d] core[%d] clock delay control is 0x%08x\n",
              "driver-btm-soc.c",
              6377,
              "check_asic_reg_without_read",
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number,
              chip_address / 5u,
              core_id,
              core_hash_clock_delay_control[chain][chip_address / 5u][core_id].v);
          }

          fclose(pFile_1);
        }
      }
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: chip %x reg %x reg_buff %x\n",
          "driver-btm-soc.c",
          6381,
          "check_asic_reg_without_read",
          chip_address,
          reg,
          reg_buf);
      }

      fclose(pFile_2);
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
