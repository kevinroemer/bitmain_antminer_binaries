void __cdecl tidyup(void *arg)
{
  mutex_lock_3(&quit_restart_lock, "api-btm.c", "tidyup", 4569);
  bye = 1;
  if ( *(_DWORD *)arg != -1 )
  {
    shutdown(*(_DWORD *)arg, 2);
    close(*(_DWORD *)arg);
    *(_DWORD *)arg = -1;
  }

  if ( ipaccess )
  {
    free(ipaccess);
    ipaccess = nullptr;
  }

  io_free();
  mutex_unlock_3(&quit_restart_lock, "api-btm.c", "tidyup", 4590);
}
