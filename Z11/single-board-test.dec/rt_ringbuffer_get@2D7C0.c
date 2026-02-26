int __fastcall rt_ringbuffer_get(int a1, char *a2, unsigned __int16 a3)
{
  unsigned int v8; // [sp+14h] [bp+14h]

  pthread_mutex_lock((pthread_mutex_t *)(a1 + 16));
  v8 = rt_ringbuffer_data_len((_WORD *)a1);
  if ( *(_DWORD *)(a1 + 136) == 1 )
  {
    if ( !v8 )
    {
      pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
      return 0;
    }

    if ( a3 > v8 )
    {
      a3 = v8;
    }
  }

  else if ( !*(_DWORD *)(a1 + 136) )
  {
    while ( a3 > v8 )
    {
      pthread_cond_wait((pthread_cond_t *)(a1 + 88), (pthread_mutex_t *)(a1 + 16));
      v8 = rt_ringbuffer_data_len((_WORD *)a1);
    }
  }

  if ( *(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 4) >> 1) <= a3 )
  {
    memcpy(
      a2,
      (const void *)(*(_DWORD *)a1 + (*(_WORD *)(a1 + 4) >> 1)),
      *(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 4) >> 1));
    memcpy(
      &a2[*(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 4) >> 1)],
      *(const void **)a1,
      a3 - (*(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 4) >> 1)));
    *(_BYTE *)(a1 + 4) = *(_BYTE *)(a1 + 4) & 0xFE | ((*(_BYTE *)(a1 + 4) & 1) == 0);
    *(_WORD *)(a1 + 4) = *(_WORD *)(a1 + 4) & 1
                       | (2 * ((a3 + (*(_WORD *)(a1 + 4) >> 1) - *(_WORD *)(a1 + 12)) & 0x7FFF));
    pthread_cond_signal((pthread_cond_t *)(a1 + 40));
    pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
  }
  else
  {
    memcpy(a2, (const void *)(*(_DWORD *)a1 + (*(_WORD *)(a1 + 4) >> 1)), a3);
    *(_WORD *)(a1 + 4) = *(_WORD *)(a1 + 4) & 1 | (2 * ((a3 + (*(_WORD *)(a1 + 4) >> 1)) & 0x7FFF));
    pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
    pthread_cond_signal((pthread_cond_t *)(a1 + 40));
  }

  return a3;
}
