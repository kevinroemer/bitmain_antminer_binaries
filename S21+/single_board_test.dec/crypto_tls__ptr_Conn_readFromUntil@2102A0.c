// crypto/tls.(*Conn).readFromUntil
error_0 __gostk crypto_tls__ptr_Conn_readFromUntil(crypto_tls_Conn_0 *c, io_Reader_0 r, int n)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r1
  int v7; // r1
  crypto_tls_atLeastReader *p_crypto_tls_atLeastReader; // r0
  void *data; // r1
  interface__0 b; // [sp+4h] [bp-24h]
  io_Reader_0 ra; // [sp+8h] [bp-20h]
  unsigned __int32 r_4; // [sp+Ch] [bp-1Ch]
  int needs; // [sp+20h] [bp-8h]
  error_0 result; // [sp+3Ch] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = c->rawInput.buf.len - c->rawInput.off;
  if ( n <= v6 )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    v7 = n - v6;
    if ( v7 + 512 < 0 )
    {
      b._type = (internal_abi_Type *)&RTYPE_string;
      b.data = &stru_375928.segments;
      runtime_gopanic(b);
    }

    needs = v7;
    r_4 = bytes__ptr_Buffer_grow(&c->rawInput, v7 + 512);
    if ( c->rawInput.buf.cap < r_4 )
    {
      runtime_panicSliceAcap();
    }

    c->rawInput.buf.len = r_4;
    p_crypto_tls_atLeastReader = (crypto_tls_atLeastReader *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_atLeastReader);
    p_crypto_tls_atLeastReader->R.tab = r.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = r.data;
      *v3 = r.data;
    }
    else
    {
      data = r.data;
    }

    p_crypto_tls_atLeastReader->R.data = data;
    p_crypto_tls_atLeastReader->N = needs;
    ra.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_atLeastReader_comma_io_Reader;
    ra.data = p_crypto_tls_atLeastReader;
    return bytes__ptr_Buffer_ReadFrom(&c->rawInput, ra).err;
  }

  return result;
}
