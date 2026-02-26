int __fastcall rt_ringbuffer_init(int a1, int a2, __int16 a3, int a4)
{
  int result; // r0

  *(_WORD *)(a1 + 4) &= 1u;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a1 + 4) & 0xFE | ((*(_WORD *)(a1 + 4) & 2) != 0);
  *(_WORD *)(a1 + 6) &= 1u;
  *(_BYTE *)(a1 + 6) = *(_BYTE *)(a1 + 6) & 0xFE | ((*(_WORD *)(a1 + 6) & 2) != 0);
  *(_DWORD *)a1 = a2;
  *(_WORD *)(a1 + 12) = a3 & 0xFFFC;
  *(_DWORD *)(a1 + 136) = a4;
  result = pthread_mutex_init((pthread_mutex_t *)(a1 + 16), nullptr);
  if ( !*(_DWORD *)(a1 + 136) )
  {
    pthread_cond_init((pthread_cond_t *)(a1 + 40), nullptr);
    return pthread_cond_init((pthread_cond_t *)(a1 + 88), nullptr);
  }

  return result;
}
