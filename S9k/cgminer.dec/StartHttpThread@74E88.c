void StartHttpThread()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF
  pthread_attr_t tattr_ctrl; // [sp+800h] [bp+800h] BYREF
  pthread_t tid_ctrl; // [sp+824h] [bp+824h] BYREF
  int stacksize_ctrl; // [sp+828h] [bp+828h]
  int ret; // [sp+82Ch] [bp+82Ch]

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
