// crypto/tls.computeAndUpdateOuterECHExtension
error_0 __gostk crypto_tls_computeAndUpdateOuterECHExtension(
        crypto_tls_clientHelloMsg *outer,
        crypto_tls_clientHelloMsg *inner,
        crypto_tls_echContext_0 *ech,
        bool useKey)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  uint8 *array; // r1
  __int64 v8; // r2
  void *v9; // r4
  uint8 *v10; // r2
  internal_abi_ITab *tab; // r3
  uint8 *v12; // r2
  internal_abi_ITab *v13; // r3
  _BYTE maxNameLength[24]; // [sp+8h] [bp-4Ch]
  retval_215E3C cap; // [sp+Ch] [bp-48h]
  _slice_uint8 capa; // [sp+Ch] [bp-48h]
  _slice_uint8 capb; // [sp+Ch] [bp-48h]
  _slice_uint8 payload_8; // [sp+18h] [bp-3Ch]
  retval_1FF25C payload; // [sp+20h] [bp-34h]
  retval_215FD4 OuterECHExt; // [sp+24h] [bp-30h]
  retval_215FD4 v21; // [sp+24h] [bp-30h]
  signed __int32 encryptedLen; // [sp+38h] [bp-1Ch]
  __int64 v23; // [sp+3Ch] [bp-18h]
  __int64 v24; // [sp+44h] [bp-10h]
  uint8 *plaintext; // [sp+4Ch] [bp-8h]
  uint8 *plaintext_4; // [sp+50h] [bp-4h]
  error_0 result; // [sp+68h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( useKey )
  {
    array = ech->encapsulatedKey.array;
    v8 = *(_QWORD *)&ech->encapsulatedKey.len;
  }
  else
  {
    v8 = 0;
    array = nullptr;
  }

  plaintext_4 = array;
  v24 = v8;
  cap = crypto_tls_encodeInnerClientHello(inner, ech->config->MaxNameLength);
  if ( cap._r1.tab )
  {
    return cap._r1;
  }

  plaintext = cap._r0.array;
  v23 = *(_QWORD *)&cap._r0.len;
  encryptedLen = cap._r0.len + 16;
  v9 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, cap._r0.len + 16, cap._r0.len + 16);
  capa.array = plaintext_4;
  *(_QWORD *)&capa.len = v24;
  *(_QWORD *)&payload_8.array = __PAIR64__(encryptedLen, (unsigned int)v9);
  payload_8.cap = encryptedLen;
  OuterECHExt = crypto_tls_generateOuterECHExt(ech->config->ConfigID, ech->kdfID, ech->aeadID, capa, payload_8);
  v10 = OuterECHExt._r0.array;
  tab = OuterECHExt._r1.tab;
  outer->encryptedClientHello.len = OuterECHExt._r0.len;
  outer->encryptedClientHello.cap = OuterECHExt._r0.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v10;
    v4[1] = outer->encryptedClientHello.array;
  }

  outer->encryptedClientHello.array = v10;
  if ( tab )
  {
    result.tab = tab;
    result.data = OuterECHExt._r1.data;
  }
  else
  {
    *(retval_2250E4 *)&maxNameLength[4] = crypto_tls__ptr_clientHelloMsg_marshalMsg(outer, 0);
    if ( *(_DWORD *)&maxNameLength[16] )
    {
      return *(error_0 *)&maxNameLength[16];
    }
    else
    {
      if ( *(_DWORD *)&maxNameLength[8] < 4u )
      {
        runtime_panicSliceB();
      }

      *(_DWORD *)maxNameLength = *(_DWORD *)&maxNameLength[4] + (((4 - *(_DWORD *)&maxNameLength[12]) >> 31) & 4);
      *(_DWORD *)&maxNameLength[4] = *(_DWORD *)&maxNameLength[8] - 4;
      *(_DWORD *)&maxNameLength[8] = *(_DWORD *)&maxNameLength[12] - 4;
      *(_DWORD *)&maxNameLength[12] = plaintext;
      *(_QWORD *)&maxNameLength[16] = v23;
      payload = crypto_internal_hpke__ptr_Sender_Seal(
                  ech->hpkeContext,
                  *(_slice_uint8 *)maxNameLength,
                  *(_slice_uint8 *)&maxNameLength[12]);
      if ( payload._r1.tab )
      {
        return payload._r1;
      }
      else
      {
        capb.array = plaintext_4;
        *(_QWORD *)&capb.len = v24;
        v21 = crypto_tls_generateOuterECHExt(ech->config->ConfigID, ech->kdfID, ech->aeadID, capb, payload._r0);
        v12 = v21._r0.array;
        v13 = v21._r1.tab;
        outer->encryptedClientHello.len = v21._r0.len;
        outer->encryptedClientHello.cap = v21._r0.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = v12;
          v4[1] = outer->encryptedClientHello.array;
        }

        outer->encryptedClientHello.array = v12;
        if ( v13 )
        {
          result.tab = v13;
          result.data = v21._r1.data;
        }
        else
        {
          result.tab = nullptr;
          result.data = nullptr;
        }
      }
    }
  }

  return result;
}
