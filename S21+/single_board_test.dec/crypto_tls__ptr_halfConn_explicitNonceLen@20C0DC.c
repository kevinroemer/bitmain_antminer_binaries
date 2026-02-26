// crypto/tls.(*halfConn).explicitNonceLen
int __gostk crypto_tls__ptr_halfConn_explicitNonceLen(crypto_tls_halfConn_1 *hc)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *type; // r1
  void *data; // r2
  interface__0 s; // [sp+4h] [bp-18h]
  retval_1A1AC v6; // [sp+Ch] [bp-10h]
  void *v7; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  type = hc->cipher._type;
  data = hc->cipher.data;
  if ( !type )
  {
    return 0;
  }

  v7 = hc->cipher.data;
  v6 = runtime_interfaceSwitch(&crypto_tls__interfaceSwitch_0, type);
  if ( !v6._r0 )
  {
    return 0;
  }

  if ( v6._r0 == 1 )
  {
    return ((int (__gostk *)(void *))v6._r1[1].Fun[0])(v7);
  }

  if ( v6._r0 != 2 )
  {
    s._type = (internal_abi_Type *)&RTYPE_string;
    s.data = &msg.label.len;
    runtime_gopanic(s);
  }

  if ( hc->version < 770u )
  {
    return 0;
  }
  else
  {
    return ((int (__gostk *)(void *))v6._r1->Fun[0])(v7);
  }
}
