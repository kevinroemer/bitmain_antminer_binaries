// crypto/x509.(*OID).UnmarshalBinary
error_0 __gostk crypto_x509__ptr_OID_UnmarshalBinary(crypto_x509_OID *o, _slice_uint8 b)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r0
  uint8 *v6; // r1
  signed __int32 v7; // r2
  internal_godebug_runtimeStderr *array; // r2
  int len; // r3
  int cap; // r4
  signed __int32 v11; // r3
  signed __int32 v12; // r4
  int v13; // r0
  signed __int32 v14; // r2
  signed __int32 v15; // r3
  crypto_x509_OID *v16; // r0
  uint8 v17; // r5
  runtime_slice v18; // [sp+18h] [bp-18h]
  int v19; // [sp+24h] [bp-Ch]
  internal_godebug_runtimeStderr *v20; // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( b.array )
  {
    if ( b.len )
    {
      v18 = runtime_growslice(&internal_godebug_stderr, b.len, 0, b.len, (internal_abi_Type *)&RTYPE_uint8);
      len = v18.len;
      cap = v18.cap;
      array = (internal_godebug_runtimeStderr *)v18.array;
    }
    else
    {
      array = &internal_godebug_stderr;
      len = 0;
      cap = 0;
    }

    v19 = len;
    v20 = array;
    runtime_memmove();
    v5 = v19;
    v6 = (uint8 *)v20;
    v7 = cap;
  }
  else
  {
    v5 = 0;
    v6 = nullptr;
    v7 = 0;
  }

  if ( !v5 || (v6[v5 - 1] & 0x80) != 0 )
  {
    v13 = 0;
    v6 = nullptr;
    v14 = 0;
    v15 = 0;
  }
  else
  {
    v11 = 0;
    v12 = 0;
    while ( v11 < v5 )
    {
      v17 = v6[v11];
      if ( v12 == v11 && v17 == 128 )
      {
        v13 = 0;
        v6 = nullptr;
        v14 = 0;
        v15 = 0;
        goto LABEL_x4D0;
      }

      if ( (v17 & 0x80) == 0 )
      {
        v12 = v11 + 1;
      }

      ++v11;
    }

    v15 = v7;
    v14 = v5;
    v13 = 1;
  }

LABEL_x4D0:
  if ( !v13 )
  {
    return crypto_x509_errInvalidOID;
  }

  v16 = o;
  o->der.len = v14;
  o->der.cap = v15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = v16->der.array;
  }

  v16->der.array = v6;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
