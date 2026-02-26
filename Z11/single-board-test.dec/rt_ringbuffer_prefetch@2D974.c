int __fastcall rt_ringbuffer_prefetch(_WORD *a1, char *a2, unsigned __int16 a3)
{
  unsigned int v8; // [sp+14h] [bp+14h]

  v8 = rt_ringbuffer_data_len(a1);
  if ( !v8 )
  {
    return 0;
  }

  if ( a3 > v8 )
  {
    a3 = v8;
  }

  if ( (unsigned __int16)a1[6] - (a1[2] >> 1) <= a3 )
  {
    memcpy(a2, (const void *)(*(_DWORD *)a1 + (a1[2] >> 1)), (unsigned __int16)a1[6] - (a1[2] >> 1));
    memcpy(
      &a2[(unsigned __int16)a1[6] - (a1[2] >> 1)],
      *(const void **)a1,
      a3 - ((unsigned __int16)a1[6] - (a1[2] >> 1)));
  }
  else
  {
    memcpy(a2, (const void *)(*(_DWORD *)a1 + (a1[2] >> 1)), a3);
  }

  return a3;
}
