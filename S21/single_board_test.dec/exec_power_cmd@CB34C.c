int32_t __fastcall exec_power_cmd(
        int32_t fd,
        uint8_t *send_data,
        uint32_t send_data_len,
        uint8_t *read_back_data,
        uint32_t read_back_data_len)
{
  uint32_t v9; // r3
  uint32_t v10; // r4
  uint32_t v11; // r3
  uint32_t v12; // r4
  int32_t v13; // r0
  int32_t v14; // r4
  int v16; // [sp+8h] [bp-14h]
  uint8_t reg_addr; // [sp+16h] [bp-6h] BYREF
  uint8_t byte; // [sp+17h] [bp-5h] BYREF

  reg_addr = 0;
  pthread_mutex_lock(&power_mutex);
  if ( !has_sent_0x04_8003 )
  {
    byte = 4;
    iic_write_reg(fd, &reg_addr, 1u, &byte, 1u, 1);
    has_sent_0x04_8003 = 1;
  }

  LOBYTE(v16) = 3;
  do
  {
    v9 = 0;
    LOBYTE(v10) = 0;
    if ( send_data_len )
    {
      do
      {
        v10 = (unsigned __int8)(v10 + 1);
        iic_write_reg(fd, &reg_addr, 1u, &send_data[v9], 1u, 1);
        v9 = v10;
      }
      while ( v10 < send_data_len );
    }

    usleep((__useconds_t)&loc_61A7E + 2);
    v11 = 0;
    LOBYTE(v12) = 0;
    if ( read_back_data_len )
    {
      do
      {
        v12 = (unsigned __int8)(v12 + 1);
        iic_read_reg(fd, &reg_addr, 1u, &read_back_data[v11], 1u, 0);
        v11 = v12;
      }
      while ( v12 < read_back_data_len );
    }

    usleep(100000u);
    v13 = check_read_back_data(send_data, read_back_data, read_back_data_len);
    if ( !v13 )
    {
      break;
    }

    v16 = (unsigned __int8)(v16 - 1);
  }
  while ( v16 );

  v14 = v13;
  pthread_mutex_unlock(&power_mutex);
  return v14;
}
