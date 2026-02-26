int __fastcall i2d_ASN1_bytes(int a1, void **a2, int a3, char a4)
{
  int v8; // r7
  int v9; // r9
  _BYTE *v11; // [sp+Ch] [bp-8h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  if ( a3 == 3 )
  {
    return i2d_ASN1_BIT_STRING((signed int *)a1, a2);
  }

  v8 = *(_DWORD *)a1;
  v9 = ASN1_object_size(0, *(_DWORD *)a1, a3);
  if ( a2 )
  {
    v11 = *a2;
    ASN1_put_object(&v11, (unsigned int)(a3 - 16) <= 1, v8, a3, a4);
    sub_4B2D8(v11, *(const void **)(a1 + 8), *(_DWORD *)a1);
    *a2 = &v11[*(_DWORD *)a1];
  }

  return v9;
}
