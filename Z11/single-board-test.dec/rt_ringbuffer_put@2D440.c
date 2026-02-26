int __fastcall rt_ringbuffer_put(int a1, char *a2, unsigned __int16 a3)
{
  __int16 v3; // r4
  __int16 v5; // r4
  unsigned __int16 v10; // [sp+16h] [bp+16h]

  pthread_mutex_lock((pthread_mutex_t *)(a1 + 16));
  v3 = *(_WORD *)(a1 + 12);
  v10 = v3 - rt_ringbuffer_data_len((_WORD *)a1);
  if ( *(_DWORD *)(a1 + 136) == 1 )
  {
    if ( !v10 )
    {
      pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
      return 0;
    }

    if ( v10 < (unsigned int)a3 )
    {
      a3 = v10;
    }
  }

  else if ( !*(_DWORD *)(a1 + 136) )
  {
    while ( v10 < (unsigned int)a3 )
    {
      pthread_cond_wait((pthread_cond_t *)(a1 + 40), (pthread_mutex_t *)(a1 + 16));
      v5 = *(_WORD *)(a1 + 12);
      v10 = v5 - rt_ringbuffer_data_len((_WORD *)a1);
    }
  }

  if ( *(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 6) >> 1) <= a3 )
  {
    memcpy(
      (void *)(*(_DWORD *)a1 + (*(_WORD *)(a1 + 6) >> 1)),
      a2,
      *(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 6) >> 1));
    memcpy(
      *(void **)a1,
      &a2[*(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 6) >> 1)],
      a3 - (*(unsigned __int16 *)(a1 + 12) - (*(_WORD *)(a1 + 6) >> 1)));
    *(_BYTE *)(a1 + 6) = *(_BYTE *)(a1 + 6) & 0xFE | ((*(_BYTE *)(a1 + 6) & 1) == 0);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 6) & 1
                       | (2 * ((a3 + (*(_WORD *)(a1 + 6) >> 1) - *(_WORD *)(a1 + 12)) & 0x7FFF));
  }
  else
  {
    memcpy((void *)(*(_DWORD *)a1 + (*(_WORD *)(a1 + 6) >> 1)), a2, a3);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 6) & 1 | (2 * ((a3 + (*(_WORD *)(a1 + 6) >> 1)) & 0x7FFF));
  }

  pthread_cond_signal((pthread_cond_t *)(a1 + 88));
  pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
  return a3;
}
