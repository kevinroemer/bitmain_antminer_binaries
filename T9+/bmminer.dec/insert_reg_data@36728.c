void __fastcall insert_reg_data(unsigned int *buf)
{
  unsigned int p_wr; // r3
  unsigned int reg_value_num; // r2

  if ( reg_value_buf.reg_value_num <= 510 && reg_value_buf.p_wr <= 510 )
  {
    pthread_mutex_lock(&reg_mutex);
    reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_value = buf[1];
    reg_value_buf.reg_buffer[reg_value_buf.p_wr].crc = *((_BYTE *)buf + 3) & 0x1F;
    reg_value_buf.reg_buffer[reg_value_buf.p_wr].chain_number = *(_BYTE *)buf & 0xF;
    if ( reg_value_buf.p_wr > 510 )
    {
      p_wr = 0;
    }
    else
    {
      p_wr = reg_value_buf.p_wr;
    }

    if ( reg_value_buf.p_wr <= 510 )
    {
      ++p_wr;
    }

    reg_value_buf.p_wr = p_wr;
    if ( reg_value_buf.reg_value_num > 510 )
    {
      reg_value_num = 511;
    }
    else
    {
      reg_value_num = reg_value_buf.reg_value_num;
    }

    if ( reg_value_buf.reg_value_num <= 510 )
    {
      ++reg_value_num;
    }

    reg_value_buf.reg_value_num = reg_value_num;
    j_pthread_mutex_unlock(&reg_mutex);
  }
  else
  {
    clear_register_value_buf();
  }
}
