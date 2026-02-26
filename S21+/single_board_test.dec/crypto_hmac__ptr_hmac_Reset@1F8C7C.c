// crypto/hmac.(*hmac).Reset
void __gostk crypto_hmac__ptr_hmac_Reset(crypto_hmac_hmac_0 *h)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_hmac_hmac_0 *v4; // r0
  signed __int32 v5; // r1
  signed __int32 v6; // r3
  signed __int32 v7; // r2
  __int64 v8; // r0
  uint8 *v9; // r3
  internal_abi_ITab *tab; // r1
  internal_abi_TypeAssert *s; // [sp+4h] [bp-40h]
  internal_abi_TypeAssert *sa; // [sp+4h] [bp-40h]
  internal_abi_TypeAssert *sb; // [sp+4h] [bp-40h]
  internal_abi_TypeAssert *sc; // [sp+4h] [bp-40h]
  _slice_uint8 ipad; // [sp+8h] [bp-3Ch]
  internal_abi_ITab *v16; // [sp+Ch] [bp-38h]
  int e; // [sp+14h] [bp-30h]
  int ea; // [sp+14h] [bp-30h]
  unsigned int e_4; // [sp+18h] [bp-2Ch]
  signed __int32 v20; // [sp+20h] [bp-24h]
  signed __int32 v21; // [sp+24h] [bp-20h]
  signed __int32 cap; // [sp+28h] [bp-1Ch]
  signed __int32 len; // [sp+2Ch] [bp-18h]
  void *v24; // [sp+30h] [bp-14h]
  void *v25; // [sp+34h] [bp-10h]
  uint8 *v26; // [sp+38h] [bp-Ch]
  uint8 *array; // [sp+3Ch] [bp-8h]
  signed __int32 v28; // [sp+40h] [bp-4h]
  signed __int32 v29; // [sp+40h] [bp-4h]
  void *data; // [sp+40h] [bp-4h]
  _slice_uint8 opad; // 0:^8.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( h->marshaled )
  {
    tab = h->inner.tab;
    if ( tab )
    {
      data = h->inner.data;
      len = h->ipad.len;
      cap = h->ipad.cap;
      array = h->ipad.array;
      v16 = runtime_typeAssert(&crypto_hmac__typeAssert_1, tab->Type);
      ea = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v16[1].Inter)(data, array, len, cap);
      if ( !ea )
      {
        return;
      }

      runtime_gopanic((interface__0)__PAIR64__(e_4, *(_DWORD *)(ea + 4)));
    }

    runtime_panicnildottype((internal_abi_Type *)&RTYPE_crypto_hmac_marshalable);
  }

  s = (internal_abi_TypeAssert *)h->inner.data;
  ((void (*)(void))h->inner.tab[1].Inter)();
  sa = (internal_abi_TypeAssert *)h->inner.data;
  ipad = h->ipad;
  ((void (*)(void))h->inner.tab[1].Fun[0])();
  v4 = h;
  v5 = (signed __int32)h->inner.tab;
  v25 = h->inner.data;
  if ( v5 )
  {
    ipad.len = (signed __int32)runtime_typeAssert(&crypto_hmac__typeAssert_2, *(internal_abi_Type **)(v5 + 4));
    v5 = ipad.len;
    v4 = h;
  }

  if ( v5 )
  {
    v6 = (signed __int32)v4->outer.tab;
    v24 = v4->outer.data;
    if ( v6 )
    {
      v28 = v5;
      ipad.len = (signed __int32)runtime_typeAssert(&crypto_hmac__typeAssert_3, *(internal_abi_Type **)(v6 + 4));
      v6 = ipad.len;
      v5 = v28;
    }

    if ( v6 )
    {
      v29 = v6;
      (*(void (**)(void))(v5 + 12))();
      if ( !e )
      {
        v20 = ipad.len;
        v26 = ipad.array;
        v21 = ipad.cap;
        sb = (internal_abi_TypeAssert *)h->outer.data;
        ((void (*)(void))h->outer.tab[1].Inter)();
        sc = (internal_abi_TypeAssert *)h->outer.data;
        opad = h->opad;
        ((void (*)(void))h->outer.tab[1].Fun[0])();
        (*(void (**)(void))(v29 + 12))();
        v7 = opad.cap;
        v8 = *(_QWORD *)&opad.array;
        h->ipad.len = v20;
        h->ipad.cap = v21;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          v9 = v26;
          *v1 = v26;
          v1[1] = h->ipad.array;
          v1[2] = (uint8 *)v8;
          v1[3] = h->opad.array;
        }
        else
        {
          v9 = v26;
        }

        h->ipad.array = v9;
        h->opad.len = HIDWORD(v8);
        h->opad.cap = v7;
        h->opad.array = (uint8 *)v8;
        h->marshaled = 1;
      }
    }
  }
}
