// net/textproto.(*ProtocolError).Error
string __gostk net_textproto__ptr_ProtocolError_Error(net_textproto_ProtocolError *p)
{
  int v1; // r10
  int v2; // r1
  net_textproto_ProtocolError ***v3; // r1
  __int32 len; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_textproto_ProtocolError ****)(v1 + 16);
  if ( v3 )
  {
    if ( &p == *v3 )
    {
      *v3 = (net_textproto_ProtocolError **)&v5;
    }
  }

  if ( !p )
  {
    runtime_panicwrap();
  }

  len = p->len;
  result.str = p->str;
  result.len = len;
  return result;
}
