// crypto/x509.matchExactly
bool __gostk crypto_x509_matchExactly(string hostA, string hostB)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r1
  __int32 v6; // r2
  uint8 *v7; // r3
  int k; // r4
  unsigned int v9; // r5
  int v10; // r4
  signed __int32 i; // r2
  uint8 v12; // r3
  int v13; // r4
  unsigned int v14; // r5
  int v15; // r4
  signed __int32 j; // r2
  uint8 v18; // r3
  string ptr; // [sp+10h] [bp-94h]
  _slice_uint8 ptra; // [sp+10h] [bp-94h]
  _slice_uint8 ptrb; // [sp+10h] [bp-94h]
  runtime_tmpBuf v22; // [sp+1Ch] [bp-88h] BYREF
  runtime_tmpBuf v23; // [sp+3Ch] [bp-68h] BYREF
  runtime_tmpBuf v24; // [sp+5Ch] [bp-48h] BYREF
  runtime_tmpBuf buf; // [sp+7Ch] [bp-28h] BYREF
  __int32 v26; // [sp+9Ch] [bp-8h]
  uint8 *v27; // [sp+A0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = hostA.len;
  if ( !hostA.len )
  {
    return 0;
  }

  if ( hostA.len == 1 )
  {
    str = hostA.str;
    if ( *hostA.str == 46 )
    {
      return 0;
    }
  }
  else
  {
    str = hostA.str;
  }

  v6 = hostB.len;
  if ( !hostB.len )
  {
    return 0;
  }

  if ( hostB.len == 1 )
  {
    v7 = hostB.str;
    if ( *hostB.str == 46 )
    {
      return 0;
    }
  }
  else
  {
    v7 = hostB.str;
  }

  k = 0;
  while ( len > k )
  {
    v9 = str[k];
    if ( v9 >= 128 )
    {
      ptr = (string)runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
      k = ptr.len;
      v9 = (unsigned int)ptr.str;
      len = hostA.len;
      str = hostA.str;
      v6 = hostB.len;
      v7 = hostB.str;
    }
    else
    {
      ++k;
    }

    if ( v9 == 65533 )
    {
      v10 = 0;
      goto LABEL_xB9C;
    }

    if ( v9 - 65 <= 25 )
    {
      v10 = 0;
      goto LABEL_xB9C;
    }
  }

  v10 = 1;

LABEL_xB9C:
  if ( !v10 )
  {
    ptra = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, (string)__PAIR64__(len, (unsigned int)str));
    for ( i = 0; i < ptra.len; ++i )
    {
      v12 = ptra.array[i];
      if ( (unsigned __int8)(v12 - 65) <= 25u )
      {
        ptra.array[i] = v12 + 32;
      }
    }

    ptr = runtime_slicebytetostring((runtime_tmpBuf *)v24, ptra.array, ptra.len);
    v6 = hostB.len;
    v7 = hostB.str;
    len = ptr.len;
    str = ptr.str;
  }

  v27 = str;
  v26 = len;
  v13 = 0;
  while ( v6 > v13 )
  {
    v14 = v7[v13];
    if ( v14 >= 128 )
    {
      ptr = (string)runtime_decoderune((string)__PAIR64__(v6, (unsigned int)v7), v13);
      v13 = ptr.len;
      v14 = (unsigned int)ptr.str;
      len = v26;
      v6 = hostB.len;
      v7 = hostB.str;
    }
    else
    {
      ++v13;
    }

    if ( v14 == 65533 )
    {
      v15 = 0;
      goto LABEL_xCA4;
    }

    if ( v14 - 65 <= 25 )
    {
      v15 = 0;
      goto LABEL_xCA4;
    }
  }

  v15 = 1;

LABEL_xCA4:
  if ( !v15 )
  {
    ptrb = runtime_stringtoslicebyte((runtime_tmpBuf *)v23, (string)__PAIR64__(v6, (unsigned int)v7));
    for ( j = 0; j < ptrb.len; ++j )
    {
      v18 = ptrb.array[j];
      if ( (unsigned __int8)(v18 - 65) <= 25u )
      {
        ptrb.array[j] = v18 + 32;
      }
    }

    ptr = runtime_slicebytetostring((runtime_tmpBuf *)v22, ptrb.array, ptrb.len);
    v6 = ptr.len;
    len = v26;
  }

  if ( len != v6 )
  {
    return 0;
  }

  runtime_memequal();
  return (bool)ptr.str;
}
