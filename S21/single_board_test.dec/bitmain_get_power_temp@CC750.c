int __fastcall bitmain_get_power_temp(power_temp_t *p_power_temp)
{
  int32_t v2; // r4
  int32_t v4; // r0
  int v5; // r3
  int32_t v6; // r0
  int v7; // r3
  int32_t v8; // r0
  signed int v9; // r7
  uint8_t send_data[6]; // [sp+Ch] [bp-818h] BYREF
  uint8_t recv_data[12]; // [sp+14h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( !g_power_state.power_open )
  {
    v9 = bitmain_power_open();
    if ( v9 < 0 )
    {
      v2 = v9;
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

  if ( *(unsigned __int16 *)&recv_data[4] > 10u )
  {
    if ( *(unsigned __int16 *)&recv_data[4] < 1528u )
    {
      v4 = serch_ntc_table_0(*(unsigned __int16 *)&recv_data[4]);
    }
    else
    {
      v4 = 125;
    }
  }
  else
  {
    v4 = -30;
  }

  v5 = *(unsigned __int16 *)&recv_data[6];
  p_power_temp->temp_pfc = v4;
  if ( v5 > 10 )
  {
    if ( v5 < 1528 )
    {
      v6 = serch_ntc_table_0(v5);
    }
    else
    {
      v6 = 125;
    }
  }
  else
  {
    v6 = -30;
  }

  v7 = *(unsigned __int16 *)&recv_data[8];
  p_power_temp->temp_llc1 = v6;
  if ( v7 > 10 )
  {
    if ( v7 < 1528 )
    {
      v8 = serch_ntc_table_0(v7);
    }
    else
    {
      v8 = 125;
    }
  }
  else
  {
    v8 = -30;
  }

  p_power_temp->temp_llc2 = v8;
  return 0;
}
