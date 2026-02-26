void __cdecl register_receive_asic_response(int chain, uint8_t asic, uint8_t reg, reg_status_t *reg_status)
{
  bool found; // [sp+13h] [bp-9h]
  int try_count; // [sp+14h] [bp-8h]

  try_count = 10;
  found = 0;
  while ( !found )
  {
    if ( !try_count-- )
    {
      break;
    }

    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    if ( reg_value_buf.reg_value_num )
    {
      found = register_process_asic_response(chain, asic, reg, &reg_status->reg_response);
    }

    pthread_mutex_unlock(&reg_mutex);
  }

  if ( found )
  {
    reg_status->found = 1;
  }
}
