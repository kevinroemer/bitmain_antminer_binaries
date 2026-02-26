int __fastcall my_log_curses_part_2(const char *a1, const char *a2, int a3)
{
  int v5; // r0
  int v7; // r0

  if ( a3 )
  {
    pthread_mutex_trylock(&console_lock);
    v7 = mutex_unlock_noyield_constprop_3(41);
    selective_yield(v7);
  }

  mutex_lock_constprop_4();
  printf("%s%s%s", a1, a2, asc_65A20);
  v5 = mutex_unlock_noyield_constprop_3(54);
  return selective_yield(v5);
}
