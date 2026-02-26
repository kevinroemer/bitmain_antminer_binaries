// crypto/tls.computeAndUpdatePSK
error_0 __gostk crypto_tls_computeAndUpdatePSK(
        crypto_tls_clientHelloMsg *m,
        _slice_uint8 binderKey,
        hash_Hash_0 transcript,
        func_slice_uint8_comma_hash_Hash__slice_uint8 finishedHash)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  _1__slice_uint8 *p__1__slice_uint8; // r0
  signed __int32 v8; // r1
  uint8 *v9; // r2
  crypto_tls_clientHelloMsg *v10; // r2
  int i; // r4
  errors_errorString *p_errors_errorString; // r0
  internal_abi_ITab *v13; // r1
  error_0 r1; // [sp+14h] [bp-1Ch]
  signed __int32 v15; // [sp+1Ch] [bp-14h]
  signed __int32 v16; // [sp+20h] [bp-10h]
  int v17; // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+50h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  r1 = crypto_tls__ptr_clientHelloMsg_marshalWithoutBinders(m)._r1;
  if ( r1.tab )
  {
    return r1;
  }

  ((void (__gostk *)(void *))transcript.tab[1].Fun[0])(transcript.data);
  v17 = ((int (__gostk *)(uint8 *, signed __int32, signed __int32, internal_abi_ITab *, void *))*finishedHash)(
          binderKey.array,
          binderKey.len,
          binderKey.cap,
          transcript.tab,
          transcript.data);
  p__1__slice_uint8 = (_1__slice_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1__slice_uint8);
  v8 = v15;
  (*p__1__slice_uint8)[0].len = v15;
  (*p__1__slice_uint8)[0].cap = v16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v9 = (uint8 *)v17;
    *v4 = v17;
  }
  else
  {
    v9 = (uint8 *)v17;
  }

  (*p__1__slice_uint8)[0].array = v9;
  v10 = m;
  if ( m->pskBinders.len == 1 )
  {
    for ( i = 0; i <= 0; i = 1 )
    {
      if ( m->pskBinders.array->len != v8 )
      {
        goto LABEL_x21C;
      }
    }

    m->pskBinders.len = 1;
    m->pskBinders.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = p__1__slice_uint8;
      v4[1] = v10->pskBinders.array;
    }

    v10->pskBinders.array = (_slice_uint8 *)p__1__slice_uint8;
    v13 = nullptr;
    p_errors_errorString = nullptr;
  }
  else
  {
LABEL_x21C:
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 47;
    p_errors_errorString->s.str = (uint8 *)"tls: internal error: pskBinders length mismatch";
    v13 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  }

  result.tab = v13;
  result.data = p_errors_errorString;
  return result;
}
