// crypto/tls.(*cipherSuiteTLS13).finishedHash
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_finishedHash(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 baseKey,
        hash_Hash_0 transcript)
{
  int v3; // r10
  int v4; // r1
  unsigned int hash; // r0
  interface__0 h; // [sp+4h] [bp-44h]
  string label; // [sp+14h] [bp-34h]
  string labela; // [sp+14h] [bp-34h]
  _slice_uint8 context; // [sp+1Ch] [bp-2Ch] BYREF
  _slice_uint8 key; // [sp+2Ch] [bp-1Ch]
  internal_abi_ITab *verifyData_tab; // [sp+38h] [bp-10h]
  hash_Hash_0 (*v12)(); // [sp+3Ch] [bp-Ch] BYREF
  unsigned int v13; // [sp+40h] [bp-8h]
  __int32 len; // [sp+44h] [bp-4h]
  _slice_uint8 result; // [sp+64h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  hash = c->hash;
  if ( hash - 1 >= 19 )
  {
    h._type = (internal_abi_Type *)&RTYPE_string;
    h.data = (void *)&msg;
    runtime_gopanic(h);
  }

  if ( crypto_digestSizes.len <= hash )
  {
    runtime_panicIndexU();
  }

  label.str = (uint8 *)"finished";
  label.len = 8;
  memset(&context, 0, sizeof(context));
  key = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(c, baseKey, label, context, crypto_digestSizes.array[hash]);
  v13 = 0;
  v12 = crypto_Hash_New_fm;
  v13 = c->hash;
  labela = (string)crypto_hmac_New(&v12, key);
  len = labela.len;
  verifyData_tab = (internal_abi_ITab *)labela.str;
  labela.str = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))transcript.tab[1].Hash)(
                          transcript.data,
                          0,
                          0,
                          0);
  ((void (__gostk *)(__int32, uint8 *, __int32, uint8 *))verifyData_tab[1].Fun[0])(
    len,
    labela.str,
    labela.len,
    context.array);
  result.array = (uint8 *)((int (__gostk *)(__int32, _DWORD, _DWORD, _DWORD))verifyData_tab[1].Hash)(len, 0, 0, 0);
  result.len = labela.len;
  result.cap = (signed __int32)context.array;
  return result;
}
