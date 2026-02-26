// crypto/internal/nistec.(*P256Point).ScalarBaseMult
retval_161F6C __gostk crypto_internal_nistec__ptr_P256Point_ScalarBaseMult(
        crypto_internal_nistec_P256Point *p,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r3
  _ptr_crypto_internal_nistec_fiat_P256Element x; // r3
  _ptr_crypto_internal_nistec_P256Point *v10; // r2
  _ptr_crypto_internal_nistec_P256Point *v11; // r4
  _ptr_crypto_internal_nistec_fiat_P256Element y; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element z; // r2
  uint8 *array; // r0
  int v15; // r1
  unsigned int v16; // r2
  int v17; // r11
  func f; // [sp+8h] [bp-F4h]
  uint8 byte; // [sp+17h] [bp-E5h]
  int tableIndex; // [sp+18h] [bp-E4h]
  int v21; // [sp+1Ch] [bp-E0h]
  char v22; // [sp+20h] [bp-DCh] BYREF
  _DWORD v23[8]; // [sp+40h] [bp-BCh] BYREF
  char v24; // [sp+60h] [bp-9Ch] BYREF
  char v25; // [sp+80h] [bp-7Ch] BYREF
  _DWORD v26[8]; // [sp+A0h] [bp-5Ch] BYREF
  _BYTE v27[32]; // [sp+C0h] [bp-3Ch] BYREF
  crypto_internal_nistec_p256Table (*tables)[64]; // [sp+E0h] [bp-1Ch]
  char *v29; // [sp+E4h] [bp-18h]
  _DWORD *v30; // [sp+E8h] [bp-14h]
  char *v31; // [sp+ECh] [bp-10h]
  crypto_internal_nistec_P256Point p2; // [sp+F0h] [bp-Ch] BYREF
  retval_161F6C result; // [sp+110h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( scalar.len == 32 )
  {
    sync__ptr_Once_Do(&crypto_internal_nistec_p256GeneratorTableOnce, (func)&off_32382C);
    tables = crypto_internal_nistec_p256GeneratorTable;
    v4 = ((int (__fastcall *)(_DWORD, _BYTE *, _ptr_crypto_internal_nistec_P256Point *))loc_8ECB0)(
           0,
           v27,
           (_ptr_crypto_internal_nistec_P256Point *)crypto_internal_nistec_p256GeneratorTable);
    v5 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v4, v26);
    v26[0] = 1;
    memset(&v26[3], 255, 12);
    v26[6] = -2;
    v26[7] = v5;
    ((void (*)(void))loc_8ECB0)();
    p2.x = (_ptr_crypto_internal_nistec_fiat_P256Element)v27;
    p2.y = (_ptr_crypto_internal_nistec_fiat_P256Element)v26;
    p2.z = (_ptr_crypto_internal_nistec_fiat_P256Element)&v25;
    v6 = ((int (*)(void))loc_8ECB0)();
    v7 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v6, v23);
    v23[0] = 1;
    v23[3] = v8;
    v23[4] = v8;
    v23[5] = v8;
    v23[6] = -2;
    v23[7] = v7;
    ((void (*)(void))loc_8ECB0)();
    v29 = &v24;
    v30 = v23;
    v31 = &v22;
    x = p->x;
    v11 = v10;
    ((void (*)(void))loc_8F094)();
    y = p->y;
    ((void (*)(void))loc_8F094)();
    z = p->z;
    ((void (*)(void))loc_8F094)();
    array = scalar.array;
    v15 = 0;
    v16 = 63;
    while ( v15 < 32 )
    {
      if ( v16 >= 64 )
      {
        runtime_panicIndex();
      }

      v21 = v15;
      byte = array[v15];
      tableIndex = v16;
      v17 = *(char *)v11;
      crypto_internal_nistec__ptr_p256Table_Select((crypto_internal_nistec_p256Table *)&v11[15 * v16], &p2, byte >> 4);
      crypto_internal_nistec__ptr_P256Point_Add(p, p, &p2);
      if ( (unsigned int)(tableIndex - 1) >= 64 )
      {
        runtime_panicIndex();
      }

      crypto_internal_nistec__ptr_p256Table_Select(
        (crypto_internal_nistec_p256Table *)(*tables)[tableIndex - 1],
        &p2,
        byte & 0xF);
      crypto_internal_nistec__ptr_P256Point_Add(p, p, &p2);
      v15 = v21 + 1;
      v16 = tableIndex - 2;
      array = scalar.array;
      v11 = (_ptr_crypto_internal_nistec_P256Point *)tables;
    }

    result._r0 = p;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    f = (func)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    f[1] = (void (*)(void))21;
    *f = (void (*)(void))"invalid scalar length";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = f;
  }

  return result;
}
