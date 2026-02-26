int32_t __fastcall pca_switch_read(
        uint8_t chain_id,
        uint8_t sesnor_id,
        uint8_t switch_dev_addr,
        uint8_t sensor_dev_addr,
        int8_t *pcb_temp,
        int8_t *asic_temp)
{
  bool v6; // cc
  uint32_t v7; // r8
  int v8; // r4
  unsigned int v9; // r7
  int32_t *v10; // r11
  int32_t v11; // r10
  int32_t v12; // r0
  int32_t v13; // r0
  int v14; // r11
  int32_t *v15; // r8
  int32_t v16; // r0
  int32_t *v17; // r4
  int32_t v18; // r0
  int32_t v19; // r9
  char v20; // r3
  int32_t v22; // r0
  int32_t v23; // r0
  uint8_t slave_high; // r3
  uint8_t slave_low; // r1
  int32_t v26; // r0
  int v27; // [sp+14h] [bp-820h]
  int v28; // [sp+18h] [bp-81Ch]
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

LABEL_x484:
    applog(0, tmp42, 0);
    return -1;
  }

  v8 = sesnor_id;
  if ( sesnor_id > 7u )
  {
    snprintf(tmp42, 2048u, "only support 4 channel!!!,err: sesnor_id:%d", sesnor_id);
    goto LABEL_x484;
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
      param.slave_high = ((v28 + v7) >> 3) & 0xF;
      *(_DWORD *)&param.slave_low = ((_BYTE)v28 + (_BYTE)v7) & 7;
      v23 = iic_init(&param);
      v19 = v23;
      if ( v23 < 0 )
      {
        snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v7, v28);
        applog(0, tmp42, 0);
        goto exit_read;
      }

      slave_high = param.slave_high;
      slave_low = param.slave_low;
      v11 = v23;
      v10[7] = v23;
      *((_BYTE *)&g_sensor_fd + v7 + 44) = (16 * slave_high) | (2 * slave_low);
    }

    disable_channel = 0;
    channel = 1 << v8;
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
      goto LABEL_x484;
    }

    usleep(20000u);
    v13 = iic_write(*(int32_t *)((char *)&g_sensor_fd + v27 + 28), &channel, 1u);
    if ( v13 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v7,
        v28,
        v13);
      goto LABEL_x484;
    }

    v14 = 8 * v7;
    usleep(20000u);
    if ( *(&g_sensor_fd + 8 * v7 + v8 + 13) )
    {
      goto LABEL_x288;
    }

    param.master_addr = 0;
    HIBYTE(param.i2c_path) = 0;
    param.slave_high = (v9 >> 3) & 0xF;
    *(_DWORD *)&param.slave_low = v9 & 7;
    param.chain_id = v7;
    snprintf(tmp42, 2048u, "swtich device addr:0x%x\n", (2 * *(_DWORD *)&param.slave_low) | (16 * ((v9 >> 3) & 0xF)));
    applog(0, tmp42, 0);
    v22 = iic_init(&param);
    v19 = v22;
    if ( v22 >= 0 )
    {
      *(&g_sensor_fd + 8 * v7 + v8 + 13) = v22;

LABEL_x288:
      v15 = &g_sensor_fd + v14 + v8;
      usleep(20000u);
      v16 = v15[13];
      config_reg = 3;
      data = 0;
      iic_read_reg(v16, &config_reg, 1u, &data, 1u, 1);
      if ( (data & 4) == 0 )
      {
        v26 = v15[13];
        config_reg = 9;
        data = 4;
        iic_write_reg(v26, &config_reg, 1u, &data, 1u, 1);
        usleep((__useconds_t)"error");
      }

      v17 = &g_sensor_fd + v8 + v14;
      v18 = v17[13];
      v19 = 0;
      tmp42[0] = 0;
      tmp42[1] = 0;
      LOBYTE(param.chain_id) = 0;
      iic_read_reg(v18, (uint8_t *)&param, 2u, tmp42, 2u, 1);
      v20 = tmp42[0];
      *(_WORD *)tmp42 = 0;
      LOBYTE(param.chain_id) = 1;
      *pcb_temp = v20 - 64;
      usleep(20000u);
      iic_read_reg(v17[13], (uint8_t *)&param, 2u, tmp42, 2u, 1);
      *asic_temp = tmp42[0] - 64;
      usleep(20000u);
      iic_write(*(int32_t *)((char *)&g_sensor_fd + v27 + 28), &disable_channel, 1u);
      usleep(20000u);
      goto exit_read;
    }

    snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v7, v28);
    applog(0, tmp42, 0);

exit_read:
    pthread_mutex_unlock(&pca_read_mutex);
    return v19;
  }

  strcpy(tmp42, "failed to pca_switch_read lock\n");
  applog(0, tmp42, 0);
  return -4;
}
