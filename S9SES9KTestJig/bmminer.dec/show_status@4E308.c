void __cdecl show_status(int if_quit)
{
  int dhash_acc_control; // r0
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int buf[2]; // [sp+80Ch] [bp+80Ch] BYREF
  char *buf_hex; // [sp+814h] [bp+814h]
  int i; // [sp+818h] [bp+818h]
  unsigned int *l_job_start_address; // [sp+81Ch] [bp+81Ch]

  buf_hex = nullptr;
  l_job_start_address = nullptr;
  buf[0] = 0;
  buf[1] = 0;
  i = 0;
  get_work_nonce2(buf);
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  while ( (get_dhash_acc_control() & 0x40) != 0 )
  {
    cgsleep_ms(1);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: run bit is 1 after set it to 0", "show_status");
      applog(7, tmp42, 0);
    }
  }

  buf_hex = bin2hex((const unsigned __int8 *)dev->current_job_start_address, c_coinbase_padding);
  free(buf_hex);
  for ( i = 0; i < c_merkles_num; ++i )
  {
    buf_hex = bin2hex((const unsigned __int8 *)&dev->current_job_start_address[8 * i] + c_coinbase_padding, 32u);
    free(buf_hex);
  }

  if ( dev->current_job_start_address == job_start_address_1 )
  {
    l_job_start_address = job_start_address_2;
  }

  else if ( dev->current_job_start_address == job_start_address_2 )
  {
    l_job_start_address = job_start_address_1;
  }

  buf_hex = bin2hex((const unsigned __int8 *)l_job_start_address, l_coinbase_padding);
  free(buf_hex);
  for ( i = 0; i < l_merkles_num; ++i )
  {
    buf_hex = bin2hex((const unsigned __int8 *)&l_job_start_address[8 * i] + l_coinbase_padding, 32u);
    free(buf_hex);
  }

  if ( if_quit )
  {
    strcpy(tmp42, "HW is more than 5!!");
    applog(3, tmp42, 1);
    quit(1);
  }
}
