// io.(*discard).ReadFrom
// local variable allocation has failed, the output may be wrong!
retval_9C2FC __gostk io__ptr_discard_ReadFrom(io_discard *_p0, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  int64 **v4; // r1
  int64 n; // [sp+4h] [bp-18h] BYREF
  retval_9C2FC result; // [sp+2Ch] [bp+10h] OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(int64 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == (io_discard **)*v4 )
    {
      *v4 = &n;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  result = (retval_9C2FC)io_discard_ReadFrom(r.tab, r.data);
  return result;
}
