int32_t __fastcall open_pic(uint8_t which_chain)
{
  uint32_t v1; // r5
  int32_t result; // r0
  int32_t v3; // r4
  bitmain_pic_t *v4; // r3
  iic_init_param_t param; // [sp+0h] [bp-8h] BYREF

  if ( which_chain > 15u )
  {
    return open_pic_0(which_chain);
  }

  v1 = which_chain;
  result = g_bitmain_pic_state[which_chain].pic_fd;
  if ( !result || !g_bitmain_pic_state[v1].chain_has_opened )
  {
    param.master_addr = 0;
    param.slave_high = 4;
    param.chain_id = v1;
    param.slave_low = v1;
    pthread_mutex_lock(&pic_mutex);
    v3 = iic_init(&param);
    pthread_mutex_unlock(&pic_mutex);
    if ( v3 >= 0 )
    {
      v4 = &g_bitmain_pic_state[v1];
    }

    result = v3;
    if ( v3 >= 0 )
    {
      g_bitmain_pic_state[v1].pic_fd = v3;
      v4->chain_has_opened = 1;
    }
  }

  return result;
}
