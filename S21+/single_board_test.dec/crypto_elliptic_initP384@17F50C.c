// crypto/elliptic.initP384
void __gostk crypto_elliptic_initP384()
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
  crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P384Point_ *v9; // r1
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
  s.str = (uint8 *)"39402006196394479212279040100143613805079739270465446667948293404245721771496870329047266088258938001861606973112319";
  s.len = 116;
  v26 = math_big__ptr_Int_SetString((math_big_Int *)typ, s, 10);
  if ( !v26._r1 )
  {
LABEL_x784:
    typi._type = (internal_abi_Type *)&RTYPE_string;
    typi.data = &sCryptoElliptic_63;
    runtime_gopanic(typi);
  }

  r0 = v26._r0;
  typa = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sa.str = (uint8 *)"3940200619639447921227904010014361380507973927046544666794690527962765939911326356939895630815229491"
                    "3554433653942643";
  sa.len = 116;
  v27 = math_big__ptr_Int_SetString((math_big_Int *)typa, sa, 10);
  if ( !v27._r1 )
  {
LABEL_x770:
    typh._type = (internal_abi_Type *)&RTYPE_string;
    typh.data = &sCryptoElliptic_63;
    runtime_gopanic(typh);
    goto LABEL_x784;
  }

  v33 = v27._r0;
  typb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sb.str = (uint8 *)"b3312fa7e23ee7e4988e056be3f82d19181d9c6efe8141120314088f5013875ac656398d8a2ed19d2a85c8edd3ec2aef";
  sb.len = 96;
  v28 = math_big__ptr_Int_SetString((math_big_Int *)typb, sb, 16);
  if ( !v28._r1 )
  {
LABEL_x75C:
    typg._type = (internal_abi_Type *)&RTYPE_string;
    typg.data = &sCryptoElliptic_63;
    runtime_gopanic(typg);
    goto LABEL_x770;
  }

  v32 = v28._r0;
  typc = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sc.str = (uint8 *)"aa87ca22be8b05378eb1c71ef320ad746e1d3b628ba79b9859f741e082542a385502f25dbf55296c3a545e3872760ab7";
  sc.len = 96;
  v29 = math_big__ptr_Int_SetString((math_big_Int *)typc, sc, 16);
  if ( !v29._r1 )
  {
LABEL_x748:
    typf._type = (internal_abi_Type *)&RTYPE_string;
    typf.data = &sCryptoElliptic_63;
    runtime_gopanic(typf);
    goto LABEL_x75C;
  }

  v31 = v29._r0;
  typd = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sd.str = (uint8 *)"3617de4a96262c6f5d9e98bf9292dc29f8f41dbd289a147ce9da3113b5f0b8c00a60b1ce1d7e819d7a431d7c90ea0e5f";
  sd.len = 96;
  v30 = math_big__ptr_Int_SetString((math_big_Int *)typd, sd, 16);
  if ( !v30._r1 )
  {
    type._type = (internal_abi_Type *)&RTYPE_string;
    type.data = &sCryptoElliptic_63;
    runtime_gopanic(type);
    goto LABEL_x748;
  }

  p_crypto_elliptic_CurveParams = (crypto_elliptic_CurveParams *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_elliptic_CurveParams);
  p_crypto_elliptic_CurveParams->Name.len = 5;
  p_crypto_elliptic_CurveParams->Name.str = (uint8 *)"P-384";
  p_crypto_elliptic_CurveParams->BitSize = 384;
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
  v9 = crypto_elliptic_p384;
  newPoint = (char)crypto_elliptic_p384->newPoint;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_elliptic_CurveParams;
    v0[1] = v9->params;
  }

  v9->params = p_crypto_elliptic_CurveParams;
}
