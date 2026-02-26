int32_t __fastcall pca_switch_read(
        uint8_t chain_id,
        uint8_t sesnor_id,
        uint8_t switch_dev_addr,
        uint8_t sensor_dev_addr,
        int8_t *pcb_temp,
        int8_t *asic_temp)
{
  bool v6; // cc
  uint32_t v7; // r9
  int v8; // r5
  unsigned int v9; // r10
  int32_t *v10; // r11
  int32_t v11; // r8
  int v12; // r6
  int v13; // r11
  uint8_t v14; // lr
  int v15; // r3
  int v16; // r10
  int32_t v17; // r0
  int32_t *v18; // r6
  int32_t v19; // r0
  int32_t *v20; // r5
  int32_t v21; // r0
  char v22; // r3
  uint8_t slave_low; // r2
  uint8_t slave_high; // r0
  int32_t v26; // r0
  int v27; // [sp+10h] [bp-824h]
  int v28; // [sp+14h] [bp-820h]
  int32_t *v29; // [sp+1Ch] [bp-818h]
  uint8_t channel; // [sp+20h] [bp-814h] BYREF
  uint8_t disable_channel; // [sp+21h] [bp-813h] BYREF
  uint8_t config_reg; // [sp+22h] [bp-812h] BYREF
  uint8_t data; // [sp+23h] [bp-811h] BYREF
  iic_init_param_t param; // [sp+24h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v6 = chain_id > 3u;
  v7 = chain_id;
  if ( chain_id > 3u )
  {
    *(_DWORD *)&sensor_dev_addr = chain_id;
    *(_DWORD *)&chain_id = tmp42;
  }

  v28 = switch_dev_addr;
  if ( v6 )
  {
    snprintf((char *)chain_id, 2048u, "only support 4 chain!!!,err: chain_id:%d", sensor_dev_addr);

LABEL_x99F2:
    applog(0, tmp42, 0);
    return -1;
  }

  v8 = sesnor_id;
  if ( sesnor_id > 7u )
  {
    snprintf(tmp42, 2048u, "only support 4 channel!!!,err: sesnor_id:%d", sesnor_id);
    goto LABEL_x99F2;
  }

  v9 = sensor_dev_addr;
  if ( !pthread_mutex_lock(&pca_read_mutex) )
  {
    v10 = &g_sensor_fd + v7;
    v27 = 4 * v7;
    v11 = v10[7];
    if ( !v11 )
    {
      param.master_addr = 0;
      HIBYTE(param.i2c_path) = 0;
      param.chain_id = v7;
      param.slave_high = ((v7 + v28) >> 3) & 0xF;
      *(_DWORD *)&param.slave_low = ((_BYTE)v7 + (_BYTE)v28) & 7;
      v12 = iic_init(&param);
      if ( v12 < 0 )
      {
        snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v7, v28);
        applog(0, tmp42, 0);
        goto exit_read;
      }

      slave_low = param.slave_low;
      slave_high = param.slave_high;
      v11 = v12;
      v10[7] = v12;
      *((_BYTE *)&g_sensor_fd + v7 + 44) = (2 * slave_low) | (16 * slave_high);
    }

    channel = 1 << v8;
    disable_channel = 0;
    if ( !clear_sensor_fd )
    {
      memset(g_chain_sensor_fd, 0, sizeof(g_chain_sensor_fd));
      clear_sensor_fd = 1;
    }

    v12 = iic_write(v11, &disable_channel, 1u);
    if ( v12 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "disable all channel, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v7,
        v28,
        v12);
    }
    else
    {
      usleep(20000u);
      v12 = iic_write(*(int32_t *)((char *)&g_sensor_fd + v27 + 28), &channel, 1u);
      if ( v12 >= 0 )
      {
        v13 = 8 * v7;
        usleep(20000u);
        v29 = &g_sensor_fd + 8 * v7 + v8;
        if ( v29[13] )
        {
LABEL_x9830:
          v18 = &g_sensor_fd + v13 + v8;
          usleep(20000u);
          v19 = v18[13];
          config_reg = 3;
          data = 0;
          iic_read_reg(v19, &config_reg, 1u, &data, 1u, 1);
          if ( (data & 4) == 0 )
          {
            v26 = v18[13];
            config_reg = 9;
            data = 4;
            iic_write_reg(v26, &config_reg, 1u, &data, 1u, 1);
            usleep((__useconds_t)"");
          }

          v20 = &g_sensor_fd + v8 + v13;
          v21 = v20[13];
          v12 = 0;
          tmp42[0] = 0;
          tmp42[1] = 0;
          LOBYTE(param.chain_id) = 0;
          iic_read_reg(v21, (uint8_t *)&param, 2u, tmp42, 2u, 1);
          v22 = tmp42[0];
          *(_WORD *)tmp42 = 0;
          LOBYTE(param.chain_id) = 1;
          *pcb_temp = v22 - 64;
          usleep(20000u);
          iic_read_reg(v20[13], (uint8_t *)&param, 2u, tmp42, 2u, 1);
          *asic_temp = tmp42[0] - 64;
          usleep(20000u);
          iic_write(*(int32_t *)((char *)&g_sensor_fd + v27 + 28), &disable_channel, 1u);
          usleep(20000u);
          goto exit_read;
        }

        v14 = v9 & 7;
        v15 = 2 * (v9 & 7);
        v16 = (v9 >> 3) & 0xF;
        param.chain_id = v7;
        param.master_addr = 0;
        param.i2c_path = nullptr;
        param.slave_low = v14;
        param.slave_high = v16;
        snprintf(tmp42, 2048u, "swtich device addr:0x%x\n", v15 | (16 * v16));
        applog(0, tmp42, 0);
        v17 = iic_init(&param);
        v12 = v17;
        if ( v17 >= 0 )
        {
          v29[13] = v17;
          goto LABEL_x9830;
        }

        snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v7, v28);
        applog(0, tmp42, 0);

exit_read:
        pthread_mutex_unlock(&pca_read_mutex);
        return v12;
      }

      snprintf(
        tmp42,
        2048u,
        "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v7,
        v28,
        v12);
    }

    applog(0, tmp42, 0);
    goto exit_read;
  }

  strcpy(tmp42, "failed to pca_switch_read lock\n");
  applog(0, tmp42, 0);
  return -4;
}
