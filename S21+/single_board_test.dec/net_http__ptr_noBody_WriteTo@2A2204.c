// net/http.(*noBody).WriteTo
retval_2A2204 __gostk net_http__ptr_noBody_WriteTo()
{
  int v0; // r10
  int v1; // r1
  retval_2A2204 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_2A2204 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_2A2204 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_2A2204 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  memset(&result._p1 + 1, 0, 16);
  return result;
}
