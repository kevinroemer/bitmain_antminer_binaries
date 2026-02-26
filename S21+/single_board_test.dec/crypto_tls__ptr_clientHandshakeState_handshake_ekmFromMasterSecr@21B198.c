// crypto/tls.(*clientHandshakeState).handshake.ekmFromMasterSecret.func1
retval_21B198 __gostk crypto_tls__ptr_clientHandshakeState_handshake_ekmFromMasterSecret_func1(
        string label,
        _slice_uint8 context,
        int length)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  int v6; // r8
  unsigned int v7; // r7
  int v8; // r12
  signed __int32 v9; // r0
  int v10; // r1
  unsigned int v11; // r2
  unsigned int v12; // r2
  int v13; // r3
  char *len; // r4
  signed __int32 v15; // r1
  unsigned int v16; // r2
  unsigned int v17; // r3
  char *v18; // r6
  unsigned int v19; // r5
  unsigned int v20; // r0
  int v21; // r1
  signed __int32 v22; // r2
  string val; // [sp+4h] [bp-74h]
  string vala; // [sp+4h] [bp-74h]
  _BYTE a[24]; // [sp+Ch] [bp-6Ch] BYREF
  uint16 version; // [sp+36h] [bp-42h]
  int seedLen; // [sp+38h] [bp-40h]
  unsigned int v28; // [sp+3Ch] [bp-3Ch]
  int oldCap; // [sp+40h] [bp-38h]
  int v30; // [sp+44h] [bp-34h]
  int v31; // [sp+48h] [bp-30h]
  crypto_tls_cipherSuite_0 *suite; // [sp+54h] [bp-24h]
  _slice_uint8 serverRandom; // [sp+58h] [bp-20h]
  _slice_uint8 clientRandom; // [sp+64h] [bp-14h] BYREF
  func_slice_uint8_comma__slice_uint8_comma__slice_uint8_comma__slice_uint8 v35; // [sp+70h] [bp-8h]
  uint8 *v36; // [sp+74h] [bp-4h]
  retval_21B198 result; // [sp+94h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  suite = *(crypto_tls_cipherSuite_0 **)(v3 + 32);
  v30 = *(_DWORD *)(v3 + 40);
  v31 = *(_DWORD *)(v3 + 44);
  serverRandom.array = *(uint8 **)(v3 + 4);
  clientRandom.array = *(uint8 **)(v3 + 16);
  version = *(_WORD *)(v3 + 28);
  serverRandom.cap = *(_DWORD *)(v3 + 36);
  v6 = *(_DWORD *)(v3 + 8);
  v7 = *(_DWORD *)(v3 + 20);
  if ( label.len == 13 )
  {
    runtime_memequal();
    if ( !a[4] )
    {
      goto LABEL_x228;
    }

LABEL_x2D0:
    clientRandom.len = (signed __int32)&RTYPE_string;
    clientRandom.cap = (signed __int32)runtime_convTstring(label);
    val.str = (uint8 *)"crypto/tls: reserved ExportKeyingMaterial label: %s";
    val.len = 51;
    *(_DWORD *)a = &clientRandom.len;
    *(_QWORD *)&a[4] = 4294967297LL;
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = fmt_Errorf(val, *(_slice_interface__0 *)a);
    return result;
  }

  if ( label.len != 15 )
  {
    goto LABEL_x37C;
  }

  runtime_memequal();
  if ( a[4] )
  {
    goto LABEL_x2D0;
  }

LABEL_x228:
  runtime_memequal();

LABEL_x37C:
  v8 = v6 + v7;
  if ( context.array )
  {
    v8 += context.len + 2;
  }

  seedLen = v8;
  *(_DWORD *)&a[4] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v8);
  v9 = *(_DWORD *)&a[4];
  v10 = seedLen;
  v11 = v7;
  if ( seedLen < v7 )
  {
    *(runtime_slice *)&a[12] = runtime_growslice(*(void **)&a[4], v7, seedLen, v7, (internal_abi_Type *)&RTYPE_uint8);
    v9 = *(_DWORD *)&a[12];
    v10 = *(_DWORD *)&a[20];
    v11 = *(_DWORD *)&a[16];
  }

  oldCap = v10;
  v28 = v11;
  serverRandom.len = v9;
  runtime_memmove();
  v12 = v6 + v28;
  v13 = oldCap;
  if ( oldCap < v6 + v28 )
  {
    *(runtime_slice *)&a[12] = runtime_growslice(
                                 (void *)serverRandom.len,
                                 v6 + v28,
                                 oldCap,
                                 v6,
                                 (internal_abi_Type *)&RTYPE_uint8);
    v12 = *(_DWORD *)&a[16];
    len = *(char **)&a[12];
    v13 = *(_DWORD *)&a[20];
  }
  else
  {
    len = (char *)serverRandom.len;
  }

  oldCap = v13;
  v28 = v12;
  runtime_memmove();
  if ( context.array )
  {
    v15 = context.len;
    if ( context.len >= 65536 )
    {
      vala.str = (uint8 *)"crypto/tls: ExportKeyingMaterial context too long";
      vala.len = 49;
      memset(a, 0, 12);
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = fmt_Errorf(vala, *(_slice_interface__0 *)a);
      return result;
    }

    v16 = v28 + 2;
    v17 = oldCap;
    if ( oldCap < v28 + 2 )
    {
      *(runtime_slice *)&a[12] = runtime_growslice(len, v28 + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
      len = *(char **)&a[12];
      v16 = *(_DWORD *)&a[16];
      v17 = *(_DWORD *)&a[20];
      v15 = context.len;
    }

    v18 = &len[v16 - 2];
    *v18 = BYTE1(v15);
    v18[1] = v15;
    v19 = v15 + v16;
    if ( v17 < v15 + v16 )
    {
      *(runtime_slice *)&a[12] = runtime_growslice(len, v15 + v16, v17, v15, (internal_abi_Type *)&RTYPE_uint8);
      len = *(char **)&a[12];
      v19 = *(_DWORD *)&a[16];
      v17 = *(_DWORD *)&a[20];
    }

    oldCap = v17;
    runtime_memmove();
    v20 = v19;
    v21 = oldCap;
    v22 = (signed __int32)len;
  }
  else
  {
    v20 = v28;
    v21 = oldCap;
    v22 = (signed __int32)len;
  }

  serverRandom.len = v22;
  v28 = v20;
  oldCap = v21;
  v36 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, length, length);
  v35 = crypto_tls_prfForVersion(version, suite);
  *(_slice_uint8 *)&a[4] = runtime_stringtoslicebyte(nullptr, label);
  ((void (__gostk *)(uint8 *, int, int, signed __int32, int, int, _DWORD, _DWORD, _DWORD, signed __int32, unsigned int, int))*v35)(
    v36,
    length,
    length,
    serverRandom.cap,
    v30,
    v31,
    *(_DWORD *)&a[4],
    *(_DWORD *)&a[8],
    *(_DWORD *)&a[12],
    serverRandom.len,
    v28,
    oldCap);
  result._r0.array = v36;
  result._r0.len = length;
  result._r0.cap = length;
  result._r1 = 0;
  return result;
}
