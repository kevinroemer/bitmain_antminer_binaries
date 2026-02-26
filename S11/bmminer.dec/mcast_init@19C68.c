int mcast_init()
{
  void *v0; // r0
  int result; // r0
  char v2[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = calloc(1u, 64u);
  if ( !v0 )
  {
    strcpy(v2, "Failed to calloc mcast thr");
    applog(3, v2, 1);
    quit(1);
  }

  result = thr_info_create(v0, 0, mcast_thread);
  if ( result )
  {
    strcpy(v2, "API mcast thread create failed");
    applog(3, v2, 1);
    quit(1);
  }

  return result;
}
