// runtime.minitSignalMask
void __gostk runtime_minitSignalMask()
{
  int v0; // r10
  int v1; // r1
  int v2; // r11
  int i; // r0
  int32 flags; // r2
  unsigned int v5; // r2
  _DWORD v6[2]; // [sp+14h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = **(char **)(v0 + 24);
  ((void (*)(void))loc_8F0C4)();
  for ( i = 0; i < 65; ++i )
  {
    flags = runtime_sigtable[i].flags;
    if ( (flags & 0x80) != 0
      || i == 23 && !runtime_debug.asyncpreemptoff
      || !runtime_isarchive && !runtime_islibrary && (flags & 6) != 0 )
    {
      v5 = (int)(i + ((unsigned int)((i - 1) >> 31) >> 27) - 1) >> 5;
      if ( v5 >= 2 )
      {
        runtime_panicIndex();
      }

      v6[v5] &= ~(1 << ((i - 1) & 0x1F));
    }
  }

  runtime_rtsigprocmask();
}
