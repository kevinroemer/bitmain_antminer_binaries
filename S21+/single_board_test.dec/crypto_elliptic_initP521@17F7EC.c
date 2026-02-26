// crypto/elliptic.initP521
void __gostk crypto_elliptic_initP521()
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
  crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P521Point_ *v9; // r1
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
  s.str = (uint8 *)"68647976601306097149819007990813932172694353001433054093944634591855431833976560521225596406614545549"
                   "77296311391480858037121987999716643812574028291115057151";
  s.len = 157;
  v26 = math_big__ptr_Int_SetString((math_big_Int *)typ, s, 10);
  if ( !v26._r1 )
  {
LABEL_xFA64:
    typi._type = (internal_abi_Type *)&RTYPE_string;
    typi.data = &sCryptoElliptic_63;
    runtime_gopanic(typi);
  }

  r0 = v26._r0;
  typa = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sa.str = (uint8 *)"6864797660130609714981900799081393217269435300143305409394463459185543183397655394245057746333217197"
                    "532963996371363321113864768612440380340372808892707005449";
  sa.len = 157;
  v27 = math_big__ptr_Int_SetString((math_big_Int *)typa, sa, 10);
  if ( !v27._r1 )
  {
LABEL_xFA50:
    typh._type = (internal_abi_Type *)&RTYPE_string;
    typh.data = &sCryptoElliptic_63;
    runtime_gopanic(typh);
    goto LABEL_xFA64;
  }

  v33 = v27._r0;
  typb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sb.str = (uint8 *)"0051953eb9618e1c9a1f929a21a0b68540eea2da725b99b315f3b8b489918ef109e156193951ec7e937b1652c0bd3bb1bf07"
                    "3573df883d2c34f1ef451fd46b503f00";
  sb.len = 132;
  v28 = math_big__ptr_Int_SetString((math_big_Int *)typb, sb, 16);
  if ( !v28._r1 )
  {
LABEL_xFA3C:
    typg._type = (internal_abi_Type *)&RTYPE_string;
    typg.data = &sCryptoElliptic_63;
    runtime_gopanic(typg);
    goto LABEL_xFA50;
  }

  v32 = v28._r0;
  typc = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sc.str = (uint8 *)"00c6858e06b70404e9cd9e3ecb662395b4429c648139053fb521f828af606b4d3dbaa14b5e77efe75928fe1dc127a2ffa8de"
                    "3348b3c1856a429bf97e7e31c2e5bd66";
  sc.len = 132;
  v29 = math_big__ptr_Int_SetString((math_big_Int *)typc, sc, 16);
  if ( !v29._r1 )
  {
LABEL_xFA28:
    typf._type = (internal_abi_Type *)&RTYPE_string;
    typf.data = &sCryptoElliptic_63;
    runtime_gopanic(typf);
    goto LABEL_xFA3C;
  }

  v31 = v29._r0;
  typd = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sd.str = (uint8 *)"011839296a789a3bc0045c8a5fb42c7d1bd998f54449579b446817afbd17273e662c97ee72995ef42640c550b9013fad0761"
                    "353c7086a272c24088be94769fd16650";
  sd.len = 132;
  v30 = math_big__ptr_Int_SetString((math_big_Int *)typd, sd, 16);
  if ( !v30._r1 )
  {
    type._type = (internal_abi_Type *)&RTYPE_string;
    type.data = &sCryptoElliptic_63;
    runtime_gopanic(type);
    goto LABEL_xFA28;
  }

  p_crypto_elliptic_CurveParams = (crypto_elliptic_CurveParams *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_elliptic_CurveParams);
  p_crypto_elliptic_CurveParams->Name.len = 5;
  p_crypto_elliptic_CurveParams->Name.str = (uint8 *)"P-521";
  p_crypto_elliptic_CurveParams->BitSize = 521;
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
  v9 = crypto_elliptic_p521;
  newPoint = (char)crypto_elliptic_p521->newPoint;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_elliptic_CurveParams;
    v0[1] = v9->params;
  }

  v9->params = p_crypto_elliptic_CurveParams;
}
