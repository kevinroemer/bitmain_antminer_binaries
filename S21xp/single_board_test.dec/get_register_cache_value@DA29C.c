int32_t __fastcall get_register_cache_value(
        cache_level_e level,
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t register_address,
        uint32_t *cache_value)
{
  int v8; // r7
  int v9; // r7
  int v10; // r1
  int32_t v12; // r4
  int v13; // r0

  if ( which_chain > 3u )
  {
    return -1;
  }

  if ( which_asic_address > 255 )
  {
    return -2;
  }

  v8 = which_chain;
  pthread_mutex_lock(&hashboard_register_value_mutex);
  if ( level )
  {
    if ( level == asic_cache_level )
    {
      v9 = v8 << 8;
      v10 = 0;
      while ( hashboard_asic_register_value[0][v9][128 * which_asic_address + v10].register_addr != register_address )
      {
        if ( ++v10 == 128 )
        {
          goto LABEL_x2F4;
        }
      }

      *cache_value = hashboard_asic_register_value[0][v9][128 * which_asic_address + v10].register_value;
      if ( v10 != 127 )
      {
LABEL_x2F4:
        pthread_mutex_unlock(&hashboard_register_value_mutex);
        return 0;
      }

      v12 = -5;
    }
    else
    {
      v12 = -6;
    }
  }
  else
  {
    v13 = 0;
    while ( hashboard_register_value[v8][v13].register_addr != register_address )
    {
      if ( ++v13 == 128 )
      {
        goto LABEL_x2F4;
      }
    }

    *cache_value = hashboard_register_value[v8][v13].register_value;
    if ( v13 != 127 )
    {
      goto LABEL_x2F4;
    }

    v12 = -4;
  }

  pthread_mutex_unlock(&hashboard_register_value_mutex);
  printf("get_register_cache_value failed, ret = %d", v12);
  return v12;
}
