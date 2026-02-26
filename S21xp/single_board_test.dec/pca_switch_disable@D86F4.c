int32_t __fastcall pca_switch_disable(uint8_t chain_id, uint8_t switch_dev_addr)
{
  uint32_t v2; // r8
  int v3; // r10
  int32_t *v4; // r9
  int32_t v5; // r6
  int v6; // r7
  int32_t v8; // r0
  uint8_t slave_high; // r3
  uint8_t slave_low; // r2
  iic_init_param_t param; // [sp+14h] [bp-80Ch] BYREF
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  v2 = chain_id;
  if ( chain_id > 3u )
  {
    snprintf(tmp42, 2048u, "only support 4 chain!!!,err: chain_id:%d\n", chain_id);
    applog(0, tmp42, 0);
    return -1;
  }

  v3 = switch_dev_addr;
  if ( pthread_mutex_lock(&pca_read_mutex) )
  {
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
    return -4;
  }

  v4 = &g_sensor_fd + v2;
  v5 = v4[7];
  if ( v5 )
  {
    goto LABEL_x8724;
  }

  param.master_addr = 0;
  HIBYTE(param.i2c_path) = 0;
  param.slave_high = ((v2 + v3) >> 3) & 0xF;
  *(_DWORD *)&param.slave_low = ((_BYTE)v2 + (_BYTE)v3) & 7;
  param.chain_id = v2;
  snprintf(tmp42, 2048u, "swtich device addr:0x%x\n", (2 * ((v2 + v3) & 7)) | (16 * (((v2 + v3) >> 3) & 0xF)));
  applog(0, tmp42, 0);
  v8 = iic_init(&param);
  v6 = v8;
  if ( v8 >= 0 )
  {
    slave_high = param.slave_high;
    slave_low = param.slave_low;
    v5 = v8;
    v4[7] = v8;
    *((_BYTE *)&g_sensor_fd + v2 + 44) = (16 * slave_high) | (2 * slave_low);

LABEL_x8724:
    LOBYTE(param.chain_id) = 0;
    v6 = iic_write(v5, &param, 1u);
    if ( v6 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "select switch failed, channel :%x, chain is %d,slave addr is %d fd:%d\n",
        LOBYTE(param.chain_id),
        v2,
        v3,
        v6);
      applog(0, tmp42, 0);
    }
    else
    {
      usleep(10000u);
    }

    goto exit_switch_dis;
  }

  snprintf(tmp42, 2048u, " open switch error, chain is %d,slave addr is %d\n", v2, v3);
  applog(0, tmp42, 0);

exit_switch_dis:
  pthread_mutex_unlock(&pca_read_mutex);
  return v6;
}
