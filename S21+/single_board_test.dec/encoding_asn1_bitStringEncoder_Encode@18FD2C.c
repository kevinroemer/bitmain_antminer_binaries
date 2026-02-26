// encoding/asn1.bitStringEncoder.Encode
void __gostk encoding_asn1_bitStringEncoder_Encode(encoding_asn1_bitStringEncoder b, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  signed __int32 v5; // r2
  interface__0 e; // [sp+4h] [bp-10h]
  signed __int32 v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !dst.len )
  {
LABEL_xDFC:
    runtime_panicIndex();
  }

  *dst.array = 8
             - (b.BitLength % 8
              + ((((unsigned int)((8 - b.BitLength % 8) >> 31) >> 29) - b.BitLength % 8 + 8) & 0xF8));
  len = b.Bytes.len;
  if ( b.Bytes.len >= dst.len - 1 )
  {
    len = dst.len - 1;
  }

  v5 = b.Bytes.len;
  if ( b.Bytes.array != &dst.array[((1 - dst.cap) >> 31) & 1] )
  {
    v7 = len;
    runtime_memmove();
    len = v7;
    v5 = b.Bytes.len;
  }

  if ( v5 != len )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInternalError_0;
    runtime_gopanic(e);
    goto LABEL_xDFC;
  }
}
