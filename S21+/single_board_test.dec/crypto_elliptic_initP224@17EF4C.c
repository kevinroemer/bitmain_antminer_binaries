// crypto/elliptic.initP224
void __gostk crypto_elliptic_initP224()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_elliptic_CurveParams *p_crypto_elliptic_CurveParams; // r0
  math_big_Int *v4; // r1
  math_big_Int *v5; // r2
  math_big_Int *v6; // r3
  math_big_Int *v7; // r4
  math_big_Int *v8; // r5
  crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P224Point_ *v9; // r1
  char newPoint; // t1
  internal_abi_Type *typ; // [sp+4h] [bp-2Ch]
  internal_abi_Type *typa; // [sp+4h] [bp-2Ch]
  internal_abi_Type *typb; // [sp+4h] [bp-2Ch]
  internal_abi_Type *typc; // [sp+4h] [bp-2Ch]
  internal_abi_Type *typd; // [sp+4h] [bp-2Ch]
  interface__0 type; // [sp+4h] [bp-2Ch]
  interface__0 typf; // [sp+4h] [bp-2Ch]
  interface__0 typg; // [sp+4h] [bp-2Ch]
  interface__0 typh; // [sp+4h] [bp-2Ch]
  interface__0 typi; // [sp+4h] [bp-2Ch]
  string s; // [sp+8h] [bp-28h]
  string sa; // [sp+8h] [bp-28h]
  string sb; // [sp+8h] [bp-28h]
  string sc; // [sp+8h] [bp-28h]
  string sd; // [sp+8h] [bp-28h]
  retval_170C14 v26; // [sp+14h] [bp-1Ch]
  retval_170C14 v27; // [sp+14h] [bp-1Ch]
  retval_170C14 v28; // [sp+14h] [bp-1Ch]
  retval_170C14 v29; // [sp+14h] [bp-1Ch]
  retval_170C14 v30; // [sp+14h] [bp-1Ch]
  math_big_Int *v31; // [sp+20h] [bp-10h]
  math_big_Int *v32; // [sp+24h] [bp-Ch]
  math_big_Int *v33; // [sp+28h] [bp-8h]
  math_big_Int *r0; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  s.str = (uint8 *)"26959946667150639794667015087019630673557916260026308143510066298881";
  s.len = 68;
  v26 = math_big__ptr_Int_SetString((math_big_Int *)typ, s, 10);
  if ( !v26._r1 )
  {
LABEL_xF1C4:
    typi._type = (internal_abi_Type *)&RTYPE_string;
    typi.data = &sCryptoElliptic_63;
    runtime_gopanic(typi);
  }

  r0 = v26._r0;
  typa = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sa.str = (uint8 *)"26959946667150639794667015087019625940457807714424391721682722368061";
  sa.len = 68;
  v27 = math_big__ptr_Int_SetString((math_big_Int *)typa, sa, 10);
  if ( !v27._r1 )
  {
LABEL_xF1B0:
    typh._type = (internal_abi_Type *)&RTYPE_string;
    typh.data = &sCryptoElliptic_63;
    runtime_gopanic(typh);
    goto LABEL_xF1C4;
  }

  v33 = v27._r0;
  typb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sb.str = (uint8 *)"b4050a850c04b3abf54132565044b0b7d7bfd8ba270b39432355ffb4";
  sb.len = 56;
  v28 = math_big__ptr_Int_SetString((math_big_Int *)typb, sb, 16);
  if ( !v28._r1 )
  {
LABEL_xF19C:
    typg._type = (internal_abi_Type *)&RTYPE_string;
    typg.data = &sCryptoElliptic_63;
    runtime_gopanic(typg);
    goto LABEL_xF1B0;
  }

  v32 = v28._r0;
  typc = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sc.str = (uint8 *)"b70e0cbd6bb4bf7f321390b94a03c1d356c21122343280d6115c1d21";
  sc.len = 56;
  v29 = math_big__ptr_Int_SetString((math_big_Int *)typc, sc, 16);
  if ( !v29._r1 )
  {
LABEL_xF188:
    typf._type = (internal_abi_Type *)&RTYPE_string;
    typf.data = &sCryptoElliptic_63;
    runtime_gopanic(typf);
    goto LABEL_xF19C;
  }

  v31 = v29._r0;
  typd = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sd.str = (uint8 *)"bd376388b5f723fb4c22dfe6cd4375a05a07476444d5819985007e34";
  sd.len = 56;
  v30 = math_big__ptr_Int_SetString((math_big_Int *)typd, sd, 16);
  if ( !v30._r1 )
  {
    type._type = (internal_abi_Type *)&RTYPE_string;
    type.data = &sCryptoElliptic_63;
    runtime_gopanic(type);
    goto LABEL_xF188;
  }

  p_crypto_elliptic_CurveParams = (crypto_elliptic_CurveParams *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_elliptic_CurveParams);
  p_crypto_elliptic_CurveParams->Name.len = 5;
  p_crypto_elliptic_CurveParams->Name.str = (uint8 *)"P-224";
  p_crypto_elliptic_CurveParams->BitSize = 224;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier5();
    v4 = r0;
    *v0 = r0;
    v5 = v33;
    v0[1] = v33;
    v6 = v32;
    v0[2] = v32;
    v7 = v31;
    v0[3] = v31;
    v8 = v30._r0;
    v0[4] = v30._r0;
  }
  else
  {
    v4 = r0;
    v5 = v33;
    v6 = v32;
    v7 = v31;
    v8 = v30._r0;
  }

  p_crypto_elliptic_CurveParams->P = v4;
  p_crypto_elliptic_CurveParams->N = v5;
  p_crypto_elliptic_CurveParams->B = v6;
  p_crypto_elliptic_CurveParams->Gx = v7;
  p_crypto_elliptic_CurveParams->Gy = v8;
  v9 = crypto_elliptic_p224;
  newPoint = (char)crypto_elliptic_p224->newPoint;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_elliptic_CurveParams;
    v0[1] = v9->params;
  }

  v9->params = p_crypto_elliptic_CurveParams;
}
