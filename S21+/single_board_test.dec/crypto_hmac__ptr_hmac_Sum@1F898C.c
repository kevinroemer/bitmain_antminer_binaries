// crypto/hmac.(*hmac).Sum
_slice_uint8 __gostk crypto_hmac__ptr_hmac_Sum(crypto_hmac_hmac_0 *h, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  internal_abi_TypeAssert *s; // [sp+4h] [bp-38h]
  internal_abi_TypeAssert *sa; // [sp+4h] [bp-38h]
  internal_abi_TypeAssert *sb; // [sp+4h] [bp-38h]
  internal_abi_TypeAssert *sc; // [sp+4h] [bp-38h]
  internal_abi_TypeAssert *sd; // [sp+4h] [bp-38h]
  internal_abi_ITab *v10; // [sp+Ch] [bp-30h]
  signed __int32 cap; // [sp+20h] [bp-1Ch]
  signed __int32 len; // [sp+24h] [bp-18h]
  uint8 *array; // [sp+30h] [bp-Ch]
  void *data; // [sp+34h] [bp-8h]
  _slice_uint8 opad; // 0:^8.12
  _slice_uint8 e; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  s = (internal_abi_TypeAssert *)h->inner.data;
  ((void (*)(void))h->inner.tab[1].Hash)();
  if ( !h->marshaled )
  {
    sa = (internal_abi_TypeAssert *)h->outer.data;
    ((void (*)(void))h->outer.tab[1].Inter)();
    sb = (internal_abi_TypeAssert *)h->outer.data;
    opad = h->opad;
    ((void (*)(void))h->outer.tab[1].Fun[0])();
    goto LABEL_xAB4;
  }

  tab = h->outer.tab;
  if ( !tab )
  {
LABEL_xB6C:
    runtime_panicnildottype((internal_abi_Type *)&RTYPE_crypto_hmac_marshalable);
  }

  data = h->outer.data;
  len = h->opad.len;
  cap = h->opad.cap;
  array = h->opad.array;
  v10 = runtime_typeAssert(&crypto_hmac__typeAssert_0, tab->Type);
  e.array = (uint8 *)((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v10[1].Inter)(
                       data,
                       array,
                       len,
                       cap);
  if ( e.array )
  {
    runtime_gopanic((interface__0)__PAIR64__(e.len, *((_DWORD *)e.array + 1)));
    goto LABEL_xB6C;
  }

LABEL_xAB4:
  if ( in.len > (unsigned __int32)e.len )
  {
    runtime_panicSliceB();
  }

  sc = (internal_abi_TypeAssert *)h->outer.data;
  ((void (*)(void))h->outer.tab[1].Fun[0])();
  sd = (internal_abi_TypeAssert *)h->outer.data;
  ((void (*)(void))h->outer.tab[1].Hash)();
  return e;
}
