int32_t __fastcall exec_power_cmd_v2(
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
  uint32_t v15; // r4
  uint8_t *v16; // r0
  unsigned int v17; // r1
  __int16 v18; // lr
  __int16 v19; // t1
  uint8_t *v20; // r4
  int v21; // t1
  int32_t v22; // r4
  int v24; // [sp+Ch] [bp-820h]
  uint8_t reg_addr; // [sp+27h] [bp-805h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  reg_addr = 17;
  if ( (send_data_len & 1) != 0 )
  {
    strcpy(tmp42, "WARNING: exec_power_cmd_v2 only support even len\n");
    applog(3, tmp42, 0);
    return -1;
  }

  if ( (read_back_data_len & 1) != 0 )
  {
    strcpy(tmp42, "WARNING: exec_power_cmd_v2 only support even len\n");
    applog(3, tmp42, send_data_len & 1);
    return -1;
  }

  sub_4B294(&power_mutex);
  LOBYTE(v24) = 4;
  while ( 1 )
  {
    v9 = 0;
    LOBYTE(v10) = 0;
    if ( send_data_len )
    {
      do
      {
        v10 = (unsigned __int8)(v10 + 1);
        iic_write_reg(fd, &reg_addr, 1u, &send_data[v9], 1u, read_back_data_len & 1);
        v9 = v10;
      }
      while ( send_data_len > v10 );
    }

    usleep(500000u);
    if ( read_back_data_len )
    {
      break;
    }

    v22 = -2147482879;
    usleep((__useconds_t)&elf_hash_chain[4414]);

LABEL_xB2A:
    v24 = (unsigned __int8)(v24 - 1);
    if ( !v24 )
    {
      goto LABEL_xB38;
    }
  }

  v11 = 0;
  LOBYTE(v12) = 0;
  do
  {
    v12 = (unsigned __int8)(v12 + 1);
    iic_read_reg(fd, &reg_addr, 1u, &read_back_data[v11], 1u, read_back_data_len & 1);
    v11 = v12;
  }
  while ( read_back_data_len > v12 );

  usleep(100000u);
  v13 = read_back_data == nullptr;
  if ( read_back_data )
  {
    v13 = send_data == nullptr;
  }

  v14 = v13;
  if ( v13 )
  {
    v22 = -2147482879;
    goto LABEL_xB2A;
  }

  v15 = read_back_data_len - 2;
  if ( read_back_data_len - 2 > 2 )
  {
    v16 = read_back_data;
    v17 = 2;
    do
    {
      v18 = v16[3];
      v17 += 2;
      v19 = v16[2];
      v16 += 2;
      v14 = (unsigned __int16)(v14 + v19 + (v18 << 8));
    }
    while ( v17 < v15 );
  }

  if ( (unsigned __int16)(read_back_data[v15] + (read_back_data[read_back_data_len - 1] << 8)) != v14 )
  {
    sub_4B58C(tmp42, 2048u, "power reply the bad crc, crc = 0x%04x, crc_read = 0x%04x\n");
    applog(0, tmp42, 0);

LABEL_xAE4:
    v20 = read_back_data;
    do
    {
      v21 = *v20++;
      sub_4B58C(tmp42, 2048u, "read_back_data[%d] = 0x%02x");
      applog(0, tmp42, 0);
    }
    while ( &read_back_data[read_back_data_len] != v20 );

    v22 = -2147482880;
    goto LABEL_xB2A;
  }

  if ( *send_data != *read_back_data
    || send_data[1] != read_back_data[1]
    || send_data[3] != read_back_data[3]
    || read_back_data_len != read_back_data[2] + 2 )
  {
    goto LABEL_xAE4;
  }

  v22 = 0;

LABEL_xB38:
  pthread_mutex_unlock(&power_mutex);
  return v22;
}
