// local variable allocation has failed, the output may be wrong!
int32_t __fastcall bitmain_power_read(uint8_t addr, uint8_t *buf, uint8_t read_length)
{
  int v3; // r5
  int32_t v4; // r6
  uint8_t *v6; // r3
  uint8_t *v7; // r2
  uint8_t *v8; // r4
  uint8_t v9; // t1
  uint8_t send_data[8]; // [sp+Ch] [bp-83Ch] BYREF
  uint8_t read_back_data[52]; // [sp+14h] [bp-834h] BYREF
  char tmp42[2048]; // [sp+48h] [bp-800h] BYREF

  v3 = read_length;
  v4 = 0;
  send_data[4] = addr;
  *(_WORD *)&send_data[6] = addr + read_length + 12;
  send_data[5] = read_length;
  send_data[0] = 85;
  send_data[1] = -86;
  memset(read_back_data, 0, 50);
  send_data[2] = 6;
  send_data[3] = 6;
  if ( g_power_state.power_open || (v4 = bitmain_power_open(), v4 >= 0) )
  {
    if ( exec_power_cmd(g_power_state.power_fd, send_data, 8u, read_back_data, v3 + 7) )
    {
      strcpy(tmp42, "set DA conversion N failed\n");
      applog(0, tmp42, 0);
      return -2147482880;
    }
    else
    {
      if ( v3 )
      {
        v6 = buf - 1;
        v7 = &read_back_data[4];
        v8 = &buf[(unsigned __int8)(v3 - 1)];
        do
        {
          v9 = *++v7;
          *++v6 = v9;
        }
        while ( v6 != v8 );
      }

      return v4;
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_read");
    applog(0, tmp42, 0);
    return v4;
  }
}
