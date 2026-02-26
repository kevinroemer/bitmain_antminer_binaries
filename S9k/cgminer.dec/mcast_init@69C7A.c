void mcast_init()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  thr_info *thr; // [sp+80Ch] [bp+804h]

  thr = (thr_info *)cgcalloc(1, 64u, "api-btm.c", "mcast_init", 5237);
  if ( thr_info_create(thr, nullptr, (void *(*)(void *))mcast_thread, thr) )
  {
    strcpy(tmp42, "API mcast thread create failed");
    applog(3, tmp42, 1);
    quit(1);
  }
}
