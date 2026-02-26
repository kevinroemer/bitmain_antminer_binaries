// runtime.unblocksig
void __gostk runtime_unblocksig(uint32 sig)
{
  unsigned int v1; // r0
  _DWORD v2[2]; // [sp+14h] [bp-8h] BYREF

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC8)(0, v2);
  v1 = (int)(sig + ((unsigned int)((int)(sig - 1) >> 31) >> 27) - 1) >> 5;
  if ( v1 >= 2 )
  {
    runtime_panicIndex();
  }

  v2[v1] |= 1 << ((sig - 1) & 0x1F);
  runtime_rtsigprocmask();
}
