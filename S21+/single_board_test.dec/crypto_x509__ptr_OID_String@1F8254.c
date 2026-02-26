// crypto/x509.(*OID).String
string __gostk crypto_x509__ptr_OID_String(crypto_x509_OID *oid)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_OID **v3; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  crypto_x509_OID v6; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_OID ***)(v1 + 16);
  if ( v3 )
  {
    if ( &oid == (crypto_x509_OID **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !oid )
  {
    runtime_panicwrap();
  }

  len = oid->der.len;
  cap = oid->der.cap;
  v6.der.array = oid->der.array;
  v6.der.len = len;
  v6.der.cap = cap;
  return crypto_x509_OID_String(v6);
}
