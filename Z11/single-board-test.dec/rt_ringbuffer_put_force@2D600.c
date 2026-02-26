int __fastcall rt_ringbuffer_put_force(int a1, char *a2, unsigned __int16 a3)
{
  __int16 v3; // r4
  unsigned __int16 v8; // [sp+16h] [bp+16h]

  pthread_mutex_lock((pthread_mutex_t *)(a1 + 16));
  v3 = *(_WORD *)(a1 + 12);
  v8 = v3 - rt_ringbuffer_data_len((_WORD *)a1);
  if ( a3 > (unsigned int)v8 )
  {
    a3 = *(_WORD *)(a1 + 12);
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
    if ( a3 > (unsigned int)v8 )
    {
      *(_BYTE *)(a1 + 4) = *(_BYTE *)(a1 + 4) & 0xFE | ((*(_BYTE *)(a1 + 4) & 1) == 0);
      *(_WORD *)(a1 + 4) = *(_WORD *)(a1 + 4) & 1 | (2 * ((*(_WORD *)(a1 + 6) >> 1) & 0x7FFF));
    }
  }
  else
  {
    memcpy((void *)(*(_DWORD *)a1 + (*(_WORD *)(a1 + 6) >> 1)), a2, a3);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 6) & 1 | (2 * ((a3 + (*(_WORD *)(a1 + 6) >> 1)) & 0x7FFF));
    if ( a3 > (unsigned int)v8 )
    {
      *(_WORD *)(a1 + 4) = *(_WORD *)(a1 + 4) & 1 | (2 * ((*(_WORD *)(a1 + 6) >> 1) & 0x7FFF));
    }
  }

  pthread_cond_signal((pthread_cond_t *)(a1 + 88));
  pthread_mutex_unlock((pthread_mutex_t *)(a1 + 16));
  return a3;
}
