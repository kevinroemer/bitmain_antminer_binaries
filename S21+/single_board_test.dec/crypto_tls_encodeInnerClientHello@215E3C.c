// crypto/tls.encodeInnerClientHello
retval_215E3C __gostk crypto_tls_encodeInnerClientHello(crypto_tls_clientHelloMsg *inner, int maxNameLength)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r4
  uint8 *array; // r0
  int v6; // r3
  unsigned __int32 v7; // r3
  unsigned __int32 cap; // r2
  signed __int32 v9; // r5
  unsigned __int32 v10; // r1
  retval_2250E4 oldCap; // [sp+Ch] [bp-28h]
  runtime_slice v12; // [sp+18h] [bp-1Ch]
  unsigned __int32 v13; // [sp+28h] [bp-Ch]
  unsigned __int32 v14; // [sp+2Ch] [bp-8h]
  uint8 *v15; // [sp+30h] [bp-4h]
  retval_215E3C result; // [sp+40h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  oldCap = crypto_tls__ptr_clientHelloMsg_marshalMsg(inner, 1);
  if ( oldCap._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = oldCap._r1;
  }
  else
  {
    if ( oldCap._r0.len < 4u )
    {
      runtime_panicSliceB();
    }

    len = inner->serverName.len;
    array = &oldCap._r0.array[((4 - oldCap._r0.cap) >> 31) & 4];
    if ( len )
    {
      v6 = maxNameLength - len;
      if ( maxNameLength - len <= 0 )
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = maxNameLength + 9;
    }

    v7 = v6
       + oldCap._r0.len
       - ((v6 + oldCap._r0.len + ((unsigned int)((v6 + oldCap._r0.len - 5) >> 31) >> 27) - 5) & 0xFFFFFFE0);
    if ( (int)(36 - v7) < 0 )
    {
      runtime_panicmakeslicelen();
    }

    cap = oldCap._r0.cap - 4;
    v9 = oldCap._r0.len - 4;
    if ( v7 != 36 )
    {
      v10 = oldCap._r0.len - v7 + 32;
      if ( cap < v10 )
      {
        v12 = runtime_growslice(
                &oldCap._r0.array[((4 - oldCap._r0.cap) >> 31) & 4],
                v10,
                cap,
                36 - v7,
                (internal_abi_Type *)&RTYPE_uint8);
        array = (uint8 *)v12.array;
        v10 = v12.len;
        cap = v12.cap;
      }

      v15 = array;
      v14 = v10;
      v13 = cap;
      runtime_memclrNoHeapPointers();
      v9 = v14;
      cap = v13;
      array = v15;
    }

    result._r0.array = array;
    result._r0.len = v9;
    result._r0.cap = cap;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
