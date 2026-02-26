void mcast_init()
{
  thr_info *v0; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = (thr_info *)calloc(1u, 64u);
  if ( !v0 )
  {
    strcpy(tmp42, "Failed to calloc mcast thr");
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( thr_info_create(v0, nullptr, mcast_thread, v0) )
  {
    strcpy(tmp42, "API mcast thread create failed");
    applog(3, tmp42, 1);
    quit(1);
  }
}
