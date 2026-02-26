// encoding/asn1.stringEncoder.Encode
void __gostk encoding_asn1_stringEncoder_Encode(encoding_asn1_stringEncoder s, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  __int32 v5; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  __int32 dst_4; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  v5 = s.len;
  if ( dst.len <= s.len )
  {
    len = dst.len;
  }

  if ( dst.array != s.str )
  {
    dst_4 = len;
    runtime_memmove();
    v5 = s.len;
    len = dst_4;
  }

  if ( v5 != len )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInternalError_0;
    runtime_gopanic(e);
  }
}
