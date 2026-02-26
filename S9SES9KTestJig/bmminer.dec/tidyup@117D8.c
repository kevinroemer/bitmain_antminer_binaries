void __cdecl tidyup(void *arg)
{
  mutex_lock(&quit_restart_lock, "api-btm.c", "tidyup", 4555);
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
  mutex_unlock(&quit_restart_lock, "api-btm.c", "tidyup", 4576);
}
