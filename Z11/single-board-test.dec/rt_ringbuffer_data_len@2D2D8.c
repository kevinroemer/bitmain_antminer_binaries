int __fastcall rt_ringbuffer_data_len(_WORD *a1)
{
  int v1; // r0

  v1 = rt_ringbuffer_status((int)a1);
  if ( !v1 )
  {
    return 0;
  }

  if ( v1 == 1 )
  {
    return (unsigned __int16)a1[6];
  }

  if ( a1[3] >> 1 <= a1[2] >> 1 )
  {
    return (unsigned __int16)((a1[3] >> 1) - (a1[2] >> 1) + a1[6]);
  }

  return (unsigned __int16)((a1[3] >> 1) - (a1[2] >> 1));
}
