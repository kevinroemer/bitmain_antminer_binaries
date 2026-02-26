// crypto/internal/nistec.(*p384Table).Select
void __gostk crypto_internal_nistec__ptr_p384Table_Select(
        crypto_internal_nistec_p384Table *table,
        crypto_internal_nistec_P384Point *p,
        uint8 n)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  crypto_internal_nistec_P384Point *p2; // r4
  _ptr_crypto_internal_nistec_fiat_P384Element x; // r2
  int v10; // r0
  int v11; // r0
  uint8 v12; // r3
  _ptr_crypto_internal_nistec_P384Point *v13; // r5
  unsigned __int8 v14; // r0
  int v15; // r11
  unsigned int v16; // r2
  interface__0 q; // [sp+4h] [bp-B4h]
  uint8 i; // [sp+1Bh] [bp-9Dh]
  char v19; // [sp+1Ch] [bp-9Ch] BYREF
  _DWORD v20[12]; // [sp+4Ch] [bp-6Ch] BYREF
  _BYTE v21[48]; // [sp+7Ch] [bp-3Ch] BYREF
  _BYTE *v22; // [sp+ACh] [bp-Ch]
  _DWORD *v23; // [sp+B0h] [bp-8h]
  char *v24; // [sp+B4h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 16u )
  {
    q._type = (internal_abi_Type *)&RTYPE_string;
    q.data = (void *)&stru_376358;
    runtime_gopanic(q);
  }

  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v21);
  v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v5, v20);
  v20[0] = 1;
  v20[1] = -1;
  v20[2] = -1;
  v20[4] = 1;
  v20[5] = v6;
  v20[6] = v6;
  v20[7] = v6;
  v20[8] = v6;
  v20[9] = v6;
  v20[10] = v6;
  v20[11] = v6;
  v7 = ((int (*)(void))loc_8ECA0)();
  v22 = v21;
  v23 = v20;
  v24 = &v19;
  p2 = p;
  x = p->x;
  v10 = ((int (__fastcall *)(int))loc_8F074)(v7);
  v11 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v10, v23, p->y);
  ((void (__fastcall *)(int, char *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v11, v24, p->z);
  v13 = (_ptr_crypto_internal_nistec_P384Point *)table;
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
    crypto_internal_nistec__ptr_P384Point_Select(
      p2,
      v13[v16],
      p2,
      ((unsigned int)(unsigned __int8)(v14 ^ v12) - 1) >> 31);
    v14 = i + 1;
    v12 = n;
    p2 = p;
    v13 = (_ptr_crypto_internal_nistec_P384Point *)table;
  }
}
