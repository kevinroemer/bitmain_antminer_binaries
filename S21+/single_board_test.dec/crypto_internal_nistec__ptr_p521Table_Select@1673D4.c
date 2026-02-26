// crypto/internal/nistec.(*p521Table).Select
void __gostk crypto_internal_nistec__ptr_p521Table_Select(
        crypto_internal_nistec_p521Table *table,
        crypto_internal_nistec_P521Point *p,
        uint8 n)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  crypto_internal_nistec_P521Point *p2; // r4
  _ptr_crypto_internal_nistec_fiat_P521Element x; // r2
  int v9; // r0
  int v10; // r0
  uint8 v11; // r3
  _ptr_crypto_internal_nistec_P521Point *v12; // r5
  unsigned __int8 v13; // r0
  int v14; // r11
  unsigned int v15; // r2
  interface__0 q; // [sp+4h] [bp-FCh]
  uint8 i; // [sp+1Bh] [bp-E5h]
  char v18; // [sp+1Ch] [bp-E4h] BYREF
  _BYTE v19[4]; // [sp+64h] [bp-9Ch] BYREF
  int v20; // [sp+68h] [bp-98h]
  _BYTE v21[72]; // [sp+ACh] [bp-54h] BYREF
  _BYTE *v22; // [sp+F4h] [bp-Ch]
  _BYTE *v23; // [sp+F8h] [bp-8h]
  char *v24; // [sp+FCh] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 16u )
  {
    q._type = (internal_abi_Type *)&RTYPE_string;
    q.data = &stru_376358.z;
    runtime_gopanic(q);
  }

  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8EC88)(0, v21);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v5, v19);
  v20 = 8388608;
  v6 = ((int (*)(void))loc_8EC88)();
  v22 = v21;
  v23 = v19;
  v24 = &v18;
  p2 = p;
  x = p->x;
  v9 = ((int (__fastcall *)(int))loc_8F044)(v6);
  v10 = ((int (__fastcall *)(int, _BYTE *, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(v9, v23, p->y);
  ((void (__fastcall *)(int, char *, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(v10, v24, p->z);
  v12 = (_ptr_crypto_internal_nistec_P521Point *)table;
  v13 = 1;
  while ( v13 < 16u )
  {
    v15 = (unsigned __int8)(v13 - 1);
    if ( v15 >= 15 )
    {
      runtime_panicIndex();
    }

    i = v13;
    v14 = *(char *)v12;
    crypto_internal_nistec__ptr_P521Point_Select(
      p2,
      v12[v15],
      p2,
      ((unsigned int)(unsigned __int8)(v13 ^ v11) - 1) >> 31);
    v13 = i + 1;
    v11 = n;
    p2 = p;
    v12 = (_ptr_crypto_internal_nistec_P521Point *)table;
  }
}
