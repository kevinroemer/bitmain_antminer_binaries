void __noreturn btm_show_core_nonce_func()
{
  time_num = 0;
  while ( 1 )
  {
    btm_show_core_nonce();
    sleep(10u);
  }
}
