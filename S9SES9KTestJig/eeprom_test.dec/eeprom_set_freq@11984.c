bool __cdecl eeprom_set_freq(uint8_t chain, uint32_t *buf)
{
  uint8_t *receive_buf; // [sp+Ch] [bp+Ch]
  uint8_t *send_buf; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]
  bool ret; // [sp+1Bh] [bp+1Bh]
  int try_time; // [sp+1Ch] [bp+1Ch]

  try_time = 0;
  if ( chain_list[chain] )
  {
    send_buf = (uint8_t *)malloc(108u);
    if ( send_buf && (receive_buf = (uint8_t *)malloc(108u)) != nullptr )
    {
      for ( i = 0; i <= 107; ++i )
      {
        send_buf[i] = buf[i] + 56;
      }

      while ( 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        eeprom_write_bytes(2u, send_buf, chain, 108u);
        usleep(10000u);
        eeprom_read_bytes(2u, receive_buf, chain, 108u);
        pthread_mutex_unlock(&iic_mutex);
        if ( !memcmp(buf, receive_buf, 108u) )
        {
          ret = 1;
          goto LABEL_xA8C;
        }

        if ( try_time == 2 )
        {
          break;
        }

        ++try_time;
      }

      ret = 0;

LABEL_xA8C:
      free(receive_buf);
      free(send_buf);
      return eeprom_update_crc(chain) && ret;
    }
    else
    {
      perror("fetal error: allocate memory failed!\n");
      return 0;
    }
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
