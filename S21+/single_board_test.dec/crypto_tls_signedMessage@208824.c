// crypto/tls.signedMessage
_slice_uint8 __gostk crypto_tls_signedMessage(unsigned int sigHash, string context, hash_Hash_0 transcript)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  unsigned __int32 off; // r2
  internal_abi_ITab *tab; // r0
  signed __int32 v8; // r0
  io_Writer_0 typ; // [sp+4h] [bp-28h]
  _slice_uint8 p; // [sp+8h] [bp-24h]
  int v11; // [sp+14h] [bp-18h]
  hash_Hash_0 h_tab; // [sp+20h] [bp-Ch]
  bytes_Buffer *b; // [sp+28h] [bp-4h]
  _slice_uint8 result; // [sp+44h] [bp+18h]
  error_0 err; // 0:^18.8
  error_0 v16; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  if ( sigHash == crypto_tls_directSigning )
  {
    b = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
    bytes__ptr_Buffer_Write(b, crypto_tls_signaturePadding);
    typ.tab = (internal_abi_ITab *)"xW-";
    typ.data = b;
    err = io_WriteString(typ, context).err;
    p.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))transcript.tab[1].Hash)(
                         transcript.data,
                         0,
                         0,
                         0);
    *(error_0 *)&p.len = err;
    bytes__ptr_Buffer_Write(b, p);
    len = b->buf.len;
    off = b->off;
    if ( len < off )
    {
      v8 = b->off;
      runtime_panicSliceB();
    }

    result.array = &b->buf.array[off & ((int)(off - b->buf.cap) >> 31)];
    result.len = len - off;
    result.cap = b->buf.cap - off;
  }
  else
  {
    h_tab = crypto_Hash_New(sigHash);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))h_tab.tab[1].Fun[0])(
      h_tab.data,
      crypto_tls_signaturePadding.array,
      crypto_tls_signaturePadding.len,
      crypto_tls_signaturePadding.cap);
    tab = h_tab.tab;
    if ( h_tab.tab )
    {
      tab = runtime_typeAssert(&crypto_tls__typeAssert_0, h_tab.tab->Type);
    }

    v16 = io_WriteString((io_Writer_0)__PAIR64__((unsigned int)h_tab.data, (unsigned int)tab), context).err;
    v11 = ((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))transcript.tab[1].Hash)(transcript.data, 0, 0, 0);
    ((void (__gostk *)(void *, int, internal_abi_ITab *, void *))h_tab.tab[1].Fun[0])(
      h_tab.data,
      v11,
      v16.tab,
      v16.data);
    result.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))h_tab.tab[1].Hash)(h_tab.data, 0, 0, 0);
    *(error_0 *)&result.len = v16;
  }

  return result;
}
