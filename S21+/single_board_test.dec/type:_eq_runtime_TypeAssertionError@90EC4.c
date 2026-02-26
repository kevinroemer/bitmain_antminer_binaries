// type:.eq.runtime.TypeAssertionError
bool __gostk type__eq_runtime_TypeAssertionError(runtime_TypeAssertionError *p, runtime_TypeAssertionError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->_interface != p->_interface
    || q->concrete != p->concrete
    || q->asserted != p->asserted
    || p->missingMethod.len != q->missingMethod.len )
  {
    return 0;
  }

  str = p->missingMethod.str;
  v6 = q->missingMethod.str;
  len = p->missingMethod.len;
  runtime_memequal();
  return v8;
}
