// crypto/ecdh.isLess
bool __gostk crypto_ecdh_isLess(_slice_uint8 a, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  char *v5; // r1
  int i; // r0
  unsigned __int32 v7; // r6
  unsigned __int32 v8; // r7
  uint8 v9; // r6
  int v10; // r0
  unsigned int v11; // r1
  unsigned __int8 *v12; // r6
  int v13; // r7
  int v14; // r5
  int v15; // r3
  int v16; // r6
  int v17; // r3
  unsigned __int8 *v18; // r5
  interface__0 e; // [sp+4h] [bp-98h]
  interface__0 ea; // [sp+4h] [bp-98h]
  _BYTE v21[71]; // [sp+Ch] [bp-90h] BYREF
  char v22; // [sp+53h] [bp-49h] BYREF
  _BYTE v23[71]; // [sp+54h] [bp-48h] BYREF
  char v24; // [sp+9Bh] [bp-1h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( a.len != b.len )
  {
LABEL_x2A4:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sCryptoEcdhInte_1;
    runtime_gopanic(ea);
  }

  if ( a.len > 72 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sCryptoEcdhInte_0;
    runtime_gopanic(e);
    goto LABEL_x2A4;
  }

  v4 = v23;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v24 );

  v5 = v21;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v22 );

  for ( i = 0; a.len > i; ++i )
  {
    v7 = b.len - i - 1;
    if ( b.len <= v7 )
    {
      runtime_panicIndex();
    }

    v8 = a.len - i - 1;
    v9 = b.array[v7];
    if ( a.len <= v8 )
    {
      runtime_panicIndex();
    }

    v23[i] = a.array[v8];
    v21[i] = v9;
  }

  v10 = 0;
  v11 = 0;
  while ( v10 < 72 )
  {
    v17 = v10 & ((v10 - 72) >> 31);
    v18 = &v23[v17];
    if ( (unsigned int)(72 - v10) <= 7 )
    {
      runtime_panicIndex();
    }

    v12 = &v21[v17];
    v13 = (unsigned __int8)v23[v17] | (v18[1] << 8) | (v18[2] << 16) | (v18[3] << 24);
    v14 = v18[4] | (v18[5] << 8) | (v18[6] << 16) | (v18[7] << 24);
    v15 = *v12 | (v12[1] << 8) | (v12[2] << 16) | (v12[3] << 24);
    v16 = v12[4] | (v12[5] << 8) | (v12[6] << 16) | (v12[7] << 24);
    v10 += 8;
    v11 = (((__PAIR64__(v14, v13) - __PAIR64__(v16, v15) - v11) >> 32) & ~(v14 ^ (unsigned int)v16)
         | v16 & (unsigned int)~v14) >> 31;
  }

  return v11 == 1;
}
