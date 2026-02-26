// net/http.(*noBody).Read
retval_2A217C __gostk net_http__ptr_noBody_Read()
{
  int v0; // r10
  int v1; // r1
  retval_2A217C **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_2A217C result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_2A217C ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_2A217C *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0 = 0;
  result._r1 = io_EOF;
  return result;
}
