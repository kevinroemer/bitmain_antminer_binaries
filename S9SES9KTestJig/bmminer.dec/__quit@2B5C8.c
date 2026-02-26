void __cdecl __noreturn _quit(int status, bool clean)
{
  pthread_t killall_t; // [sp+Ch] [bp+Ch] BYREF

  if ( pthread_create(&killall_t, nullptr, (void *(*)(void *))killall_thread, nullptr) )
  {
    exit(1);
  }

  if ( clean )
  {
    clean_up(0);
  }

  if ( forkpid > 0 )
  {
    kill(forkpid, 15);
    forkpid = 0;
  }

  pthread_cancel(killall_t);
  exit(status);
}
