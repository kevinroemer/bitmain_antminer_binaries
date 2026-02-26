// encoding/asn1.(*ObjectIdentifier).String
string __gostk encoding_asn1__ptr_ObjectIdentifier_String(encoding_asn1_ObjectIdentifier *oi)
{
  int v1; // r10
  int v2; // r1
  encoding_asn1_ObjectIdentifier **v3; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  encoding_asn1_ObjectIdentifier v6; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(encoding_asn1_ObjectIdentifier ***)(v1 + 16);
  if ( v3 )
  {
    if ( &oi == (encoding_asn1_ObjectIdentifier **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !oi )
  {
    runtime_panicwrap();
  }

  len = oi->len;
  cap = oi->cap;
  v6.array = oi->array;
  v6.len = len;
  v6.cap = cap;
  return encoding_asn1_ObjectIdentifier_String(v6);
}
