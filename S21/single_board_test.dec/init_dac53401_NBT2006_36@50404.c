bool __cdecl init_dac53401_NBT2006_36(uint8_t which_chain)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  uint8_t data[2]; // [sp+144h] [bp+13Ch] BYREF
  uint8_t gain; // [sp+146h] [bp+13Eh]
  uint8_t ref_en; // [sp+147h] [bp+13Fh]

  data[0] = 0;
  data[1] = 0;
  ref_en = 1;
  gain = 1;
  if ( !read_dac(which_chain, 1u, 209u, data, 2) )
  {
    return 0;
  }

  data[1] = gain & 0xE7 | (4 * ref_en) & 0xE7 | data[1] & 0xE0;
  usleep(200000u);
  if ( !write_dac(which_chain, 1u, 209u, data, 2) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fail\n", "init_dac53401_NBT2006_36");
    strcpy(tmp1, "fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : success\n", "init_dac53401_NBT2006_36");
    strcpy(tmp1, "success");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
