void __cdecl pt_process_reg_normal(void *nonce)
{
  pthread_mutex_lock(&reg_mutex);
  reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_value = *((_DWORD *)nonce + 1);
  reg_value_buf->reg_buffer[reg_value_buf->p_wr].crc = *((_BYTE *)nonce + 3) & 0x1F;
  reg_value_buf->reg_buffer[reg_value_buf->p_wr].chip_address = *((unsigned __int8 *)nonce + 2);
  reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_address = *((unsigned __int8 *)nonce + 1);
  reg_value_buf->reg_buffer[reg_value_buf->p_wr].chain_number = *(_BYTE *)nonce & 0xF;
  if ( reg_value_buf->p_wr > 4093 )
  {
    reg_value_buf->p_wr = 0;
  }
  else
  {
    ++reg_value_buf->p_wr;
  }

  if ( reg_value_buf->reg_value_num > 4094 )
  {
    reg_value_buf->reg_value_num = 4095;
  }
  else
  {
    ++reg_value_buf->reg_value_num;
  }

  pthread_mutex_unlock(&reg_mutex);
}
