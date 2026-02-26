// runtime.(*errorAddressString).Error
string __gostk runtime__ptr_errorAddressString_Error(runtime_errorAddressString *e)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  string a1; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-1Ch] BYREF
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (runtime_errorAddressString **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  a1 = e->msg;
  a0.str = (uint8 *)"runtime error: ";
  a0.len = 15;
  return runtime_concatstring2(nullptr, a0, a1);
}
