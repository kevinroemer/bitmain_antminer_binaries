// crypto/internal/nistec.(*P521Point).ScalarBaseMult
retval_167D30 __gostk crypto_internal_nistec__ptr_P521Point_ScalarBaseMult(
        crypto_internal_nistec_P521Point *p,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  _ptr_crypto_internal_nistec_fiat_P521Element x; // r3
  _ptr_crypto_internal_nistec_P521Point *v7; // r2
  _ptr_crypto_internal_nistec_P521Point *v8; // r4
  _ptr_crypto_internal_nistec_fiat_P521Element y; // r2
  _ptr_crypto_internal_nistec_fiat_P521Element z; // r2
  uint8 *array; // r0
  int v12; // r1
  unsigned int v13; // r2
  int v14; // r11
  func f; // [sp+8h] [bp-1E4h]
  uint8 byte; // [sp+17h] [bp-1D5h]
  int tableIndex; // [sp+18h] [bp-1D4h]
  int v18; // [sp+1Ch] [bp-1D0h]
  char v19; // [sp+20h] [bp-1CCh] BYREF
  _BYTE v20[4]; // [sp+68h] [bp-184h] BYREF
  int v21; // [sp+6Ch] [bp-180h]
  char v22; // [sp+B0h] [bp-13Ch] BYREF
  char v23; // [sp+F8h] [bp-F4h] BYREF
  _BYTE v24[4]; // [sp+140h] [bp-ACh] BYREF
  int v25; // [sp+144h] [bp-A8h]
  _BYTE v26[72]; // [sp+188h] [bp-64h] BYREF
  crypto_internal_nistec_p521Table (*tables)[132]; // [sp+1D0h] [bp-1Ch]
  char *v28; // [sp+1D4h] [bp-18h]
  _BYTE *v29; // [sp+1D8h] [bp-14h]
  char *v30; // [sp+1DCh] [bp-10h]
  crypto_internal_nistec_P521Point p2; // [sp+1E0h] [bp-Ch] BYREF
  retval_167D30 result; // [sp+200h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( scalar.len == 66 )
  {
    sync__ptr_Once_Do(&crypto_internal_nistec_p521GeneratorTableOnce, (func)&off_323854);
    tables = crypto_internal_nistec_p521GeneratorTable;
    v4 = ((int (__fastcall *)(_DWORD, _BYTE *, _ptr_crypto_internal_nistec_P521Point *))loc_8EC88)(
           0,
           v26,
           (_ptr_crypto_internal_nistec_P521Point *)crypto_internal_nistec_p521GeneratorTable);
    ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v4, v24);
    v25 = 8388608;
    ((void (*)(void))loc_8EC88)();
    p2.x = (_ptr_crypto_internal_nistec_fiat_P521Element)v26;
    p2.y = (_ptr_crypto_internal_nistec_fiat_P521Element)v24;
    p2.z = (_ptr_crypto_internal_nistec_fiat_P521Element)&v23;
    v5 = ((int (*)(void))loc_8EC88)();
    ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v5, v20);
    v21 = 8388608;
    ((void (*)(void))loc_8EC88)();
    v28 = &v22;
    v29 = v20;
    v30 = &v19;
    x = p->x;
    v8 = v7;
    ((void (*)(void))loc_8F044)();
    y = p->y;
    ((void (*)(void))loc_8F044)();
    z = p->z;
    ((void (*)(void))loc_8F044)();
    array = scalar.array;
    v12 = 0;
    v13 = 131;
    while ( v12 < 66 )
    {
      if ( v13 >= 132 )
      {
        runtime_panicIndex();
      }

      v18 = v12;
      byte = array[v12];
      tableIndex = v13;
      v14 = *(char *)v8;
      crypto_internal_nistec__ptr_p521Table_Select((crypto_internal_nistec_p521Table *)&v8[15 * v13], &p2, byte >> 4);
      crypto_internal_nistec__ptr_P521Point_Add(p, p, &p2);
      if ( (unsigned int)(tableIndex - 1) >= 132 )
      {
        runtime_panicIndex();
      }

      crypto_internal_nistec__ptr_p521Table_Select(
        (crypto_internal_nistec_p521Table *)(*tables)[tableIndex - 1],
        &p2,
        byte & 0xF);
      crypto_internal_nistec__ptr_P521Point_Add(p, p, &p2);
      v12 = v18 + 1;
      v13 = tableIndex - 2;
      array = scalar.array;
      v8 = (_ptr_crypto_internal_nistec_P521Point *)tables;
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
