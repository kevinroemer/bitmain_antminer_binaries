int __fastcall i2d_ASN1_OBJECT(int a1, char **a2)
{
  int v4; // r7
  int v5; // r2
  char *v7; // [sp+Ch] [bp-4h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 )
  {
    v4 = ASN1_object_size(0, *(_DWORD *)(a1 + 12), 6);
    if ( a2 )
    {
      v5 = *(_DWORD *)(a1 + 12);
      v7 = *a2;
      ASN1_put_object(&v7, 0, v5, 6, 0);
      sub_4B2D8(v7, *(const void **)(a1 + 16), *(_DWORD *)(a1 + 12));
      *a2 = &v7[*(_DWORD *)(a1 + 12)];
    }
  }

  return v4;
}
