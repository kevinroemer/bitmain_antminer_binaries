// crypto/x509.OID.toASN1OID
retval_1E93B0 __gostk crypto_x509_OID_toASN1OID(crypto_x509_OID oid)
{
  int v1; // r10
  int v2; // r1
  void *v3; // r0
  uint8 *array; // r1
  signed __int32 len; // r2
  unsigned __int32 cap; // r3
  signed __int32 v7; // r4
  int v8; // r5
  int v9; // r6
  uint8 v10; // r7
  int v11; // r7
  int v12; // r8
  unsigned int v13; // r8
  int v14; // r5
  int v15; // r6
  unsigned int v16; // r6
  runtime_slice v17; // [sp+18h] [bp-20h]
  runtime_slice v18; // [sp+18h] [bp-20h]
  runtime_slice v19; // [sp+18h] [bp-20h]
  runtime_slice v20; // [sp+18h] [bp-20h]
  runtime_slice v21; // [sp+18h] [bp-20h]
  retval_1E93B0 result; // [sp+48h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makeslice((internal_abi_Type *)&RTYPE_int, 0, oid.der.len + 1);
  array = oid.der.array;
  len = oid.der.len;
  cap = oid.der.len + 1;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( len > v7 )
  {
    v10 = array[v7];
    if ( v8 > 16777215 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = 0;
      return result;
    }

    v8 = v10 & 0x7F | (v8 << 7);
    if ( (v10 & 0x80) != 0 )
    {
      goto LABEL_x648;
    }

    if ( v9 )
    {
      if ( cap < ++v9 )
      {
        v21 = runtime_growslice(v3, v9, cap, 1, (internal_abi_Type *)&RTYPE_int);
        v3 = v21.array;
        v9 = v21.len;
        cap = v21.cap;
        array = oid.der.array;
        len = oid.der.len;
      }

      *((_DWORD *)v3 + v9 - 1) = v8;
      v8 = 0;

LABEL_x648:
      v13 = v9;
      goto LABEL_x404;
    }

    if ( v8 >= 80 )
    {
      if ( cap )
      {
        v15 = 1;
      }
      else
      {
        v19 = runtime_growslice(v3, 1, 0, 1, (internal_abi_Type *)&RTYPE_int);
        v3 = v19.array;
        cap = v19.cap;
        len = oid.der.len;
        v15 = v19.len;
        array = oid.der.array;
      }

      *((_DWORD *)v3 + v15 - 1) = 2;
      v16 = v15 + 1;
      if ( cap < v16 )
      {
        v20 = runtime_growslice(v3, v16, cap, 1, (internal_abi_Type *)&RTYPE_int);
        v3 = v20.array;
        v16 = v20.len;
        cap = v20.cap;
        array = oid.der.array;
        len = oid.der.len;
      }

      *((_DWORD *)v3 + v16 - 1) = v8 - 80;
      v13 = v16;
    }
    else
    {
      v11 = ((int)((unsigned __int64)(3435973837LL * v8) >> 32) >> 5) - (v8 >> 31);
      if ( cap )
      {
        v12 = 1;
      }
      else
      {
        v17 = runtime_growslice(v3, 1, 0, 1, (internal_abi_Type *)&RTYPE_int);
        v3 = v17.array;
        cap = v17.cap;
        len = oid.der.len;
        v11 = ((int)((unsigned __int64)(3435973837LL * v8) >> 32) >> 5) - (v8 >> 31);
        v12 = v17.len;
        array = oid.der.array;
      }

      *((_DWORD *)v3 + v12 - 1) = v11;
      v13 = v12 + 1;
      v14 = v8 - 40 * v11;
      if ( cap < v13 )
      {
        v18 = runtime_growslice(v3, v13, cap, 1, (internal_abi_Type *)&RTYPE_int);
        v3 = v18.array;
        v13 = v18.len;
        cap = v18.cap;
        array = oid.der.array;
        len = oid.der.len;
      }

      *((_DWORD *)v3 + v13 - 1) = v14;
    }

    v8 = 0;

LABEL_x404:
    ++v7;
    v9 = v13;
  }

  result._r0.array = (signed __int32 *)v3;
  result._r0.len = v9;
  result._r0.cap = cap;
  result._r1 = 1;
  return result;
}
