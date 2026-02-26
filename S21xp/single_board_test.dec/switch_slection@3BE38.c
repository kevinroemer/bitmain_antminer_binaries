int32_t __cdecl switch_slection(int32_t which_chain, int8_t channal)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  uint8_t iic_data[4]; // [sp+148h] [bp+138h] BYREF
  int32_t ret; // [sp+14Ch] [bp+13Ch]

  ret = switch_open(which_chain);
  if ( ret > 0 )
  {
    iic_data[0] = 1 << channal;
    iic_data[1] = 0;
    if ( channal == 3 )
    {
      return -1;
    }
    else
    {
      printf("===channel is %d\n", channal);
      iic_write(g_switch_state[which_chain].switch_fd, iic_data, 1u);
      iic_read(g_switch_state[which_chain].switch_fd, &iic_data[1], 1u);
      if ( iic_data[0] == iic_data[1] )
      {
        return 0;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : chain %d switch sel channel %d read back sel data  0x%0x 0x%0x\n",
          "switch_slection",
          which_chain,
          channal,
          iic_data[0],
          iic_data[1]);
        snprintf(
          tmp1,
          256u,
          "chain %d switch sel channel %d read back sel data  0x%0x 0x%0x",
          which_chain,
          channal,
          iic_data[0],
          iic_data[1]);
        log_to_file(tmp1, time_stamp);
        return -10;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : open switch fail on chain %d\n", "switch_slection", which_chain);
    snprintf(tmp1, 256u, "open switch fail on chain %d", which_chain);
    log_to_file(tmp1, time_stamp);
    return ret;
  }
}
