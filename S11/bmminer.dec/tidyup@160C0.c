int __fastcall tidyup(int *a1)
{
  int v2; // r0
  int v3; // r6
  void **v4; // r4
  void **v5; // r5
  void **v6; // r0

  if ( pthread_mutex_lock(&quit_restart_lock) )
  {
    mutex_lock_part_3_constprop_27("tidyup", 4701);
  }

  v2 = *a1;
  bye = 1;
  if ( v2 != -1 )
  {
    shutdown(v2, 2);
    close(*a1);
    *a1 = -1;
  }

  if ( ipaccess )
  {
    free((void *)ipaccess);
    ipaccess = 0;
  }

  v3 = io_head;
  if ( io_head )
  {
    v4 = (void **)io_head;
    do
    {
      v5 = (void **)v4[2];
      free(*((void **)*v4 + 1));
      free(*v4);
      v6 = v4;
      v4 = v5;
      free(v6);
    }
    while ( (void **)v3 != v5 );

    io_head = 0;
  }

  if ( pthread_mutex_unlock(&quit_restart_lock) )
  {
    mutex_unlock_noyield_part_5_constprop_32("tidyup", 4722);
  }

  return selective_yield();
}
