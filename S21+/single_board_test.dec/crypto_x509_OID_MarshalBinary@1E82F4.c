// crypto/x509.OID.MarshalBinary
retval_1E82F4 __gostk crypto_x509_OID_MarshalBinary(crypto_x509_OID o)
{
  int v1; // r10
  int v2; // r1
  internal_godebug_runtimeStderr *array; // r2
  int len; // r3
  int cap; // r4
  signed __int32 v6; // r0
  signed __int32 v7; // r1
  uint8 *v8; // r2
  runtime_slice v9; // [sp+18h] [bp-18h]
  signed __int32 v10; // [sp+24h] [bp-Ch]
  uint8 *v11; // [sp+2Ch] [bp-4h]
  retval_1E82F4 result; // [sp+40h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( o.der.array )
  {
    if ( o.der.len )
    {
      v9 = runtime_growslice(&internal_godebug_stderr, o.der.len, 0, o.der.len, (internal_abi_Type *)&RTYPE_uint8);
      len = v9.len;
      cap = v9.cap;
      array = (internal_godebug_runtimeStderr *)v9.array;
    }
    else
    {
      array = &internal_godebug_stderr;
      len = 0;
      cap = 0;
    }

    v11 = (uint8 *)array;
    v10 = len;
    runtime_memmove();
    v6 = v10;
    v7 = cap;
    v8 = v11;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v8 = nullptr;
  }

  result._r0.array = v8;
  result._r0.len = v6;
  result._r0.cap = v7;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
