void __cdecl register_receive_core_response(int chain, uint8_t asic, core_reg_status_t *core_reg_status)
{
  bool found; // [sp+13h] [bp+13h]
  int try_count; // [sp+14h] [bp+14h]

  try_count = 10;
  found = 0;
  while ( !found )
  {
    if ( !try_count-- )
    {
      break;
    }

    pthread_mutex_lock(&reg_mutex);
    if ( reg_value_buf.reg_value_num )
    {
      found = register_process_core_response(chain, asic, core_reg_status);
    }

    pthread_mutex_unlock(&reg_mutex);
    if ( !found )
    {
      cgsleep_ms(300);
    }
  }

  if ( found )
  {
    core_reg_status->found = 1;
  }
}
