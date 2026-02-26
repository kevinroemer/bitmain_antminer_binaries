void __cdecl pt_process_reg_normal(void *nonce)
{
  int v1; // r2
  int chain; // [sp+0h] [bp-8h]
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  return_nonce_128bit_t *return_nonce; // [sp+114h] [bp+10Ch]

  return_nonce = (return_nonce_128bit_t *)nonce;
  if ( (*((_BYTE *)nonce + 3) & 0x60) != 0 )
  {
    ++gHashboard_received_crc_error_work;
    sub_4B58C(tmp42, 256u, "gHashboard_received_crc_error_work = %d");
    sub_4B504(tmp42);
  }

  else if ( (*(_BYTE *)&return_nonce->nonce & 0xF) == g_rt.config->chain )
  {
    sub_4B294(&reg_mutex);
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
    v1 = *(_BYTE *)&return_nonce->nonce & 0xF;
    chain = g_rt.config->chain;
    sub_4B58C(tmp42, 256u, "receive register value from chain: %d, but not gChain: %d");
    sub_4B504(tmp42);
  }
}
