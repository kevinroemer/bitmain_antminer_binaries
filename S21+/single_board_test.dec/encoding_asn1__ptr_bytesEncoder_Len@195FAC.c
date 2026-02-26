// encoding/asn1.(*bytesEncoder).Len
int __gostk encoding_asn1__ptr_bytesEncoder_Len(encoding_asn1_bytesEncoder *b)
{
  int v1; // r10
  int v2; // r1
  encoding_asn1_bytesEncoder ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(encoding_asn1_bytesEncoder ****)(v1 + 16);
  if ( v3 )
  {
    if ( &b == *v3 )
    {
      *v3 = (encoding_asn1_bytesEncoder **)&v4;
    }
  }

  if ( !b )
  {
    runtime_panicwrap();
  }

  return b->len;
}
