// io.(*nopCloserWriterTo).Close
retval_9C5FC __gostk io__ptr_nopCloserWriterTo_Close()
{
  int v0; // r10
  int v1; // r1
  retval_9C5FC **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_9C5FC result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_9C5FC ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_9C5FC *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  return result;
}
