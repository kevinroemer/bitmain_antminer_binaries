// crypto/internal/nistec.(*P384Point).ScalarBaseMult.(*P384Point).generatorTable.func1
void __gostk crypto_internal_nistec__ptr_P384Point_ScalarBaseMult__ptr_P384Point_generatorTable_func1()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  _96_crypto_internal_nistec_p384Table *p__96_crypto_internal_nistec_p384Table; // r1
  int k; // r1
  char v5; // t1
  _ptr_crypto_internal_nistec_P384Point *v6; // r0
  int m; // r0
  int v8; // r11
  char v9; // t1
  _ptr_crypto_internal_nistec_P384Point *v10; // r0
  int v11; // r1
  crypto_internal_nistec_P384Point *typ; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P384Point *typa; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P384Point *typb; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P384Point *p2; // [sp+Ch] [bp-14h]
  crypto_internal_nistec_P384Point *v16; // [sp+10h] [bp-10h]
  int j; // [sp+14h] [bp-Ch]
  int i; // [sp+18h] [bp-8h]
  crypto_internal_nistec_P384Point *base; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__96_crypto_internal_nistec_p384Table = (_96_crypto_internal_nistec_p384Table *)runtime_newobject((internal_abi_Type *)&RTYPE__96_crypto_internal_nistec_p384Table);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p__96_crypto_internal_nistec_p384Table;
    v0[1] = crypto_internal_nistec_p384GeneratorTable;
  }

  crypto_internal_nistec_p384GeneratorTable = p__96_crypto_internal_nistec_p384Table;
  typ = crypto_internal_nistec_NewP384Point();
  base = crypto_internal_nistec__ptr_P384Point_SetGenerator(typ);
  for ( k = 0; k < 96; k = i + 1 )
  {
    i = k;
    typa = crypto_internal_nistec_NewP384Point();
    p2 = crypto_internal_nistec__ptr_P384Point_Set(typa, base);
    v5 = *(_BYTE *)crypto_internal_nistec_p384GeneratorTable;
    v6 = (*crypto_internal_nistec_p384GeneratorTable)[i];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = p2;
      v0[1] = *v6;
    }

    *v6 = p2;
    for ( m = 1; m < 15; m = v11 + 1 )
    {
      j = m;
      typb = crypto_internal_nistec_NewP384Point();
      v8 = *(char *)crypto_internal_nistec_p384GeneratorTable;
      v16 = crypto_internal_nistec__ptr_P384Point_Add(
              typb,
              (*crypto_internal_nistec_p384GeneratorTable)[i - 1][j + 14],
              base);
      v9 = *(_BYTE *)crypto_internal_nistec_p384GeneratorTable;
      v10 = (*crypto_internal_nistec_p384GeneratorTable)[i];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v0 = v16;
        v11 = j;
        v0[1] = v10[j];
      }
      else
      {
        v11 = j;
      }

      v10[v11] = v16;
    }

    crypto_internal_nistec__ptr_P384Point_Double(base, base);
    crypto_internal_nistec__ptr_P384Point_Double(base, base);
    crypto_internal_nistec__ptr_P384Point_Double(base, base);
    crypto_internal_nistec__ptr_P384Point_Double(base, base);
  }
}
