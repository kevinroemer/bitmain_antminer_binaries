// os/exec.(*wrappedError).Error
string __gostk os_exec__ptr_wrappedError_Error(os_exec_wrappedError_0 *w)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  runtime_tmpBuf *buf; // [sp+4h] [bp-2Ch] BYREF
  string a0; // [sp+8h] [bp-28h]
  __int32 len; // [sp+28h] [bp-8h]
  string var4; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &w == (os_exec_wrappedError_0 **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  len = w->prefix.len;
  var4.str = w->prefix.str;
  a0.str = (uint8 *)((int (__gostk *)(void *))w->err.tab->Fun[0])(w->err.data);
  return runtime_concatstring3(
           nullptr,
           (string)__PAIR64__(len, (unsigned int)var4.str),
           (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
           a0);
}
