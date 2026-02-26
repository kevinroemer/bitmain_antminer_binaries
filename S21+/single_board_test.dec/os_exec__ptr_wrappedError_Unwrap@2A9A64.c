// os/exec.(*wrappedError).Unwrap
error_0 __gostk os_exec__ptr_wrappedError_Unwrap(os_exec_wrappedError_0 *w)
{
  int v1; // r10
  int v2; // r1
  os_exec_wrappedError_0 ***v3; // r1
  void *data; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  error_0 result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_exec_wrappedError_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &w == *v3 )
    {
      *v3 = (os_exec_wrappedError_0 **)&v5;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  data = w->err.data;
  result.tab = w->err.tab;
  result.data = data;
  return result;
}
