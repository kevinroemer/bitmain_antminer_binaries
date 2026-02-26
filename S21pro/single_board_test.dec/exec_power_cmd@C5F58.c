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
  bool v13; // zf
  int v14; // r3
  uint8_t *v15; // r1
  __int16 v16; // t1
  int32_t v17; // r4
  int v19; // [sp+8h] [bp-14h]
  uint8_t reg_addr; // [sp+16h] [bp-6h] BYREF
  uint8_t byte; // [sp+17h] [bp-5h] BYREF

  reg_addr = 0;
  pthread_mutex_lock(&power_mutex);
  if ( !has_sent_0x04_8025 )
  {
    byte = 4;
    iic_write_reg(fd, &reg_addr, 1u, &byte, 1u, 1);
    has_sent_0x04_8025 = 1;
  }

  LOBYTE(v19) = 3;
  while ( 1 )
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

    usleep((__useconds_t)&loc_61A7A + 6);
    if ( !read_back_data_len )
    {
      v17 = -2147482879;
      usleep((__useconds_t)&loc_186A0);
      goto LABEL_x6052;
    }

    v11 = 0;
    LOBYTE(v12) = 0;
    do
    {
      v12 = (unsigned __int8)(v12 + 1);
      iic_read_reg(fd, &reg_addr, 1u, &read_back_data[v11], 1u, 0);
      v11 = v12;
    }
    while ( v12 < read_back_data_len );

    usleep(100000u);
    v13 = read_back_data == nullptr;
    if ( read_back_data )
    {
      v13 = send_data == nullptr;
    }

    v14 = v13;
    if ( v13 )
    {
      v17 = -2147482879;
      goto LABEL_x6052;
    }

    if ( read_back_data_len - 2 > 2 )
    {
      v15 = read_back_data + 1;
      do
      {
        v16 = *++v15;
        v14 = (unsigned __int16)(v14 + v16);
      }
      while ( &read_back_data[read_back_data_len - 3] != v15 );
    }

    if ( (unsigned __int16)(read_back_data[read_back_data_len - 2] + (read_back_data[read_back_data_len - 1] << 8)) == v14
      && *send_data == *read_back_data
      && send_data[1] == read_back_data[1]
      && send_data[3] == read_back_data[3]
      && read_back_data_len == read_back_data[2] + 2 )
    {
      break;
    }

    v17 = -2147482880;

LABEL_x6052:
    v19 = (unsigned __int8)(v19 - 1);
    if ( !v19 )
    {
      goto LABEL_x605E;
    }
  }

  v17 = 0;

LABEL_x605E:
  pthread_mutex_unlock(&power_mutex);
  return v17;
}
