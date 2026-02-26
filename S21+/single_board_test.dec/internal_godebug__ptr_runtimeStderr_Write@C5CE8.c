// internal/godebug.(*runtimeStderr).Write
retval_C5CE8 __gostk internal_godebug__ptr_runtimeStderr_Write(internal_godebug_runtimeStderr *_p0, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  retval_C5CE8 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = b.len;
  if ( b.len )
  {
    runtime_write(2u, b.array, b.len);
    len = b.len;
  }

  result._r0 = len;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
