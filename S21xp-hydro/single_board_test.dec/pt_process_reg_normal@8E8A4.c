void __cdecl pt_process_reg_normal(void *nonce)
{
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  return_nonce_128bit_t *return_nonce; // [sp+114h] [bp+10Ch]

  return_nonce = (return_nonce_128bit_t *)nonce;
  if ( (*((_BYTE *)nonce + 3) & 0x60) != 0 )
  {
    snprintf(tmp42, 256u, "gHashboard_received_crc_error_work = %d", ++gHashboard_received_crc_error_work);
    puts(tmp42);
  }

  else if ( (*(_BYTE *)&return_nonce->nonce & 0xF) == g_rt.config->chain )
  {
    pthread_mutex_lock(&reg_mutex);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_value = return_nonce->nonce.nonce;
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].crc = HIBYTE(return_nonce->buf[0]) & 0x1F;
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].chip_address = *((unsigned __int8 *)&return_nonce->reg + 2);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].reg_address = *((unsigned __int8 *)&return_nonce->nonce + 1);
    reg_value_buf->reg_buffer[reg_value_buf->p_wr].chain_number = *(_BYTE *)&return_nonce->nonce & 0xF;
    if ( reg_value_buf->p_wr >= 510 )
    {
      reg_value_buf->p_wr = 0;
    }
    else
    {
      ++reg_value_buf->p_wr;
    }

    if ( reg_value_buf->reg_value_num > 510 )
    {
      reg_value_buf->reg_value_num = 511;
    }
    else
    {
      ++reg_value_buf->reg_value_num;
    }

    pthread_mutex_unlock(&reg_mutex);
  }
  else
  {
    snprintf(
      tmp42,
      256u,
      "receive register value from chain: %d, but not gChain: %d",
      *(_BYTE *)&return_nonce->nonce & 0xF,
      g_rt.config->chain);
    puts(tmp42);
  }
}
