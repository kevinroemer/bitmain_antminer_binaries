int __fastcall i2d_ASN1_bytes(int a1, void **a2, int a3, char a4)
{
  int v8; // r7
  int v9; // r9
  void *dest; // [sp+Ch] [bp-8h] BYREF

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
    dest = *a2;
    ASN1_put_object((_BYTE **)&dest, (unsigned int)(a3 - 16) <= 1, v8, a3, a4);
    memcpy(dest, *(const void **)(a1 + 8), *(_DWORD *)a1);
    *a2 = (char *)dest + *(_DWORD *)a1;
  }

  return v9;
}
