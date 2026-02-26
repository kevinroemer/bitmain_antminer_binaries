// crypto/x509.(*OID).MarshalBinary
retval_1F8124 __gostk crypto_x509__ptr_OID_MarshalBinary(crypto_x509_OID *o)
{
  int v1; // r10
  int v2; // r1
  void ***v3; // r1
  uint8 *array; // r1
  void *newLen; // r0
  internal_godebug_runtimeStderr *v6; // r2
  int len; // r3
  int cap; // r4
  signed __int32 v9; // r0
  signed __int32 v10; // r1
  uint8 *v11; // r2
  void *oldPtr[3]; // [sp+4h] [bp-34h] BYREF
  runtime_slice v13; // [sp+18h] [bp-20h]
  signed __int32 v14; // [sp+24h] [bp-14h]
  signed __int32 v15; // [sp+28h] [bp-10h]
  void *v16; // [sp+2Ch] [bp-Ch]
  uint8 *v17; // [sp+30h] [bp-8h]
  uint8 *v18; // [sp+34h] [bp-4h]
  retval_1F8124 result; // [sp+40h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(void ****)(v1 + 16);
  if ( v3 )
  {
    if ( &o == (crypto_x509_OID **)*v3 )
    {
      *v3 = oldPtr;
    }
  }

  if ( !o )
  {
    runtime_panicwrap();
  }

  array = o->der.array;
  if ( o->der.array )
  {
    newLen = (void *)o->der.len;
    if ( newLen )
    {
      v18 = o->der.array;
      v16 = newLen;
      v13 = runtime_growslice(&internal_godebug_stderr, (int)newLen, 0, (int)newLen, (internal_abi_Type *)&RTYPE_uint8);
      len = v13.len;
      cap = v13.cap;
      array = v18;
      v6 = (internal_godebug_runtimeStderr *)v13.array;
      newLen = v16;
    }
    else
    {
      v6 = &internal_godebug_stderr;
      len = 0;
      cap = 0;
    }

    v14 = len;
    v17 = (uint8 *)v6;
    v15 = cap;
    oldPtr[0] = v6;
    oldPtr[1] = array;
    oldPtr[2] = newLen;
    runtime_memmove();
    v9 = v14;
    v10 = v15;
    v11 = v17;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = nullptr;
  }

  result._r0.array = v11;
  result._r0.len = v9;
  result._r0.cap = v10;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
