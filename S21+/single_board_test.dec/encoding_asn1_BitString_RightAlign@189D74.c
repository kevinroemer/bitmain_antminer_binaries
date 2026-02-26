// encoding/asn1.BitString.RightAlign
_slice_uint8 __gostk encoding_asn1_BitString_RightAlign(encoding_asn1_BitString b)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r2
  unsigned __int32 v4; // r3
  int v5; // r2
  signed __int32 i; // r5
  int v7; // r6
  int v8; // r8
  uint8 *v9; // [sp+10h] [bp-Ch]
  unsigned __int32 v10; // [sp+18h] [bp-4h]
  _slice_uint8 result; // [sp+30h] [bp+14h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b.BitLength % 8 == 0 )
  {
    len = b.Bytes.len;
    goto LABEL_xE00;
  }

  len = b.Bytes.len;
  if ( !b.Bytes.len )
  {
LABEL_xE00:
    result.array = b.Bytes.array;
    result.len = len;
    result.cap = b.Bytes.cap;
    return result;
  }

  v9 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, b.Bytes.len, b.Bytes.len);
  v4 = 8 - b.BitLength % 8;
  v5 = *b.Bytes.array >> v4;
  if ( v4 >= 256 )
  {
    LOBYTE(v5) = 0;
  }

  *v9 = v5;
  v10 = b.BitLength % 8;
  for ( i = 1; b.Bytes.len > i; ++i )
  {
    v7 = b.Bytes.array[i - 1] << v10;
    if ( v10 >= 256 )
    {
      LOBYTE(v7) = 0;
    }

    v9[i] = v7;
    v8 = b.Bytes.array[i] >> v4;
    if ( v4 >= 256 )
    {
      LOBYTE(v8) = 0;
    }

    v9[i] = v7 | v8;
  }

  result.array = v9;
  result.len = b.Bytes.len;
  result.cap = b.Bytes.len;
  return result;
}
