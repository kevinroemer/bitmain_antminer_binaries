// crypto/tls.extMasterFromPreMasterSecret.prfForVersion.prfAndHashForVersion.prf12.func2
void __gostk crypto_tls_extMasterFromPreMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func2(
        _slice_uint8 result,
        _slice_uint8 secret,
        _slice_uint8 label,
        _slice_uint8 seed)
{
  int v4; // r7
  int v5; // r10
  int v6; // r1
  signed __int32 v7; // r1
  char *v8; // r2
  char *seeda; // [sp+14h] [bp-24h]
  _slice_uint8 seed_8; // [sp+1Ch] [bp-1Ch]
  hash_Hash_0 (**hashFunc)(); // [sp+30h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  hashFunc = *(hash_Hash_0 (***)())(v4 + 4);
  seeda = (char *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, seed.len + label.len, label.len, label.array);
  v7 = seed.len + label.len;
  if ( label.len > (unsigned int)(seed.len + label.len) )
  {
    runtime_panicSliceB();
  }

  v8 = seeda;
  if ( (char *)seed.array != &seeda[label.len & (-seed.len >> 31)] )
  {
    runtime_memmove();
    v7 = seed.len + label.len;
    v8 = seeda;
  }

  *(_QWORD *)&seed_8.array = __PAIR64__(v7, (unsigned int)v8);
  seed_8.cap = v7;
  crypto_tls_pHash(result, secret, seed_8, hashFunc);
}
