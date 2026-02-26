int __fastcall bitmain_get_power_temp(power_temp_t *p_power_temp)
{
  int32_t v2; // r4
  int v4; // r0
  int32_t v5; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r0
  int32_t v9; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r0
  int32_t v13; // r0
  signed int v14; // r7
  uint8_t send_data[6]; // [sp+Ch] [bp-818h] BYREF
  uint8_t recv_data[12]; // [sp+14h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( !g_power_state.power_open )
  {
    v14 = bitmain_power_open();
    if ( v14 < 0 )
    {
      v2 = v14;
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_power_temp");
      applog(0, tmp42, 0);
      return v2;
    }
  }

  if ( g_power_state.power_version <= 192 )
  {
    return -1;
  }

  *(_DWORD *)send_data = 151300693;
  *(_WORD *)&send_data[4] = 13;
  v2 = exec_power_cmd(g_power_state.power_fd, send_data, 6u, recv_data, 12u);
  if ( v2 )
  {
    v2 = -2147482880;
    strcpy(tmp42, "get power status failed\n");
    applog(0, tmp42, 0);
    return v2;
  }

  if ( !p_power_temp || recv_data[3] != 9 )
  {
    return v2;
  }

  v4 = recv_data[4] | (recv_data[5] << 8);
  if ( v4 > 10 )
  {
    if ( v4 < 1528 )
    {
      v5 = serch_ntc_table_0(v4);
    }
    else
    {
      v5 = 125;
    }
  }
  else
  {
    v5 = -30;
  }

  v6 = recv_data[7];
  v7 = recv_data[6];
  p_power_temp->temp_pfc = v5;
  v8 = v7 | (v6 << 8);
  if ( v8 > 10 )
  {
    if ( v8 < 1528 )
    {
      v9 = serch_ntc_table_0(v8);
    }
    else
    {
      v9 = 125;
    }
  }
  else
  {
    v9 = -30;
  }

  v10 = recv_data[9];
  v11 = recv_data[8];
  p_power_temp->temp_llc1 = v9;
  v12 = v11 | (v10 << 8);
  if ( v12 > 10 )
  {
    if ( v12 < 1528 )
    {
      v13 = serch_ntc_table_0(v12);
    }
    else
    {
      v13 = 125;
    }
  }
  else
  {
    v13 = -30;
  }

  p_power_temp->temp_llc2 = v13;
  return 0;
}
