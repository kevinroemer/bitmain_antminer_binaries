// crypto/internal/nistec.(*P384Point).ScalarBaseMult
retval_164DA8 __gostk crypto_internal_nistec__ptr_P384Point_ScalarBaseMult(
        crypto_internal_nistec_P384Point *p,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r3
  _ptr_crypto_internal_nistec_fiat_P384Element x; // r3
  _ptr_crypto_internal_nistec_P384Point *v10; // r2
  _ptr_crypto_internal_nistec_P384Point *v11; // r4
  _ptr_crypto_internal_nistec_fiat_P384Element y; // r2
  _ptr_crypto_internal_nistec_fiat_P384Element z; // r2
  uint8 *array; // r0
  int v15; // r1
  unsigned int v16; // r2
  int v17; // r11
  func f; // [sp+8h] [bp-154h]
  uint8 byte; // [sp+17h] [bp-145h]
  int tableIndex; // [sp+18h] [bp-144h]
  int v21; // [sp+1Ch] [bp-140h]
  char v22; // [sp+20h] [bp-13Ch] BYREF
  _DWORD v23[12]; // [sp+50h] [bp-10Ch] BYREF
  char v24; // [sp+80h] [bp-DCh] BYREF
  char v25; // [sp+B0h] [bp-ACh] BYREF
  _DWORD v26[12]; // [sp+E0h] [bp-7Ch] BYREF
  _BYTE v27[48]; // [sp+110h] [bp-4Ch] BYREF
  crypto_internal_nistec_p384Table (*tables)[96]; // [sp+140h] [bp-1Ch]
  char *v29; // [sp+144h] [bp-18h]
  _DWORD *v30; // [sp+148h] [bp-14h]
  char *v31; // [sp+14Ch] [bp-10h]
  crypto_internal_nistec_P384Point p2; // [sp+150h] [bp-Ch] BYREF
  retval_164DA8 result; // [sp+170h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( scalar.len == 48 )
  {
    sync__ptr_Once_Do(&crypto_internal_nistec_p384GeneratorTableOnce, (func)&off_323840);
    tables = crypto_internal_nistec_p384GeneratorTable;
    v4 = ((int (__fastcall *)(_DWORD, _BYTE *, _ptr_crypto_internal_nistec_P384Point *))loc_8ECA0)(
           0,
           v27,
           (_ptr_crypto_internal_nistec_P384Point *)crypto_internal_nistec_p384GeneratorTable);
    v5 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v4, v26);
    v26[0] = 1;
    v26[1] = -1;
    v26[2] = -1;
    v26[4] = 1;
    v26[5] = v5;
    v26[6] = v5;
    v26[7] = v5;
    v26[8] = v5;
    v26[9] = v5;
    v26[10] = v5;
    v26[11] = v5;
    ((void (*)(void))loc_8ECA0)();
    p2.x = (_ptr_crypto_internal_nistec_fiat_P384Element)v27;
    p2.y = (_ptr_crypto_internal_nistec_fiat_P384Element)v26;
    p2.z = (_ptr_crypto_internal_nistec_fiat_P384Element)&v25;
    v6 = ((int (*)(void))loc_8ECA0)();
    v7 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v6, v23);
    v23[0] = 1;
    v23[1] = v8;
    v23[2] = v8;
    v23[4] = 1;
    v23[5] = v7;
    v23[6] = v7;
    v23[7] = v7;
    v23[8] = v7;
    v23[9] = v7;
    v23[10] = v7;
    v23[11] = v7;
    ((void (*)(void))loc_8ECA0)();
    v29 = &v24;
    v30 = v23;
    v31 = &v22;
    x = p->x;
    v11 = v10;
    ((void (*)(void))loc_8F074)();
    y = p->y;
    ((void (*)(void))loc_8F074)();
    z = p->z;
    ((void (*)(void))loc_8F074)();
    array = scalar.array;
    v15 = 0;
    v16 = 95;
    while ( v15 < 48 )
    {
      if ( v16 >= 96 )
      {
        runtime_panicIndex();
      }

      v21 = v15;
      byte = array[v15];
      tableIndex = v16;
      v17 = *(char *)v11;
      crypto_internal_nistec__ptr_p384Table_Select((crypto_internal_nistec_p384Table *)&v11[15 * v16], &p2, byte >> 4);
      crypto_internal_nistec__ptr_P384Point_Add(p, p, &p2);
      if ( (unsigned int)(tableIndex - 1) >= 96 )
      {
        runtime_panicIndex();
      }

      crypto_internal_nistec__ptr_p384Table_Select(
        (crypto_internal_nistec_p384Table *)(*tables)[tableIndex - 1],
        &p2,
        byte & 0xF);
      crypto_internal_nistec__ptr_P384Point_Add(p, p, &p2);
      v15 = v21 + 1;
      v16 = tableIndex - 2;
      array = scalar.array;
      v11 = (_ptr_crypto_internal_nistec_P384Point *)tables;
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
