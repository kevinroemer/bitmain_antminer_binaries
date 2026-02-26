int __fastcall i2d_ASN1_BOOLEAN(char a1, _BYTE **a2)
{
  int v4; // r6
  _BYTE *v5; // r3
  _BYTE *v7; // [sp+Ch] [bp-4h] BYREF

  v4 = ASN1_object_size(0, 1, 1);
  if ( a2 )
  {
    v7 = *a2;
    ASN1_put_object(&v7, 0, 1, 1, 0);
    v5 = v7;
    *v7 = a1;
    *a2 = v5 + 1;
  }

  return v4;
}
