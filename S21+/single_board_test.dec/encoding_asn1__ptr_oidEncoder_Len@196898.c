// encoding/asn1.(*oidEncoder).Len
int __gostk encoding_asn1__ptr_oidEncoder_Len(encoding_asn1_oidEncoder *oid)
{
  int v1; // r10
  int v2; // r1
  encoding_asn1_oidEncoder **v3; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  encoding_asn1_oidEncoder v6; // [sp+4h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(encoding_asn1_oidEncoder ***)(v1 + 16);
  if ( v3 )
  {
    if ( &oid == (encoding_asn1_oidEncoder **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !oid )
  {
    runtime_panicwrap();
  }

  len = oid->len;
  cap = oid->cap;
  v6.array = oid->array;
  v6.len = len;
  v6.cap = cap;
  return encoding_asn1_oidEncoder_Len(v6);
}
