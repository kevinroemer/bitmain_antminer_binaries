int32_t __fastcall pca_switch_set_channel(uint8_t chain_id, uint8_t switch_dev_addr, uint8_t channel_id)
{
  uint32_t v3; // r8
  __int16 v4; // r2^2
  uint8_t v5; // r9
  int32_t *v6; // r11
  int32_t v7; // r7
  int v8; // r4
  unsigned int v9; // r0
  int32_t v11; // r0
  uint8_t slave_low; // r3
  uint8_t slave_high; // r1
  int v14; // [sp+14h] [bp-818h]
  uint8_t channel; // [sp+1Bh] [bp-811h] BYREF
  iic_init_param_t param; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  if ( chain_id > 3u )
  {
    *(_DWORD *)&channel_id = 42384;
  }

  v3 = chain_id;
  v14 = switch_dev_addr;
  if ( chain_id > 3u )
  {
    v4 = 31;

LABEL_xC0A:
    snprintf(tmp42, 2048u, (const char *)channel_id);
    applog(0, tmp42, 0);
    return -1;
  }

  v5 = channel_id;
  if ( channel_id > 7u )
  {
    *(_DWORD *)&channel_id = "only support 4 channel!!!,err: channel_id:%d\n";
    goto LABEL_xC0A;
  }

  if ( !pthread_mutex_lock(&pca_read_mutex) )
  {
    v6 = &g_sensor_fd + v3;
    v7 = v6[7];
    if ( !v7 )
    {
      param.master_addr = 0;
      param.slave_low = (v3 + v14) & 7;
      param.slave_high = ((v3 + v14) >> 3) & 0xF;
      param.i2c_path = nullptr;
      param.chain_id = v3;
      snprintf(tmp42, 2048u, "swtich device addr:0x%x\n", (2 * ((v3 + v14) & 7)) | (16 * (((v3 + v14) >> 3) & 0xF)));
      applog(0, tmp42, 0);
      v11 = iic_init(&param);
      v8 = v11;
      if ( v11 < 0 )
      {
        snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v3, v14);
        applog(0, tmp42, 0);

exit_set_channel:
        pthread_mutex_unlock(&pca_read_mutex);
        return v8;
      }

      slave_low = param.slave_low;
      slave_high = param.slave_high;
      v7 = v11;
      v6[7] = v11;
      *((_BYTE *)&g_sensor_fd + v3 + 44) = (2 * slave_low) | (16 * slave_high);
    }

    channel = 1 << v5;
    LOBYTE(param.chain_id) = 0;
    v8 = iic_write(v7, &channel, 1u);
    if ( v8 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v3,
        v14,
        v8);
      applog(0, tmp42, 0);
    }
    else
    {
      usleep(10000u);
      v9 = iic_read(*(&g_sensor_fd + v3 + 7), &param, 1u);
      v8 = (SLOBYTE(param.chain_id) != channel) | (v9 >> 31);
      if ( v8 )
      {
        v8 = 0;
        snprintf(
          tmp42,
          2048u,
          "select switch read back channel :%x, chain is %d, read data[0x%x], ret = %d\n",
          channel,
          v3,
          SLOBYTE(param.chain_id),
          v9);
        applog(0, tmp42, 0);
      }
    }

    goto exit_set_channel;
  }

  strcpy(tmp42, "failed to i2c lock\n");
  applog(0, tmp42, 0);
  return -4;
}
