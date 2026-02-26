// runtime.(*plainError).Error
string __gostk runtime__ptr_plainError_Error(runtime_plainError *e)
{
  int v1; // r10
  int v2; // r1
  runtime_plainError ***v3; // r1
  __int32 len; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_plainError ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (runtime_plainError **)&v5;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  len = e->len;
  result.str = e->str;
  result.len = len;
  return result;
}
