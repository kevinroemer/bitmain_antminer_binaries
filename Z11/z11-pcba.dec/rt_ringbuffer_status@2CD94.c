int __fastcall rt_ringbuffer_status(int a1)
{
  if ( *(_WORD *)(a1 + 4) >> 1 == *(_WORD *)(a1 + 6) >> 1 )
  {
    return (*(_BYTE *)(a1 + 4) & 1) != (*(_BYTE *)(a1 + 6) & 1);
  }
  else
  {
    return 2;
  }
}
