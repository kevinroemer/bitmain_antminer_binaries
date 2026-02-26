// encoding/asn1.(*byteEncoder).Len
int __gostk encoding_asn1__ptr_byteEncoder_Len(unsigned __int8 *c)
{
  int v1; // r10
  int v2; // r1
  unsigned __int8 ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int8 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &c == *v3 )
    {
      *v3 = (unsigned __int8 **)&v4;
    }
  }

  if ( !c )
  {
    runtime_panicwrap();
  }

  return 1;
}
