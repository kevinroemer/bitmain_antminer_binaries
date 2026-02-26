unsigned int __fastcall check_asic_reg_with_addr(
        unsigned int reg,
        unsigned int chip_addr,
        unsigned int chain,
        int check_num)
{
  int v4; // r5
  unsigned int reg_value_num; // r8
  unsigned int reg_value; // r11
  unsigned __int8 v10; // [sp+14h] [bp-810h]
  unsigned __int8 reg_addr; // [sp+18h] [bp-80Ch]
  int v12; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  LOBYTE(v4) = chain;
  v10 = chip_addr;
  reg_addr = reg;
  v12 = 0;
  clear_register_value_buf();
  read_asic_register(v4, 0, v10, reg_addr);
  cgsleep_ms(80);
  while ( 1 )
  {
LABEL_x64E:
    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf.reg_value_num;
    pthread_mutex_unlock(&reg_mutex);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: reg_value_num %d", "check_asic_reg_with_addr", reg_value_num);
      applog(7, tmp42, 0);
    }

    if ( reg_value_num <= 510 && reg_value_buf.p_rd <= 510 && reg_value_num )
    {
      break;
    }

    clear_register_value_buf();
    ++v12;
    read_asic_register(v4, 0, v10, reg_addr);
    cgsleep_ms(80);
    if ( v12 == 5 )
    {
      clear_register_value_buf();
      return 0;
    }
  }

  v4 = 0;
  pthread_mutex_lock(&reg_mutex);
  while ( 1 )
  {
    ++v4;
    reg_value = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: chip %x reg %x reg_buff %x", "check_asic_reg_with_addr", chip_addr, reg, reg_value);
      applog(7, tmp42, 0);
    }

    ++reg_value_buf.p_rd;
    --reg_value_buf.reg_value_num;
    if ( reg_value_buf.p_rd <= 510 )
    {
      reg_value_buf.p_rd = 0;
    }

    if ( reg == 32 )
    {
      break;
    }

    if ( v4 == reg_value_num )
    {
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_x64E;
    }
  }

  if ( (reg_value & 0xC0000000) != 0 )
  {
    reg_value = 0;
  }

  pthread_mutex_unlock(&reg_mutex);
  clear_register_value_buf();
  return reg_value;
}
