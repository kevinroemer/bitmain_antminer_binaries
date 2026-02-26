// reflect.verifyNotInHeapPtr
bool __gostk reflect_verifyNotInHeapPtr(uintptr p)
{
  int v1; // r11
  runtime_heapArena *v2; // r0
  runtime_mspan_0 *v3; // r0
  _BOOL4 v4; // r0

  v1 = *(char *)runtime_mheap_.arenas[0];
  v2 = (*runtime_mheap_.arenas[0])[p >> 22];
  if ( v2 )
  {
    v3 = v2->spans[(p >> 13) & 0x1FF];
  }
  else
  {
    v3 = nullptr;
  }

  if ( v3 )
  {
    LOBYTE(v4) = 0;
  }
  else
  {
    return p != -559030611;
  }

  return v4;
}
