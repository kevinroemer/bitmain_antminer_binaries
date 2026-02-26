bool __fastcall power_send_cmd(unsigned __int8 *a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 a4)
{
  FILE *stream; // [sp+1Ch] [bp+14h]
  unsigned __int8 v10; // [sp+26h] [bp+1Eh]
  unsigned __int8 i; // [sp+27h] [bp+1Fh]
  unsigned __int8 j; // [sp+27h] [bp+1Fh]

  v10 = 0;
  pthread_mutex_lock(&iic_mutex);
  while ( v10 <= 2u )
  {
    for ( i = 0; i < (unsigned int)a2; znyq_set_iic(16u, 1, 0, 1, 17u, a1[i++]) )
    {
      ;
    }

    usleep(500000u);
    for ( j = 0; j < (unsigned int)a4; a3[j++] = znyq_set_iic(16u, 1, 1, 0, 17u, 0) )
    {
      ;
    }

    if ( power_check_reply(a1, a3, a4) )
    {
      break;
    }

    ++v10;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: power send cmd 0x%02x failed, retry for %d times\n", "power.c", 907, a1[2], v10);
      }

      fclose(stream);
    }
  }

  pthread_mutex_unlock(&iic_mutex);
  return v10 <= 2u;
}
