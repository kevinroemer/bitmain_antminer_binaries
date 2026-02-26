void __fastcall set_TW_write_command(uint32_t *value, uint32_t len)
{
  uint32_t v4; // r6
  uint32_t *v5; // r5
  int v6; // r4
  uint32_t v7; // r0
  uint32_t v8; // t1

  pthread_mutex_lock(&tw_cmd_acc_mutex);
  v4 = len >> 2;
  if ( v4 )
  {
    v5 = value - 1;
    v6 = 0;
    v7 = 16;
    while ( 1 )
    {
      ++v6;
      v8 = v5[1];
      ++v5;
      fpga_write(v7, v8);
      if ( v6 == v4 )
      {
        break;
      }

      if ( v6 )
      {
        v7 = 17;
      }
      else
      {
        v7 = 16;
      }
    }
  }

  j_pthread_mutex_unlock(&tw_cmd_acc_mutex);
}
