int __fastcall ndef_suffix(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  int v4; // r4
  int v7; // r5
  int (__fastcall *v8)(int, int); // r5
  void *v9; // r0
  _BYTE *v10; // r0
  int v11; // r3
  int v12; // r2
  int result; // r0
  _BYTE *v14; // [sp+Ch] [bp-2Ch]
  _BYTE *v15[10]; // [sp+10h] [bp-28h] BYREF

  if ( !a4 )
  {
    return 0;
  }

  v4 = *a4;
  v14 = *(_BYTE **)(*a4 + 12);
  v7 = *(_DWORD *)(*(_DWORD *)(*a4 + 4) + 16);
  v15[2] = *(_BYTE **)(*a4 + 8);
  v8 = *(int (__fastcall **)(int, int))(v7 + 16);
  v15[1] = v14;
  v15[3] = *(_BYTE **)(v4 + 16);
  if ( v8(11, v4) <= 0 )
  {
    return 0;
  }

  v9 = (void *)ASN1_item_ndef_i2d(*(size_t **)v4, nullptr, *(unsigned __int8 **)(v4 + 4));
  v10 = CRYPTO_malloc(v9);
  v15[0] = v10;
  if ( !v10 )
  {
    ERR_put_error(13, 136, 65, (int)"crypto/asn1/bio_ndef.c", 192);
    return 0;
  }

  *(_DWORD *)(v4 + 20) = v10;
  *a2 = v10;
  v11 = ASN1_item_ndef_i2d(*(size_t **)v4, v15, *(unsigned __int8 **)(v4 + 4));
  v12 = **(_DWORD **)(v4 + 16);
  if ( !v12 )
  {
    return 0;
  }

  *a2 = v12;
  result = 1;
  *a3 = v11 - (**(_DWORD **)(v4 + 16) - *(_DWORD *)(v4 + 20));
  return result;
}
