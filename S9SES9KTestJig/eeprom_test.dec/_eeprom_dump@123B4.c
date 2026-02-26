void __cdecl eeprom_dump(uint8_t chain)
{
  uint8_t *temp; // [sp+Ch] [bp+Ch]
  int i_0; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  temp = (uint8_t *)malloc(256u);
  if ( temp )
  {
    pthread_mutex_lock(&iic_mutex);
    for ( i = 0; i <= 255; ++i )
    {
      temp[i] = eeprom_read_one_byte(i, chain);
    }

    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    printf("eeprom data in chain[%d]:\n", chain);
    puts("offset: 00 01 02 03 04 05 06 07 08 09 0a 0b 0c 0d 0e 0d");
    for ( i_0 = 0; i_0 <= 255; ++i_0 )
    {
      if ( (i_0 & 0xF) == 0 )
      {
        printf("%06x: ", i_0);
      }

      printf("%02x ", temp[i_0]);
      if ( (((_BYTE)i_0 + 1) & 0xF) == 0 )
      {
        putchar(10);
      }
    }

    free(temp);
    putchar(10);
  }
  else
  {
    perror("allocat memory failed");
  }
}
