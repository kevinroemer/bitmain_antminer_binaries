bool __fastcall bitmain_c5_prepare(thr_info *thr)
{
  char *device_data; // r4
  const char *v2; // r1
  const char *v3; // r2
  int v4; // r3
  const char *v5; // r1
  const char *v6; // r2
  int v7; // r3
  const char *v8; // r1
  const char *v9; // r2
  int v10; // r3
  const char *v11; // r1
  const char *v12; // r2
  int v13; // r3
  char *v14; // r4
  const char *v15; // r1
  const char *v16; // r2
  int v17; // r3
  int v18; // r1
  init_config *p_c5_config; // r2
  int v20; // r3
  int v21; // r0
  int version; // t1
  const char *v23; // r3
  int *v25; // r0
  int *v26; // r0
  int *v27; // r0
  int *v28; // r0
  init_config c5_config; // [sp+10h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  device_data = (char *)thr->cgpu->device_data;
  *((_DWORD *)device_data + 103) = thr;
  if ( pthread_mutex_init((pthread_mutex_t *)(device_data + 420), nullptr) )
  {
    mutex_init_1((pthread_mutex_t *)11697, v2, v3, v4);
  }

  if ( pthread_mutex_init((pthread_mutex_t *)device_data, nullptr) )
  {
    mutex_init_1((pthread_mutex_t *)11698, v5, v6, v7);
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(device_data + 24), nullptr) )
  {
    v28 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
      *v28,
      "driver-btm-c5.c",
      "bitmain_c5_prepare",
      11698);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_init((pthread_mutex_t *)(device_data + 692), nullptr) )
  {
    mutex_init_1((pthread_mutex_t *)11699, v8, v9, v10);
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(device_data + 716), nullptr) )
  {
    v27 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
      *v27,
      "driver-btm-c5.c",
      "bitmain_c5_prepare",
      11699);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_init((pthread_mutex_t *)(device_data + 2540), nullptr) )
  {
    mutex_init_1((pthread_mutex_t *)11700, v11, v12, v13);
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(device_data + 2564), nullptr) )
  {
    v26 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
      *v26,
      "driver-btm-c5.c",
      "bitmain_c5_prepare",
      11700);
    applog(3, tmp42, 1);
    quit(1);
  }

  v14 = device_data + 4384;
  if ( pthread_mutex_init((pthread_mutex_t *)(v14 + 4), nullptr) )
  {
    mutex_init_1((pthread_mutex_t *)11701, v15, v16, v17);
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(v14 + 28), nullptr) )
  {
    v25 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
      *v25,
      "driver-btm-c5.c",
      "bitmain_c5_prepare",
      11701);
    applog(3, tmp42, 1);
    quit(1);
  }

  v18 = 255;
  *(_DWORD *)&c5_config.chip_address = 26214404;
  *(_DWORD *)&c5_config.chain_max_freq = 600;
  p_c5_config = &c5_config;
  c5_config.reg_data = 0;
  v20 = 81;
  *(_DWORD *)&c5_config.token_type = 1704017;
  v21 = 255;
  *((_DWORD *)&c5_config + 1) = (unsigned __int8)(2 * opt_bitmain_fan_ctrl) | 0xFD;
  c5_config.timeout_data_fractions = 0;
  c5_config.fan_pwm_percent = opt_bitmain_fan_pwm;
  *((_BYTE *)&c5_config + 5) = 7;
  c5_config.chain_num = 9;
  c5_config.asic_num = 54;
  c5_config.temperature = 80;
  c5_config.frequency = opt_bitmain_c5_freq;
  c5_config.voltage[0] = 7;
  strcpy((char *)&c5_config.voltage[1], "%\n\n");
  while ( 1 )
  {
    v23 = &_PRETTY_FUNCTION___14401[v20 ^ v21];
    v21 = v18 ^ *((unsigned __int8 *)v23 + 1976);
    v18 = *((unsigned __int8 *)v23 + 2232);
    if ( p_c5_config == (init_config *)((char *)&c5_config.chain_max_freq + 1) )
    {
      break;
    }

    version = p_c5_config->version;
    p_c5_config = (init_config *)((char *)p_c5_config + 1);
    v20 = version;
  }

  c5_config.crc = v21 | ((_WORD)v18 << 8);
  bitmain_c5_init(c5_config);
  send_mac_thr = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(send_mac_thr, nullptr, (void *(*)(void *))send_mac, send_mac_thr) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: create thread for send mac\n", "bitmain_c5_prepare");
      applog(7, tmp42, 0);
    }
  }

  return 1;
}
