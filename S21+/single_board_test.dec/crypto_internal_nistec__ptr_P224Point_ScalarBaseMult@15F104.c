// crypto/internal/nistec.(*P224Point).ScalarBaseMult
retval_15F104 __gostk crypto_internal_nistec__ptr_P224Point_ScalarBaseMult(
        crypto_internal_nistec_P224Point *p,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r3
  _ptr_crypto_internal_nistec_P224Point *v7; // r2
  _ptr_crypto_internal_nistec_P224Point *v8; // r4
  _ptr_crypto_internal_nistec_fiat_P224Element y; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element z; // r2
  uint8 *array; // r0
  int v12; // r1
  unsigned int v13; // r2
  int v14; // r11
  func f; // [sp+8h] [bp-F4h]
  uint8 byte; // [sp+17h] [bp-E5h]
  int tableIndex; // [sp+18h] [bp-E4h]
  int v18; // [sp+1Ch] [bp-E0h]
  char v19; // [sp+20h] [bp-DCh] BYREF
  _BYTE v20[4]; // [sp+40h] [bp-BCh] BYREF
  int v21; // [sp+44h] [bp-B8h]
  int v22; // [sp+48h] [bp-B4h]
  int v23; // [sp+4Ch] [bp-B0h]
  char v24; // [sp+60h] [bp-9Ch] BYREF
  char v25; // [sp+80h] [bp-7Ch] BYREF
  _BYTE v26[4]; // [sp+A0h] [bp-5Ch] BYREF
  int v27; // [sp+A4h] [bp-58h]
  int v28; // [sp+A8h] [bp-54h]
  int v29; // [sp+ACh] [bp-50h]
  _BYTE v30[32]; // [sp+C0h] [bp-3Ch] BYREF
  crypto_internal_nistec_p224Table (*tables)[56]; // [sp+E0h] [bp-1Ch]
  char *v32; // [sp+E4h] [bp-18h]
  _BYTE *v33; // [sp+E8h] [bp-14h]
  char *v34; // [sp+ECh] [bp-10h]
  crypto_internal_nistec_P224Point p2; // [sp+F0h] [bp-Ch] BYREF
  retval_15F104 result; // [sp+110h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( scalar.len == 28 )
  {
    sync__ptr_Once_Do(&crypto_internal_nistec_p224GeneratorTableOnce, (func)&off_323818);
    tables = crypto_internal_nistec_p224GeneratorTable;
    v4 = ((int (__fastcall *)(_DWORD, _BYTE *, _ptr_crypto_internal_nistec_P224Point *))loc_8ECB0)(
           0,
           v30,
           (_ptr_crypto_internal_nistec_P224Point *)crypto_internal_nistec_p224GeneratorTable);
    ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v4, v26);
    v27 = -1;
    v28 = -1;
    v29 = -1;
    ((void (*)(void))loc_8ECB0)();
    p2.x = (_ptr_crypto_internal_nistec_fiat_P224Element)v30;
    p2.y = (_ptr_crypto_internal_nistec_fiat_P224Element)v26;
    p2.z = (_ptr_crypto_internal_nistec_fiat_P224Element)&v25;
    v5 = ((int (*)(void))loc_8ECB0)();
    ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v5, v20);
    v21 = -1;
    v22 = -1;
    v23 = -1;
    ((void (*)(void))loc_8ECB0)();
    v32 = &v24;
    v33 = v20;
    v34 = &v19;
    x = p->x;
    v8 = v7;
    ((void (*)(void))loc_8F094)();
    y = p->y;
    ((void (*)(void))loc_8F094)();
    z = p->z;
    ((void (*)(void))loc_8F094)();
    array = scalar.array;
    v12 = 0;
    v13 = 55;
    while ( v12 < 28 )
    {
      if ( v13 >= 56 )
      {
        runtime_panicIndex();
      }

      v18 = v12;
      byte = array[v12];
      tableIndex = v13;
      v14 = *(char *)v8;
      crypto_internal_nistec__ptr_p224Table_Select((crypto_internal_nistec_p224Table *)&v8[15 * v13], &p2, byte >> 4);
      crypto_internal_nistec__ptr_P224Point_Add(p, p, &p2);
      if ( (unsigned int)(tableIndex - 1) >= 56 )
      {
        runtime_panicIndex();
      }

      crypto_internal_nistec__ptr_p224Table_Select(
        (crypto_internal_nistec_p224Table *)(*tables)[tableIndex - 1],
        &p2,
        byte & 0xF);
      crypto_internal_nistec__ptr_P224Point_Add(p, p, &p2);
      v12 = v18 + 1;
      v13 = tableIndex - 2;
      array = scalar.array;
      v8 = (_ptr_crypto_internal_nistec_P224Point *)tables;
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
