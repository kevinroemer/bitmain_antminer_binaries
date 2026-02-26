// encoding/asn1.(*stringEncoder).Len
int __gostk encoding_asn1__ptr_stringEncoder_Len(encoding_asn1_stringEncoder *s)
{
  int v1; // r10
  int v2; // r1
  encoding_asn1_stringEncoder ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(encoding_asn1_stringEncoder ****)(v1 + 16);
  if ( v3 )
  {
    if ( &s == *v3 )
    {
      *v3 = (encoding_asn1_stringEncoder **)&v4;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  return s->len;
}
