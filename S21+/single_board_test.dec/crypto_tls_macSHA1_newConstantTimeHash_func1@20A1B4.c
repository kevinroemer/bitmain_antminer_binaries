// crypto/tls.macSHA1.newConstantTimeHash.func1
hash_Hash_0 __gostk crypto_tls_macSHA1_newConstantTimeHash_func1()
{
  int v0; // r7
  internal_abi_Type **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_cthWrapper *v4; // r1
  internal_abi_Type *v5; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-1Ch]
  internal_abi_Type *v7; // [sp+8h] [bp-18h]
  crypto_tls_cthWrapper *p_crypto_tls_cthWrapper; // [sp+8h] [bp-18h]
  internal_abi_ITab *v9; // [sp+Ch] [bp-14h]
  internal_abi_Type *v10; // [sp+14h] [bp-Ch]
  crypto_tls_cthWrapper *v11; // [sp+18h] [bp-8h]
  internal_abi_Type *v12; // [sp+1Ch] [bp-4h]
  hash_Hash_0 result; // [sp+24h] [bp+4h]

  v3 = *(_DWORD *)(v2 + 8);
  (**(void (***)(void))(v0 + 4))();
  v10 = typ;
  v12 = v7;
  p_crypto_tls_cthWrapper = (crypto_tls_cthWrapper *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_cthWrapper);
  if ( !v10 )
  {
    runtime_panicnildottype((internal_abi_Type *)&RTYPE_crypto_tls_constantTimeHash);
  }

  v11 = p_crypto_tls_cthWrapper;
  v9 = runtime_typeAssert(&crypto_tls__typeAssert_3, (internal_abi_Type *)v10->PtrBytes);
  v4 = v11;
  v11->h.tab = v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = v12;
    *v1 = v12;
    v1[1] = (internal_abi_Type *)v4->h.data;
  }
  else
  {
    v5 = v12;
  }

  v4->h.data = v5;
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_cthWrapper_comma_hash_Hash;
  result.data = v4;
  return result;
}
