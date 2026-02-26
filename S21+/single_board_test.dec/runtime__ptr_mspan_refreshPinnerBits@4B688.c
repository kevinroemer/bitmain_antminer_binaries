// runtime.(*mspan).refreshPinnerBits
void __gostk runtime__ptr_mspan_refreshPinnerBits(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  int next_low; // r11
  signed __int32 i; // r2
  int x; // r11
  uintptr b; // [sp+8h] [bp-1Ch]
  retval_12650 v7; // [sp+Ch] [bp-18h]
  uintptr bytes; // [sp+14h] [bp-10h]
  runtime_gcBits *newPinnerBits; // [sp+18h] [bp-Ch]
  signed __int32 p; // [sp+1Ch] [bp-8h]
  runtime_gcBits **ptr; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  next_low = SLOBYTE(s->next);
  ptr = &s->pinnerBits;
  internal_runtime_atomic_Loadp();
  if ( b )
  {
    p = b;
    bytes = (((2 * (unsigned int)s->nelems + 7) >> 3) + 7) & 0xFFFFFFF8;
    v7 = runtime_internal_math_MulUintptr(8u, bytes >> 3);
    if ( v7._r1 || v7._r0 > -p )
    {
      runtime_panicunsafeslicelen();
    }

    for ( i = 0; i < (int)(bytes >> 3); ++i )
    {
      if ( *(_DWORD *)(p + 8 * i + 4) != 0 || *(_DWORD *)(p + 8 * i) != 0 )
      {
        newPinnerBits = runtime_newMarkBits(2 * s->nelems);
        x = (char)newPinnerBits->x;
        runtime_memmove();
        runtime_atomicstorep(ptr, newPinnerBits);
        return;
      }
    }

    runtime_atomicstorep(ptr, nullptr);
  }
}
