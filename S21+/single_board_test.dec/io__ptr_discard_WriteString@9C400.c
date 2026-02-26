// io.(*discard).WriteString
retval_9C400 __gostk io__ptr_discard_WriteString(io_discard *_p0, string s)
{
  int v2; // r10
  int v3; // r1
  io_discard ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  retval_9C400 s_4; // [sp+10h] [bp+10h]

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

  s_4._r0 = s.len;
  s_4._r1.tab = nullptr;
  s_4._r1.data = nullptr;
  return s_4;
}
