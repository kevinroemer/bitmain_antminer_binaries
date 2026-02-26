// encoding/asn1.oidEncoder.Encode
void __gostk encoding_asn1_oidEncoder_Encode(encoding_asn1_oidEncoder oid, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r2
  signed __int32 *array; // r3
  __int64 v6; // r0
  int v7; // r6
  __int64 v8; // kr00_8
  int v9; // r4
  void *oldPtr; // r5
  unsigned __int32 oldCap; // r6
  int v12; // r7
  unsigned int v13; // r9
  unsigned int v14; // lr
  unsigned int v15; // r3
  int v16; // r2
  int v17; // lr
  int v18; // r2
  char v19; // r3
  int v20; // r2
  int j; // r0
  int v22; // r1
  int v23; // r4
  int v24; // r12
  int v25; // r8
  int v26; // r8
  unsigned int v27; // r12
  unsigned int v28; // r3
  int v29; // r2
  unsigned int v30; // r0
  int v31; // r0
  int v32; // r0
  char v33; // r0
  char v34; // r2
  int v35; // r0
  runtime_slice v36; // [sp+18h] [bp-30h]
  runtime_slice v37; // [sp+18h] [bp-30h]
  char v38; // [sp+2Ah] [bp-1Eh]
  char v39; // [sp+2Bh] [bp-1Dh]
  int v40; // [sp+2Ch] [bp-1Ch]
  int i; // [sp+3Ch] [bp-Ch]
  int v42; // [sp+40h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = oid.len;
  if ( !oid.len )
  {
    runtime_panicIndex();
  }

  array = oid.array;
  if ( oid.len <= 1u )
  {
    runtime_panicIndex();
  }

  v6 = oid.array[1] + 40 * *oid.array;
  if ( (_DWORD)v6 == 0 && oid.array[1] + 40 * *oid.array >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    while ( SHIDWORD(v6) > 0 || (_DWORD)v6 != 0 && HIDWORD(v6) == 0 )
    {
      v6 >>= 7;
      ++v7;
    }

    v6 = oid.array[1] + 40 * *oid.array;
  }

  v8 = v6;
  v9 = v7 - 1;
  oldPtr = dst.array;
  oldCap = dst.cap;
  v12 = 0;
  while ( v9 >= 0 )
  {
    v13 = (unsigned int)v6 >> (7 * v9);
    v14 = 7 * v9 - 32;
    v15 = 32 - 7 * v9;
    v16 = HIDWORD(v6) << v15;
    if ( v14 < 256 )
    {
      v17 = SHIDWORD(v6) >> v14;
    }
    else
    {
      v17 = SHIDWORD(v6) >> 31;
    }

    if ( (unsigned int)(7 * v9) >= 256 )
    {
      v13 = 0;
    }

    if ( v15 >= 256 )
    {
      v16 = 0;
    }

    v18 = v13 | v16 | v17 & ((int)(((unsigned int)(7 * v9) >> 6) - ((unsigned int)(7 * v9) >> 5)) >> 31);
    v19 = v18 & 0x7F;
    if ( v9 )
    {
      v19 = v18 | 0x80;
    }

    v20 = v12 + 1;
    if ( oldCap < v12 + 1 )
    {
      v39 = v19;
      v36 = runtime_growslice(oldPtr, v12 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v36.array;
      v20 = v36.len;
      oldCap = v36.cap;
      v6 = v8;
      v19 = v39;
    }

    *((_BYTE *)oldPtr + v20 - 1) = v19;
    --v9;
    array = oid.array;
    v12 = v20;
    len = oid.len;
  }

  for ( j = 2; len > j; ++j )
  {
    v22 = array[j];
    v23 = v22 >> 31;
    if ( v22 == 0 && v22 >= 0 )
    {
      v24 = 1;
    }
    else
    {
      v25 = v22 >> 31;
      v24 = 0;
      while ( v23 > 0 || v22 != 0 && v23 == 0 )
      {
        v22 = ((unsigned int)v22 >> 7) | (v23 << 25);
        v23 >>= 7;
        ++v24;
      }

      v22 = array[j];
      len = oid.len;
      array = oid.array;
      v23 = v25;
    }

    v40 = v23;
    i = j;
    v42 = v22;
    v26 = v24 - 1;
    while ( v26 >= 0 )
    {
      v27 = (unsigned int)v22 >> (7 * v26);
      v28 = 32 - 7 * v26;
      v29 = v23 << v28;
      v30 = 7 * v26 - 32;
      if ( (unsigned int)(7 * v26) >= 256 )
      {
        LOBYTE(v27) = 0;
      }

      if ( v30 < 256 )
      {
        v31 = v23 >> v30;
      }
      else
      {
        v31 = v23 >> 31;
      }

      v32 = v31 & ((int)(((unsigned int)(7 * v26) >> 6) - ((unsigned int)(7 * v26) >> 5)) >> 31);
      if ( v28 >= 256 )
      {
        LOBYTE(v29) = 0;
      }

      v33 = v27 | v29 | v32;
      v34 = v33 & 0x7F;
      if ( v26 )
      {
        v34 = v33 | 0x80;
      }

      v35 = v12 + 1;
      if ( oldCap < v12 + 1 )
      {
        v38 = v34;
        v37 = runtime_growslice(oldPtr, v12 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v37.array;
        v35 = v37.len;
        oldCap = v37.cap;
        v22 = v42;
        v34 = v38;
        v23 = v40;
      }

      *((_BYTE *)oldPtr + v35 - 1) = v34;
      --v26;
      len = oid.len;
      array = oid.array;
      v12 = v35;
      j = i;
    }
  }
}
