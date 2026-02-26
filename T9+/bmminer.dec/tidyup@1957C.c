void __fastcall tidyup(void *arg)
{
  const char *v2; // r2
  int v3; // r3
  int v4; // r0
  bool v5; // zf
  io_list *v6; // r6
  io_list *v7; // r4
  io_list *next; // r5
  io_list *v9; // r0
  const char *v10; // r2
  int v11; // r3

  if ( pthread_mutex_lock(&quit_restart_lock) )
  {
    mutex_lock_1((pthread_mutex_t *)&_func___11145, (const char *)4632, v2, v3);
  }

  v4 = *(_DWORD *)arg;
  v5 = *(_DWORD *)arg == -1;
  bye = 1;
  if ( !v5 )
  {
    shutdown(v4, 2);
    close(*(_DWORD *)arg);
    *(_DWORD *)arg = -1;
  }

  if ( ipaccess )
  {
    free(ipaccess);
    ipaccess = nullptr;
  }

  v6 = io_head;
  if ( io_head )
  {
    v7 = io_head;
    do
    {
      next = v7->next;
      free(v7->io_data->ptr);
      free(v7->io_data);
      v9 = v7;
      v7 = next;
      free(v9);
    }
    while ( v6 != next );

    io_head = nullptr;
  }

  if ( pthread_mutex_unlock(&quit_restart_lock) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)&_func___11145, (const char *)4653, v10, v11);
  }

  selective_yield();
}
