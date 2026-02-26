int32_t __fastcall bitmain_get_power_status_32bits(int32_t fd)
{
  int32_t v1; // r0
  uint8_t send_data[8]; // [sp+8h] [bp-1Ch] BYREF
  uint8_t read_back_data[20]; // [sp+10h] [bp-14h] BYREF

  send_data[5] = 0;
  memset(read_back_data, 0, 14);
  send_data[4] = 14;
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 4;
  send_data[3] = 10;
  v1 = exec_power_cmd(fd, send_data, 6u, read_back_data, 14u);
  if ( v1 )
  {
    return bitmain_get_power_status_32bits_0(v1);
  }
  else
  {
    return (read_back_data[5] << 8) | (read_back_data[7] << 24) | read_back_data[4] | (read_back_data[6] << 16);
  }
}
