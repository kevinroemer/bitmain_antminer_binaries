// encoding/asn1.bytesEncoder.Encode
void __gostk encoding_asn1_bytesEncoder_Encode(encoding_asn1_bytesEncoder b, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  signed __int32 v5; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  signed __int32 v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = b.len;
  v5 = b.len;
  if ( dst.len <= b.len )
  {
    len = dst.len;
  }

  if ( dst.array != b.array )
  {
    v7 = len;
    runtime_memmove();
    v5 = b.len;
    len = v7;
  }

  if ( v5 != len )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInternalError_0;
    runtime_gopanic(e);
  }
}
