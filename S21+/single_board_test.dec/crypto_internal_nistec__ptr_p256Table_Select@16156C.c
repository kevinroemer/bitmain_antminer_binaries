// crypto/internal/nistec.(*p256Table).Select
void __gostk crypto_internal_nistec__ptr_p256Table_Select(
        crypto_internal_nistec_p256Table *table,
        crypto_internal_nistec_P256Point *p,
        uint8 n)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  crypto_internal_nistec_P256Point *p2; // r4
  _ptr_crypto_internal_nistec_fiat_P256Element x; // r2
  int v10; // r0
  int v11; // r0
  uint8 v12; // r3
  _ptr_crypto_internal_nistec_P256Point *v13; // r5
  unsigned __int8 v14; // r0
  int v15; // r11
  unsigned int v16; // r2
  interface__0 q; // [sp+4h] [bp-84h]
  uint8 i; // [sp+1Bh] [bp-6Dh]
  char v19; // [sp+1Ch] [bp-6Ch] BYREF
  _DWORD v20[8]; // [sp+3Ch] [bp-4Ch] BYREF
  _BYTE v21[32]; // [sp+5Ch] [bp-2Ch] BYREF
  _BYTE *v22; // [sp+7Ch] [bp-Ch]
  _DWORD *v23; // [sp+80h] [bp-8h]
  char *v24; // [sp+84h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 16u )
  {
    q._type = (internal_abi_Type *)&RTYPE_string;
    q.data = &stru_376348.z;
    runtime_gopanic(q);
  }

  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v21);
  v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v5, v20);
  v20[0] = 1;
  memset(&v20[3], 255, 12);
  v20[6] = -2;
  v20[7] = v6;
  v7 = ((int (*)(void))loc_8ECB0)();
  v22 = v21;
  v23 = v20;
  v24 = &v19;
  p2 = p;
  x = p->x;
  v10 = ((int (__fastcall *)(int))loc_8F094)(v7);
  v11 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_fiat_P256Element))loc_8F094)(v10, v23, p->y);
  ((void (__fastcall *)(int, char *, _ptr_crypto_internal_nistec_fiat_P256Element))loc_8F094)(v11, v24, p->z);
  v13 = (_ptr_crypto_internal_nistec_P256Point *)table;
  v14 = 1;
  while ( v14 < 16u )
  {
    v16 = (unsigned __int8)(v14 - 1);
    if ( v16 >= 15 )
    {
      runtime_panicIndex();
    }

    i = v14;
    v15 = *(char *)v13;
    crypto_internal_nistec__ptr_P256Point_Select(
      p2,
      v13[v16],
      p2,
      ((unsigned int)(unsigned __int8)(v14 ^ v12) - 1) >> 31);
    v14 = i + 1;
    v12 = n;
    p2 = p;
    v13 = (_ptr_crypto_internal_nistec_P256Point *)table;
  }
}
