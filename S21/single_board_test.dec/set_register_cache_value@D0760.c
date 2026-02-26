int32_t __fastcall set_register_cache_value(
        cache_level_e level,
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t register_address,
        uint32_t cache_value)
{
  uint32_t v5; // r5
  int v8; // r6
  int v10; // r11
  int32_t v11; // r4
  asic_register_value_t *v13; // r3
  uint32_t v14; // r2
  uint32_t v15; // r5
  char *v16; // r3

  v5 = (register_address & 3) + (register_address >> 2);
  if ( which_chain > 3u )
  {
    return -1;
  }

  if ( which_asic_address > 255 )
  {
    return -2;
  }

  if ( v5 > 128 )
  {
    return -3;
  }

  v8 = which_chain;
  pthread_mutex_lock(&hashboard_register_value_mutex);
  if ( level )
  {
    if ( level != asic_cache_level )
    {
      v10 = v8 << 7;
      v11 = -6;

LABEL_x7A2:
      pthread_mutex_unlock(&hashboard_register_value_mutex);
      printf(
        "[%s] level::%d, which_chain::%u, which_asic::%u,register_index::%u, hash_register_value::%08x, register_address:"
        ":%02x failed ,ret:%d.\r\n",
        "set_register_cache_value",
        level,
        v8,
        which_asic_address,
        v5,
        hashboard_register_value[0][v10 + v5].register_addr,
        register_address,
        v11);
      return v11;
    }

    v13 = &hashboard_asic_register_value[0][which_asic_address + (v8 << 8)][v5 + 31];
    if ( register_address != v13[-31].register_addr )
    {
      v10 = v8 << 7;
      v11 = -5;
      goto LABEL_x7A2;
    }

    v13[-31].register_value = cache_value;
  }
  else
  {
    v10 = v8 << 7;
    v14 = (v8 << 7) + v5;
    if ( register_address != hashboard_register_value[0][v14].register_addr )
    {
      v11 = -4;
      goto LABEL_x7A2;
    }

    v15 = v5 + (v8 << 15);
    hashboard_register_value[0][v14].register_value = cache_value;
    v16 = (char *)hashboard_asic_register_value + 8 * v15;
    do
    {
      *((_DWORD *)v16 + 1) = cache_value;
      v16 += 1024;
    }
    while ( v16 != (char *)hashboard_asic_register_value[1] + 8 * v15 );
  }

  pthread_mutex_unlock(&hashboard_register_value_mutex);
  return 0;
}
