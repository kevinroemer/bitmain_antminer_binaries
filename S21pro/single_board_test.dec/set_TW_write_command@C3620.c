void __fastcall set_TW_write_command(uint32_t *value, uint32_t len)
{
  uint32_t v4; // r6
  int v5; // r4
  uint32_t v6; // r0
  uint32_t v7; // t1

  pthread_mutex_lock(&tw_cmd_acc_mutex);
  v4 = len >> 2;
  if ( v4 )
  {
    v5 = 0;
    v6 = 16;
    do
    {
      ++v5;
      v7 = *value++;
      fpga_write(v6, v7);
      v6 = 17;
    }
    while ( v5 != v4 );
  }

  j_pthread_mutex_unlock(&tw_cmd_acc_mutex);
}
