// encoding/asn1.(*oidEncoder).Encode
void __gostk encoding_asn1__ptr_oidEncoder_Encode(encoding_asn1_oidEncoder *oid, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  encoding_asn1_oidEncoder **v4; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  encoding_asn1_oidEncoder v7; // [sp+4h] [bp-18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(encoding_asn1_oidEncoder ***)(v2 + 16);
  if ( v4 )
  {
    if ( &oid == (encoding_asn1_oidEncoder **)*v4 )
    {
      *v4 = &v7;
    }
  }

  if ( !oid )
  {
    runtime_panicwrap();
  }

  len = oid->len;
  cap = oid->cap;
  v7.array = oid->array;
  v7.len = len;
  v7.cap = cap;
  encoding_asn1_oidEncoder_Encode(v7, dst);
}
