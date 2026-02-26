// crypto/elliptic.initP256
void __gostk crypto_elliptic_initP256()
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
  crypto_elliptic_p256Curve *v9; // r1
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
  s.str = (uint8 *)"115792089210356248762697446949407573530086143415290314195533631308867097853951";
  s.len = 78;
  v26 = math_big__ptr_Int_SetString((math_big_Int *)typ, s, 10);
  if ( !v26._r1 )
  {
LABEL_x4A4:
    typi._type = (internal_abi_Type *)&RTYPE_string;
    typi.data = &sCryptoElliptic_63;
    runtime_gopanic(typi);
  }

  r0 = v26._r0;
  typa = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sa.str = (uint8 *)"115792089210356248762697446949407573529996955224135760342422259061068512044369";
  sa.len = 78;
  v27 = math_big__ptr_Int_SetString((math_big_Int *)typa, sa, 10);
  if ( !v27._r1 )
  {
LABEL_x490:
    typh._type = (internal_abi_Type *)&RTYPE_string;
    typh.data = &sCryptoElliptic_63;
    runtime_gopanic(typh);
    goto LABEL_x4A4;
  }

  v33 = v27._r0;
  typb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sb.str = (uint8 *)"5ac635d8aa3a93e7b3ebbd55769886bc651d06b0cc53b0f63bce3c3e27d2604b";
  sb.len = 64;
  v28 = math_big__ptr_Int_SetString((math_big_Int *)typb, sb, 16);
  if ( !v28._r1 )
  {
LABEL_x47C:
    typg._type = (internal_abi_Type *)&RTYPE_string;
    typg.data = &sCryptoElliptic_63;
    runtime_gopanic(typg);
    goto LABEL_x490;
  }

  v32 = v28._r0;
  typc = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sc.str = (uint8 *)"6b17d1f2e12c4247f8bce6e563a440f277037d812deb33a0f4a13945d898c296";
  sc.len = 64;
  v29 = math_big__ptr_Int_SetString((math_big_Int *)typc, sc, 16);
  if ( !v29._r1 )
  {
LABEL_x468:
    typf._type = (internal_abi_Type *)&RTYPE_string;
    typf.data = &sCryptoElliptic_63;
    runtime_gopanic(typf);
    goto LABEL_x47C;
  }

  v31 = v29._r0;
  typd = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  sd.str = (uint8 *)"4fe342e2fe1a7f9b8ee7eb4a7c0f9e162bce33576b315ececbb6406837bf51f5";
  sd.len = 64;
  v30 = math_big__ptr_Int_SetString((math_big_Int *)typd, sd, 16);
  if ( !v30._r1 )
  {
    type._type = (internal_abi_Type *)&RTYPE_string;
    type.data = &sCryptoElliptic_63;
    runtime_gopanic(type);
    goto LABEL_x468;
  }

  p_crypto_elliptic_CurveParams = (crypto_elliptic_CurveParams *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_elliptic_CurveParams);
  p_crypto_elliptic_CurveParams->Name.len = 5;
  p_crypto_elliptic_CurveParams->Name.str = (uint8 *)"P-256";
  p_crypto_elliptic_CurveParams->BitSize = 256;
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
  v9 = crypto_elliptic_p256;
  newPoint = (char)crypto_elliptic_p256->nistCurve.newPoint;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_elliptic_CurveParams;
    v0[1] = v9->nistCurve.params;
  }

  v9->nistCurve.params = p_crypto_elliptic_CurveParams;
}
