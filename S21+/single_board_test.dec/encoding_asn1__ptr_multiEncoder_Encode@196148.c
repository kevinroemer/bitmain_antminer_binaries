// encoding/asn1.(*multiEncoder).Encode
void __gostk encoding_asn1__ptr_multiEncoder_Encode(encoding_asn1_multiEncoder_0 *m, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  encoding_asn1_multiEncoder_0 **v4; // r1
  int len; // r2
  int cap; // r0
  encoding_asn1_multiEncoder_0 v7; // [sp+4h] [bp-18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(encoding_asn1_multiEncoder_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &m == (encoding_asn1_multiEncoder_0 **)*v4 )
    {
      *v4 = &v7;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  len = m->len;
  cap = m->cap;
  v7.array = m->array;
  v7.len = len;
  v7.cap = cap;
  encoding_asn1_multiEncoder_Encode(v7, dst);
}
