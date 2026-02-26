// net/http.(*http2goAwayFlowError).Error
retval_2A2C28 __gostk net_http__ptr_http2goAwayFlowError_Error()
{
  int v0; // r10
  int v1; // r1
  retval_2A2C28 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_2A2C28 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_2A2C28 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_2A2C28 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.str = (uint8 *)"connection exceeded flow control window size";
  result._r0.len = 44;
  return result;
}
