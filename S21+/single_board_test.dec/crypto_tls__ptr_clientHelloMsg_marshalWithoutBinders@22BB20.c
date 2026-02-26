// crypto/tls.(*clientHelloMsg).marshalWithoutBinders
retval_22BB20 __gostk crypto_tls__ptr_clientHelloMsg_marshalWithoutBinders(crypto_tls_clientHelloMsg *m)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 *array; // r3
  signed __int32 len; // r4
  int v5; // r1
  signed __int32 v6; // r6
  uint8 *v7; // r3
  signed __int32 v8; // r4
  unsigned __int32 cap; // r0
  unsigned __int32 v10; // r1
  retval_2250E4 v11; // [sp+Ch] [bp-18h]
  int bindersLen; // [sp+20h] [bp-4h]
  retval_22BB20 result; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = m->pskBinders.array;
  len = m->pskBinders.len;
  v5 = 2;
  while ( len > 0 )
  {
    v6 = v5 + array->len;
    ++array;
    --len;
    v5 = v6 + 1;
  }

  v7 = m->original.array;
  if ( m->original.array )
  {
    v8 = m->original.len;
    cap = m->original.cap;
  }
  else
  {
    bindersLen = v5;
    v11 = crypto_tls__ptr_clientHelloMsg_marshalMsg(m, 0);
    if ( v11._r1.tab )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = v11._r1;
      return result;
    }

    v7 = v11._r0.array;
    v8 = v11._r0.len;
    cap = v11._r0.cap;
    v5 = bindersLen;
  }

  v10 = v8 - v5;
  if ( cap < v10 )
  {
    runtime_panicSliceAcap();
  }

  result._r0.array = v7;
  result._r0.len = v10;
  result._r0.cap = cap;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
