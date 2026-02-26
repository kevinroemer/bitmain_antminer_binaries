// crypto/tls.prf10
void __gostk crypto_tls_prf10(_slice_uint8 result, _slice_uint8 secret, _slice_uint8 label, _slice_uint8 seed)
{
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r1
  uint8 *v7; // r3
  unsigned __int32 v8; // r5
  signed __int32 i; // r3
  _slice_uint8 et; // [sp+4h] [bp-34h]
  _slice_uint8 from; // [sp+10h] [bp-28h]
  _slice_uint8 froma; // [sp+10h] [bp-28h]
  uint8 *seeda; // [sp+14h] [bp-24h]
  _slice_uint8 seed_8; // [sp+1Ch] [bp-1Ch]
  _slice_uint8 seed_8a; // [sp+1Ch] [bp-1Ch]
  _BYTE *v16; // [sp+30h] [bp-8h]
  uint8 *v17; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  seeda = (uint8 *)runtime_makeslicecopy(
                     (internal_abi_Type *)&RTYPE_uint8,
                     seed.len + label.len,
                     label.len,
                     label.array);
  v6 = seed.len + label.len;
  if ( label.len > (unsigned int)(seed.len + label.len) )
  {
    runtime_panicSliceB();
  }

  v7 = seeda;
  v17 = seeda;
  if ( seed.array != &seeda[label.len & (-seed.len >> 31)] )
  {
    runtime_memmove();
    v6 = seed.len + label.len;
    v7 = seeda;
  }

  v8 = (int)(secret.len + ((unsigned int)(secret.len + 1) >> 31) + 1) >> 1;
  if ( secret.cap < v8 )
  {
    runtime_panicSliceAcap();
  }

  from.array = secret.array;
  *(_QWORD *)&from.len = __PAIR64__(secret.cap, v8);
  *(_QWORD *)&seed_8.array = __PAIR64__(v6, (unsigned int)v7);
  seed_8.cap = v6;
  crypto_tls_pHash(result, from, seed_8, (func_hash_Hash)&hash);
  v16 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, result.len, result.len);
  *(_QWORD *)&et.array = __PAIR64__(result.len, (unsigned int)v16);
  et.cap = result.len;
  froma.array = &secret.array[((signed __int32)(((unsigned __int32)secret.len >> 1) - secret.cap) >> 31)
                            & ((unsigned __int32)secret.len >> 1)];
  froma.len = secret.len - ((unsigned __int32)secret.len >> 1);
  froma.cap = secret.cap - ((unsigned __int32)secret.len >> 1);
  seed_8a.array = v17;
  seed_8a.len = seed.len + label.len;
  seed_8a.cap = seed.len + label.len;
  crypto_tls_pHash(et, froma, seed_8a, (func_hash_Hash)&off_3233AC);
  for ( i = 0; result.len > i; ++i )
  {
    result.array[i] ^= v16[i];
  }
}
