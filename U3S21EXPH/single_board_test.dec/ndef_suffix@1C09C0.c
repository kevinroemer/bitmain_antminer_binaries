int __fastcall ndef_suffix(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  int v6; // r4
  void *v7; // r5
  int v8; // r6
  int (__fastcall *v9)(int, int); // r7
  int v10; // r0
  _BYTE *v11; // r0
  int v12; // r2
  int v13; // r3
  void *v15[5]; // [sp+0h] [bp-14h] BYREF

  if ( !a4 )
  {
    return 0;
  }

  v6 = *a4;
  v7 = *(void **)(*a4 + 16);
  v8 = *(_DWORD *)(*(_DWORD *)(*a4 + 4) + 16);
  v15[2] = *(void **)(*a4 + 8);
  v15[3] = v7;
  v9 = *(int (__fastcall **)(int, int))(v8 + 16);
  v15[1] = *(void **)(v6 + 12);
  if ( v9(11, v6) <= 0 )
  {
    return 0;
  }

  v10 = ASN1_item_ndef_i2d(*(signed int **)v6, nullptr, *(unsigned __int8 **)(v6 + 4));
  v11 = CRYPTO_malloc(v10, (int)"bio_ndef.c", 234);
  v15[0] = v11;
  if ( !v11 )
  {
    return 0;
  }

  *(_DWORD *)(v6 + 20) = v11;
  *a2 = v11;
  v12 = ASN1_item_ndef_i2d(*(signed int **)v6, v15, *(unsigned __int8 **)(v6 + 4));
  v13 = **(_DWORD **)(v6 + 16);
  if ( !v13 )
  {
    return 0;
  }

  *a2 = v13;
  *a3 = *(_DWORD *)(v6 + 20) - **(_DWORD **)(v6 + 16) + v12;
  return 1;
}
