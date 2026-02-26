int32_t __fastcall pca_switch_set_sensor_mode(
        uint8_t chain_id,
        uint8_t sesnor_id,
        uint8_t switch_dev_addr,
        uint8_t sensor_dev_addr)
{
  uint32_t v4; // r7
  __int16 v5; // r2^2
  int v6; // r3
  int v7; // r5
  int v8; // r8
  int32_t *v9; // r10
  int32_t v10; // r9
  int32_t v11; // r0
  int32_t v12; // r0
  int32_t v13; // r0
  int32_t *v14; // r11
  int32_t v15; // r0
  int32_t *v16; // r4
  int32_t v17; // r0
  int32_t v18; // r0
  int32_t v19; // r6
  int32_t v21; // r0
  int32_t v22; // r0
  uint8_t slave_low; // r3
  uint8_t slave_high; // r1
  int32_t v25; // r0
  int32_t v26; // r0
  int v27; // [sp+10h] [bp-81Ch]
  unsigned int v28; // [sp+14h] [bp-818h]
  uint8_t channel; // [sp+18h] [bp-814h] BYREF
  uint8_t disable_channel; // [sp+19h] [bp-813h] BYREF
  int8_t readdata; // [sp+1Ah] [bp-812h] BYREF
  uint8_t config_reg; // [sp+1Bh] [bp-811h] BYREF
  iic_init_param_t param; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v4 = chain_id;
  v27 = switch_dev_addr;
  if ( chain_id > 3u )
  {
    *(_WORD *)&switch_dev_addr = -23496;
  }

  v28 = sensor_dev_addr;
  if ( chain_id > 3u )
  {
    v5 = 31;
    v6 = chain_id;

LABEL_xA030:
    snprintf(tmp42, 2048u, (const char *)switch_dev_addr, v6);

LABEL_xA038:
    applog(0, tmp42, 0);
    return -1;
  }

  v7 = sesnor_id;
  if ( sesnor_id > 7u )
  {
    *(_DWORD *)&switch_dev_addr = "only support 4 channel!!!,err: sesnor_id:%d";
    v6 = sesnor_id;
    goto LABEL_xA030;
  }

  if ( !pthread_mutex_lock(&pca_read_mutex) )
  {
    v8 = 4 * v4;
    v9 = &g_sensor_fd + v4;
    v10 = v9[7];
    if ( !v10 )
    {
      param.master_addr = 0;
      HIBYTE(param.i2c_path) = 0;
      param.chain_id = v4;
      param.slave_high = ((v4 + v27) >> 3) & 0xF;
      *(_DWORD *)&param.slave_low = ((_BYTE)v4 + (_BYTE)v27) & 7;
      v22 = iic_init(&param);
      v19 = v22;
      if ( v22 < 0 )
      {
        snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v4, v27);
        goto LABEL_x9F38;
      }

      slave_low = param.slave_low;
      slave_high = param.slave_high;
      v10 = v22;
      v9[7] = v22;
      *((_BYTE *)&g_sensor_fd + v4 + 44) = (2 * slave_low) | (16 * slave_high);
    }

    channel = 1 << v7;
    disable_channel = 0;
    if ( !clear_sensor_fd )
    {
      memset(g_chain_sensor_fd, 0, sizeof(g_chain_sensor_fd));
      clear_sensor_fd = 1;
    }

    v11 = iic_write(v10, &disable_channel, 1u);
    if ( v11 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "disable all channel, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v4,
        v27,
        v11);
      goto LABEL_xA038;
    }

    usleep(10000u);
    v12 = iic_write(*(int32_t *)((char *)&g_sensor_fd + v8 + 28), &channel, 1u);
    if ( v12 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        channel,
        v4,
        v27,
        v12);
      goto LABEL_xA038;
    }

    usleep(10000u);
    v13 = *(int32_t *)((char *)&g_sensor_fd + v8 + 28);
    readdata = 0;
    iic_read(v13, &readdata, 1u);
    v14 = &g_sensor_fd + 8 * v4 + v7;
    if ( v14[13] )
    {
      goto LABEL_x9E68;
    }

    param.master_addr = 0;
    HIBYTE(param.i2c_path) = 0;
    param.slave_high = (v28 >> 3) & 0xF;
    *(_DWORD *)&param.slave_low = v28 & 7;
    param.chain_id = v4;
    snprintf(tmp42, 2048u, "swtich device addr:0x%x\n", (2 * *(_DWORD *)&param.slave_low) | (16 * ((v28 >> 3) & 0xF)));
    applog(0, tmp42, 0);
    v21 = iic_init(&param);
    v19 = v21;
    if ( v21 >= 0 )
    {
      v14[13] = v21;

LABEL_x9E68:
      v15 = iic_write(*(int32_t *)((char *)&g_sensor_fd + v8 + 28), &channel, 1u);
      if ( v15 < 0 )
      {
        v19 = -1;
        snprintf(
          tmp42,
          2048u,
          "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
          channel,
          v4,
          v27,
          v15);
        applog(0, tmp42, 0);
      }
      else
      {
        v16 = &g_sensor_fd + 8 * v4 + v7;
        usleep(10000u);
        v17 = v16[13];
        config_reg = 3;
        LOBYTE(param.chain_id) = 0;
        v18 = iic_read_reg(v17, &config_reg, 1u, &param, 1u, 1);
        if ( v18 < 0 )
        {
          v19 = -1;
          snprintf(
            tmp42,
            2048u,
            "read extend mode failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
            channel,
            v4,
            v27,
            v18);
          applog(0, tmp42, 0);
        }
        else
        {
          v19 = (LOBYTE(param.chain_id) >> 2) & 1;
          if ( v19 )
          {
            v19 = 0;
          }
          else
          {
            v25 = v16[13];
            config_reg = 9;
            LOBYTE(param.chain_id) = 4;
            v26 = iic_write_reg(v25, &config_reg, 1u, &param, 1u, 1);
            if ( v26 < 0 )
            {
              snprintf(
                tmp42,
                2048u,
                "set extend mode failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
                channel,
                v4,
                v27,
                v26);
              v19 = -1;
              applog(0, tmp42, 0);
            }
            else
            {
              usleep((__useconds_t)"");
            }
          }
        }
      }

      goto exit_read;
    }

    snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v4, v27);

LABEL_x9F38:
    applog(0, tmp42, 0);

exit_read:
    pthread_mutex_unlock(&pca_read_mutex);
    return v19;
  }

  strcpy(tmp42, "failed to pca_switch_read lock\n");
  applog(0, tmp42, 0);
  return -4;
}
