// local variable allocation has failed, the output may be wrong!
int32_t __fastcall bitmain_power_read(uint8_t addr, uint8_t *buf, uint8_t read_length)
{
  int32_t v3; // r6
  __int16 v4; // r9
  int v5; // r5
  uint8_t *v7; // r2
  uint8_t *v8; // r3
  uint8_t *v9; // r5
  uint8_t v10; // t1
  uint8_t send_data[8]; // [sp+Ch] [bp-840h] BYREF
  uint8_t read_back_data[52]; // [sp+14h] [bp-838h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v3 = 0;
  v4 = addr;
  v5 = read_length;
  memset(read_back_data, 0, 50u);
  *(_WORD *)&send_data[6] = v4 + v5 + 12;
  send_data[4] = v4;
  send_data[5] = v5;
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 6;
  send_data[3] = 6;
  if ( g_power_state.power_open || (v3 = bitmain_power_open(), v3 >= 0) )
  {
    if ( exec_power_cmd(g_power_state.power_fd, send_data, 8u, read_back_data, v5 + 7) )
    {
      strcpy(tmp42, "set DA conversion N failed\n");
      applog(0, tmp42, 0);
      return -2147482880;
    }
    else
    {
      if ( v5 )
      {
        v7 = buf - 1;
        v8 = &read_back_data[4];
        v9 = &read_back_data[(unsigned __int8)(v5 - 1) + 5];
        do
        {
          v10 = *++v8;
          *++v7 = v10;
        }
        while ( v8 != v9 );
      }

      return v3;
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_read");
    applog(0, tmp42, 0);
    return v3;
  }
}
