int32_t __fastcall bitmain_get_power_fw_version(int32_t fd)
{
  int32_t v1; // r0
  uint8_t send_data[8]; // [sp+8h] [bp-14h] BYREF
  uint8_t read_back_data[8]; // [sp+10h] [bp-Ch] BYREF

  send_data[5] = 0;
  memset(read_back_data, 0, sizeof(read_back_data));
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 4;
  send_data[3] = 1;
  send_data[4] = 5;
  v1 = exec_power_cmd(fd, send_data, 6u, read_back_data, 8u);
  if ( v1 )
  {
    return bitmain_get_power_fw_version_0(v1);
  }
  else
  {
    return *(unsigned __int16 *)&read_back_data[4];
  }
}
