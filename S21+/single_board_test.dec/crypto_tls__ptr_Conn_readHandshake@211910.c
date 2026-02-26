// crypto/tls.(*Conn).readHandshake
retval_211910 __gostk crypto_tls__ptr_Conn_readHandshake(crypto_tls_Conn_0 *c, crypto_tls_transcriptHash_0 transcript)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  unsigned __int32 off; // r0
  uint8 *array; // r4
  signed __int32 v8; // r5
  unsigned int v9; // r1
  unsigned __int8 *v10; // r6
  int v11; // r0
  int v12; // r3
  int v13; // r1
  unsigned __int64 v14; // r0
  internal_abi_ITab *v15; // r2
  crypto_tls_Conn_0 *v16; // r2
  unsigned __int32 v17; // r0
  int v18; // r3
  unsigned __int32 v19; // r1
  unsigned __int32 cap; // r2
  unsigned __int32 v21; // r2
  uint8 *v22; // r5
  uint8 *v23; // r0
  internal_abi_Type *tab; // r0
  string val; // [sp+4h] [bp-50h]
  void *v26; // [sp+8h] [bp-4Ch]
  void *v27; // [sp+8h] [bp-4Ch]
  _slice_uint8 v28; // [sp+8h] [bp-4Ch]
  error_0 HandshakeBytes; // [sp+Ch] [bp-48h]
  _slice_uint8 v30; // [sp+Ch] [bp-48h]
  unsigned __int64 v31; // [sp+18h] [bp-3Ch]
  retval_211CE8 v32; // [sp+1Ch] [bp-38h]
  uint32 n; // [sp+2Ch] [bp-28h]
  uint32 maxHandshakeSize; // [sp+30h] [bp-24h]
  int v35; // [sp+38h] [bp-1Ch]
  int v36; // [sp+40h] [bp-14h]
  _DWORD v37[4]; // [sp+44h] [bp-10h] BYREF
  retval_211910 result; // [sp+64h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  HandshakeBytes = crypto_tls__ptr_Conn_readHandshakeBytes(c, 4);
  if ( HandshakeBytes.tab )
  {
    goto LABEL_xC44;
  }

  len = c->hand.buf.len;
  off = c->hand.off;
  if ( off > len )
  {
    runtime_panicSliceB();
  }

  array = c->hand.buf.array;
  v8 = off & ((int)(off - c->hand.buf.cap) >> 31);
  v9 = len - off;
  v10 = &array[v8];
  if ( !c->haveVers )
  {
    goto LABEL_x99C;
  }

  if ( !v9 )
  {
    runtime_panicIndex();
  }

  if ( array[v8] == 11 )
  {
    v11 = 262144;
  }
  else
  {
LABEL_x99C:
    v11 = 65536;
  }

  if ( v9 <= 1 )
  {
    runtime_panicIndex();
  }

  if ( v9 <= 2 )
  {
    runtime_panicIndex();
  }

  v12 = (v10[1] << 16) | (v10[2] << 8);
  if ( v9 <= 3 )
  {
    runtime_panicIndex();
  }

  v13 = v12 | v10[3];
  if ( v11 < v13 )
  {
    n = v12 | v10[3];
    maxHandshakeSize = v11;
    crypto_tls__ptr_Conn_sendAlertLocked(c, 80u);
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v37);
    v26 = runtime_convT32(n);
    v37[0] = &RTYPE_int;
    v37[1] = v26;
    v27 = runtime_convT32(maxHandshakeSize);
    v37[2] = &RTYPE_int;
    v37[3] = v27;
    val.str = (uint8 *)"tls: handshake message of length %d bytes exceeds maximum of %d bytes";
    val.len = 69;
    v30.array = (uint8 *)v37;
    *(_QWORD *)&v30.len = 8589934594LL;
    v31 = (unsigned __int64)fmt_Errorf(val, (_slice_interface__0)v30);
    v14 = v31;
    if ( (_DWORD)v31 )
    {
      v14 = __PAIR64__(
              HIDWORD(v31),
              (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_42, *(internal_abi_Type **)(v31 + 4)));
      v15 = (internal_abi_ITab *)v31;
    }
    else
    {
      v15 = nullptr;
    }

    if ( (_DWORD)v14 )
    {
      v36 = v14;
      LODWORD(v14) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      *(_DWORD *)v14 = v36;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        HIDWORD(v14) = HIDWORD(v31);
        *v2 = (void *)HIDWORD(v31);
        v2[1] = (void *)v14;
        v16 = c;
        v2[2] = c->in.err.data;
      }
      else
      {
        HIDWORD(v14) = HIDWORD(v31);
        v16 = c;
      }

      *(_DWORD *)(v14 + 4) = HIDWORD(v14);
      v16->in.err.tab = (internal_abi_ITab *)"`]-";
      v16->in.err.data = (void *)v14;
      LODWORD(v14) = v16;
    }
    else
    {
      LODWORD(v14) = c;
      c->in.err.tab = v15;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = (void *)HIDWORD(v14);
        v2[1] = *(void **)(v14 + 224);
      }

      *(_DWORD *)(v14 + 224) = HIDWORD(v14);
    }

    result._r0._type = nullptr;
    result._r0.data = nullptr;
    result._r1 = *(error_0 *)(v14 + 220);
    return result;
  }

  v35 = v13 + 4;
  HandshakeBytes = crypto_tls__ptr_Conn_readHandshakeBytes(c, v13 + 4);
  if ( HandshakeBytes.tab )
  {
LABEL_xC44:
    result._r0._type = nullptr;
    result._r0.data = nullptr;
    result._r1 = HandshakeBytes;
    return result;
  }

  c->hand.lastRead = 0;
  v17 = c->hand.off;
  v18 = c->hand.buf.len - v17;
  if ( v18 >= v35 )
  {
    v18 = v35;
  }

  v19 = v18 + v17;
  cap = c->hand.buf.cap;
  if ( cap < v18 + v17 )
  {
    runtime_panicSliceAcap();
  }

  if ( v17 > v19 )
  {
    runtime_panicSliceB();
  }

  v21 = cap - v17;
  v22 = c->hand.buf.array;
  c->hand.off = v19;
  v23 = &v22[v17 & ((signed __int32)-v21 >> 31)];
  if ( v18 > 0 )
  {
    c->hand.lastRead = -1;
  }

  v28.array = v23;
  *(_QWORD *)&v28.len = __PAIR64__(v21, v18);
  v32 = crypto_tls__ptr_Conn_unmarshalHandshakeMessage(c, v28, transcript);
  tab = (internal_abi_Type *)v32._r0.tab;
  if ( v32._r0.tab )
  {
    tab = v32._r0.tab->Type;
  }

  result._r0._type = tab;
  result._r0.data = v32._r0.data;
  result._r1 = v32._r1;
  return result;
}
