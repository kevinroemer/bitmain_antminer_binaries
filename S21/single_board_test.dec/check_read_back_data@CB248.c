int32_t __fastcall check_read_back_data(uint8_t *send_data, uint8_t *read_back_data, uint32_t read_back_data_len)
{
  bool v3; // zf
  int v4; // r3
  uint8_t *v5; // r5
  __int16 v6; // t1
  uint8_t *v7; // r9
  int v9; // r1
  uint8_t *v10; // r4
  int v11; // r3
  int v12; // t1
  char tmp42[2048]; // [sp+8h] [bp-820h] BYREF

  v3 = read_back_data_len == 0;
  if ( read_back_data_len )
  {
    v3 = read_back_data == nullptr;
  }

  v4 = v3;
  if ( !send_data )
  {
    v4 |= 1u;
  }

  if ( v4 )
  {
    return -2147482879;
  }

  if ( read_back_data_len - 2 > 2 )
  {
    v5 = read_back_data + 1;
    do
    {
      v6 = *++v5;
      v4 = (unsigned __int16)(v4 + v6);
    }
    while ( &read_back_data[read_back_data_len - 3] != v5 );
  }

  v7 = &read_back_data[read_back_data_len];
  v9 = (unsigned __int16)(read_back_data[read_back_data_len - 2] + (read_back_data[read_back_data_len - 1] << 8));
  if ( v9 == v4 )
  {
    if ( *send_data == *read_back_data
      && send_data[1] == read_back_data[1]
      && send_data[3] == read_back_data[3]
      && read_back_data_len == read_back_data[2] + 2 )
    {
      return 0;
    }

    strcpy(tmp42, "power reply the bad data\n");
    applog(0, tmp42, 0);
  }
  else
  {
    snprintf(tmp42, 2048u, "power reply the bad crc, crc = 0x%04x, crc_read = 0x%04x\n", v4, v9);
    applog(0, tmp42, 0);
  }

  v10 = read_back_data;
  do
  {
    v11 = v10 - read_back_data;
    v12 = *v10++;
    snprintf(tmp42, 2048u, "read_back_data[%d] = 0x%02x", v11, v12);
    applog(0, tmp42, 0);
  }
  while ( v7 != v10 );

  return -2147482880;
}
