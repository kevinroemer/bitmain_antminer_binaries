// crypto/internal/nistec.(*P521Point).ScalarBaseMult.(*P521Point).generatorTable.func1
void __gostk crypto_internal_nistec__ptr_P521Point_ScalarBaseMult__ptr_P521Point_generatorTable_func1()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  _132_crypto_internal_nistec_p521Table *p__132_crypto_internal_nistec_p521Table; // r1
  int k; // r1
  char v5; // t1
  _ptr_crypto_internal_nistec_P521Point *v6; // r0
  int m; // r0
  int v8; // r11
  char v9; // t1
  _ptr_crypto_internal_nistec_P521Point *v10; // r0
  int v11; // r1
  crypto_internal_nistec_P521Point *typ; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P521Point *typa; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P521Point *typb; // [sp+4h] [bp-1Ch]
  crypto_internal_nistec_P521Point *p2; // [sp+Ch] [bp-14h]
  crypto_internal_nistec_P521Point *v16; // [sp+10h] [bp-10h]
  int j; // [sp+14h] [bp-Ch]
  int i; // [sp+18h] [bp-8h]
  crypto_internal_nistec_P521Point *base; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__132_crypto_internal_nistec_p521Table = (_132_crypto_internal_nistec_p521Table *)runtime_newobject((internal_abi_Type *)&RTYPE__132_crypto_internal_nistec_p521Table);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p__132_crypto_internal_nistec_p521Table;
    v0[1] = crypto_internal_nistec_p521GeneratorTable;
  }

  crypto_internal_nistec_p521GeneratorTable = p__132_crypto_internal_nistec_p521Table;
  typ = crypto_internal_nistec_NewP521Point();
  base = crypto_internal_nistec__ptr_P521Point_SetGenerator(typ);
  for ( k = 0; k < 132; k = i + 1 )
  {
    i = k;
    typa = crypto_internal_nistec_NewP521Point();
    p2 = crypto_internal_nistec__ptr_P521Point_Set(typa, base);
    v5 = *(_BYTE *)crypto_internal_nistec_p521GeneratorTable;
    v6 = (*crypto_internal_nistec_p521GeneratorTable)[i];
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
      typb = crypto_internal_nistec_NewP521Point();
      v8 = *(char *)crypto_internal_nistec_p521GeneratorTable;
      v16 = crypto_internal_nistec__ptr_P521Point_Add(
              typb,
              (*crypto_internal_nistec_p521GeneratorTable)[i - 1][j + 14],
              base);
      v9 = *(_BYTE *)crypto_internal_nistec_p521GeneratorTable;
      v10 = (*crypto_internal_nistec_p521GeneratorTable)[i];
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

    crypto_internal_nistec__ptr_P521Point_Double(base, base);
    crypto_internal_nistec__ptr_P521Point_Double(base, base);
    crypto_internal_nistec__ptr_P521Point_Double(base, base);
    crypto_internal_nistec__ptr_P521Point_Double(base, base);
  }
}
