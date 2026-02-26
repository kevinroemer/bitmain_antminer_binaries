void __fastcall __noreturn _quit(int status, bool clean)
{
  _BOOL4 v2; // r4
  pthread_t killall_t[2]; // [sp+4h] [bp-8h] BYREF

  v2 = clean;
  if ( !pthread_create(killall_t, nullptr, killall_thread, nullptr) )
  {
    if ( v2 )
    {
      clean_up(0);
    }

    if ( forkpid > 0 )
    {
      kill(forkpid, 15);
      forkpid = 0;
    }

    pthread_cancel(killall_t[0]);
    exit(status);
  }

  exit(1);
}
