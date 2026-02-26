int32_t __cdecl switch_slection(int32_t which_chain, int8_t channal)
{
  int32_t which_chaina; // [sp+14h] [bp+4h]
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  uint8_t iic_data[4]; // [sp+848h] [bp+838h] BYREF
  int32_t ret; // [sp+84Ch] [bp+83Ch]

  which_chaina = which_chain;
  ret = switch_open(which_chain);
  if ( ret > 0 )
  {
    iic_data[0] = 1 << channal;
    iic_data[1] = 0;
    iic_write(g_switch_state[which_chaina].switch_fd, iic_data, 1u);
    iic_read(g_switch_state[which_chaina].switch_fd, &iic_data[1], 1u);
    if ( iic_data[0] == iic_data[1] )
    {
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: chain %d switch sel channel %d read back sel data  0x%0x 0x%0x\n",
        "switch_slection",
        which_chaina,
        channal,
        iic_data[0],
        iic_data[1]);
      snprintf(
        tmp1,
        2048u,
        "chain %d switch sel channel %d read back sel data  0x%0x 0x%0x",
        which_chaina,
        channal,
        iic_data[0],
        iic_data[1]);
      log_to_file(tmp1, time_stamp);
      return -10;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: open switch fail on chain %d\n", "switch_slection", which_chaina);
    snprintf(tmp1, 2048u, "open switch fail on chain %d", which_chaina);
    log_to_file(tmp1, time_stamp);
    return ret;
  }
}
