int32_t __cdecl chain_switch_disable(int32_t which_chain)
{
  int32_t which_chaina; // [sp+4h] [bp+4h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  uint8_t iic_data[4]; // [sp+838h] [bp+838h] BYREF
  int32_t ret; // [sp+83Ch] [bp+83Ch]

  which_chaina = which_chain;
  ret = switch_open(which_chain);
  if ( ret > 0 )
  {
    iic_data[0] = 0;
    iic_data[1] = 0;
    iic_write(g_switch_state[which_chaina].switch_fd, iic_data, 1u);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: open switch fail on chain %d\n", "chain_switch_disable", which_chaina);
    snprintf(tmp1, 2048u, "open switch fail on chain %d", which_chaina);
    log_to_file(tmp1, time_stamp);
    return ret;
  }
}
