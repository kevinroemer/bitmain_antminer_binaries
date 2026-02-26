// io.(*discard).Write
retval_9C38C __gostk io__ptr_discard_Write(io_discard *_p0, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  io_discard ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  retval_9C38C p_8; // [sp+14h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(io_discard ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (io_discard **)&v5;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  p_8._r0 = p.len;
  p_8._r1.tab = nullptr;
  p_8._r1.data = nullptr;
  return p_8;
}
