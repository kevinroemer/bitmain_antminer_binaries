void start_http_thread()
{
  char tmp42[2048]; // [sp+0h] [bp-834h] BYREF
  pthread_attr_t tattr_ctrl; // [sp+800h] [bp-34h] BYREF
  pthread_t tid_ctrl; // [sp+824h] [bp-10h] BYREF
  int stacksize_ctrl; // [sp+828h] [bp-Ch]
  int ret; // [sp+82Ch] [bp-8h]

  ret = pthread_attr_init(&tattr_ctrl);
  stacksize_ctrl = 2097152;
  ret = pthread_attr_setstacksize(&tattr_ctrl, 2097152u);
  ret = pthread_create(&tid_ctrl, &tattr_ctrl, (void *(*)(void *))httpListenThread, nullptr);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "httpListenThread start ret=%d", ret);
    applog(5, tmp42, 0);
  }
}
