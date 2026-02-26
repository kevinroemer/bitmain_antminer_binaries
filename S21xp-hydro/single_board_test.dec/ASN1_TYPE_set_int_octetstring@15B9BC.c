int __fastcall ASN1_TYPE_set_int_octetstring(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r7
  int v6; // r7
  int v7; // r8
  int result; // r0
  int *v9; // r5
  void *v10; // r3
  void *v11; // [sp+Ch] [bp-44h] BYREF
  _DWORD v12[4]; // [sp+10h] [bp-40h] BYREF
  int v13[4]; // [sp+20h] [bp-30h] BYREF
  char v14; // [sp+30h] [bp-20h] BYREF

  v12[2] = a3;
  v12[0] = a4;
  v13[0] = 32;
  v13[2] = (int)&v14;
  v12[1] = 4;
  ASN1_INTEGER_set(v13, a2);
  v5 = i2d_ASN1_INTEGER(v13, nullptr);
  v6 = i2d_ASN1_bytes(v12, 0, 4, 0) + v5;
  v7 = ASN1_object_size(1, v6, 16);
  result = (int)ASN1_STRING_new();
  v9 = (int *)result;
  if ( result )
  {
    if ( ASN1_STRING_set((signed int *)result, nullptr, v7) )
    {
      v10 = (void *)v9[2];
      *v9 = v7;
      v11 = v10;
      ASN1_put_object((_BYTE **)&v11, 1, v6, 16, 0);
      i2d_ASN1_INTEGER(v13, &v11);
      i2d_ASN1_bytes(v12, &v11, 4, 0);
      ASN1_TYPE_set(a1, 16, (int)v9);
      return 1;
    }
    else
    {
      ASN1_STRING_free(v9);
      return 0;
    }
  }

  return result;
}
