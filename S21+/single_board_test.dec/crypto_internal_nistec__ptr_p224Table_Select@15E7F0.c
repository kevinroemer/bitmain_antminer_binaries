// crypto/internal/nistec.(*p224Table).Select
void __gostk crypto_internal_nistec__ptr_p224Table_Select(
        crypto_internal_nistec_p224Table *table,
        crypto_internal_nistec_P224Point *p,
        uint8 n)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  crypto_internal_nistec_P224Point *p2; // r4
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r2
  int v9; // r0
  int v10; // r0
  uint8 v11; // r3
  _ptr_crypto_internal_nistec_P224Point *v12; // r5
  unsigned __int8 v13; // r0
  int v14; // r11
  unsigned int v15; // r2
  interface__0 q; // [sp+4h] [bp-84h]
  uint8 i; // [sp+1Bh] [bp-6Dh]
  char v18; // [sp+1Ch] [bp-6Ch] BYREF
  _BYTE v19[4]; // [sp+3Ch] [bp-4Ch] BYREF
  int v20; // [sp+40h] [bp-48h]
  int v21; // [sp+44h] [bp-44h]
  int v22; // [sp+48h] [bp-40h]
  _BYTE v23[32]; // [sp+5Ch] [bp-2Ch] BYREF
  _BYTE *v24; // [sp+7Ch] [bp-Ch]
  _BYTE *v25; // [sp+80h] [bp-8h]
  char *v26; // [sp+84h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 16u )
  {
    q._type = (internal_abi_Type *)&RTYPE_string;
    q.data = (void *)&stru_376348;
    runtime_gopanic(q);
  }

  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v23);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v5, v19);
  v20 = -1;
  v21 = -1;
  v22 = -1;
  v6 = ((int (*)(void))loc_8ECB0)();
  v24 = v23;
  v25 = v19;
  v26 = &v18;
  p2 = p;
  x = p->x;
  v9 = ((int (__fastcall *)(int))loc_8F094)(v6);
  v10 = ((int (__fastcall *)(int, _BYTE *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v9, v25, p->y);
  ((void (__fastcall *)(int, char *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v10, v26, p->z);
  v12 = (_ptr_crypto_internal_nistec_P224Point *)table;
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
    crypto_internal_nistec__ptr_P224Point_Select(
      p2,
      v12[v15],
      p2,
      ((unsigned int)(unsigned __int8)(v13 ^ v11) - 1) >> 31);
    v13 = i + 1;
    v11 = n;
    p2 = p;
    v12 = (_ptr_crypto_internal_nistec_P224Point *)table;
  }
}
