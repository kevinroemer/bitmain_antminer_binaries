int32_t __cdecl switch_open(uint32_t which_chain)
{
  iic_init_param_t param; // [sp+8h] [bp+8h] BYREF
  int32_t ret; // [sp+14h] [bp+14h]

  ret = -1;
  if ( g_switch_state[which_chain].switch_fd && g_switch_state[which_chain].chain_has_opened )
  {
    return g_switch_state[which_chain].switch_fd;
  }

  param.chain_id = which_chain;
  param.master_addr = 0;
  param.slave_high = 14;
  param.slave_low = which_chain;
  ret = iic_init(&param);
  if ( ret >= 0 )
  {
    g_switch_state[which_chain].switch_fd = ret;
    g_switch_state[which_chain].chain_has_opened = 1;
  }

  return ret;
}
