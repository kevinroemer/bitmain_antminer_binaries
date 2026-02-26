// type:.eq.runtime.errorAddressString
bool __gostk type__eq_runtime_errorAddressString(runtime_errorAddressString *p, runtime_errorAddressString *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string msg; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->msg.len != q->msg.len || q->addr != p->addr )
  {
    return 0;
  }

  msg = p->msg;
  len = p->msg.len;
  runtime_memequal();
  return v6;
}
