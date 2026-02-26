void __fastcall free_work(void ***a1, const char *a2, const char *a3, int a4)
{
  void **v4; // r5

  v4 = *a1;
  if ( *a1 )
  {
    clean_work(*a1);
    free(v4);
    *a1 = nullptr;
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    free_work_part_36(a2, a3, a4);
  }
}
