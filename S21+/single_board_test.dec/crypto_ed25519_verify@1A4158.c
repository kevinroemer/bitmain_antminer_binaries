// crypto/ed25519.verify
bool __gostk crypto_ed25519_verify(
        crypto_ed25519_PublicKey publicKey,
        _slice_uint8 message,
        _slice_uint8 sig,
        string domPrefix,
        string context)
{
  int v5; // r10
  int v6; // r1
  signed __int32 len; // r2
  unsigned int v8; // r2
  uint8 *str; // r0
  uint8 *v10; // r0
  char *v11; // r1
  unsigned int v12; // r2
  unsigned int v13; // r3
  signed __int32 v14; // r2
  crypto_internal_edwards25519_Point_0 *v15; // r2
  crypto_internal_edwards25519_Point_0 *v16; // r2
  uint8 *v17; // r1
  interface__0 v; // [sp+4h] [bp-37Ch]
  interface__0 va; // [sp+4h] [bp-37Ch]
  _slice_uint8 x; // [sp+8h] [bp-378h]
  _slice_uint8 xa; // [sp+8h] [bp-378h]
  _slice_uint8 xb; // [sp+8h] [bp-378h]
  _slice_uint8 xc; // [sp+8h] [bp-378h]
  _slice_uint8 xd; // [sp+8h] [bp-378h]
  _slice_uint8 xe; // [sp+8h] [bp-378h]
  _slice_uint8 xf; // [sp+8h] [bp-378h]
  _slice_uint8 xg; // [sp+8h] [bp-378h]
  _slice_uint8 xh; // [sp+8h] [bp-378h]
  string xi; // [sp+8h] [bp-378h]
  crypto_internal_edwards25519_Point_0 *x_4; // [sp+Ch] [bp-374h]
  void *x_4a; // [sp+Ch] [bp-374h]
  string x_8; // [sp+10h] [bp-370h]
  retval_19D0C8 v34; // [sp+14h] [bp-36Ch]
  _slice_uint8 v35; // [sp+14h] [bp-36Ch]
  retval_19E440 v36; // [sp+14h] [bp-36Ch]
  retval_19E6A0 v37; // [sp+14h] [bp-36Ch]
  string val; // [sp+18h] [bp-368h]
  uint8 buf[32]; // [sp+23h] [bp-35Dh] BYREF
  _BYTE v40[63]; // [sp+43h] [bp-33Dh] BYREF
  char v41; // [sp+82h] [bp-2FEh] BYREF
  char v42; // [sp+83h] [bp-2FDh] BYREF
  crypto_internal_edwards25519_Point_0 v43; // [sp+84h] [bp-2FCh] BYREF
  crypto_internal_edwards25519_Point_0 v44; // [sp+124h] [bp-25Ch] BYREF
  crypto_internal_edwards25519_Scalar v45; // [sp+1C4h] [bp-1BCh] BYREF
  crypto_internal_edwards25519_Scalar s; // [sp+1E4h] [bp-19Ch] BYREF
  crypto_sha512_digest d; // [sp+204h] [bp-17Ch] BYREF
  crypto_internal_edwards25519_Point_0 v48; // [sp+2D4h] [bp-ACh] BYREF
  crypto_internal_edwards25519_Scalar *k; // [sp+374h] [bp-Ch]
  crypto_internal_edwards25519_Scalar *S; // [sp+378h] [bp-8h]
  crypto_internal_edwards25519_Point_0 *A; // [sp+37Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  len = publicKey.len;
  if ( publicKey.len != 32 )
  {
LABEL_x4B8:
    x_8 = strconv_FormatInt(len, 10);
    xi.str = (uint8 *)"ed25519: bad public key length: ";
    xi.len = 32;
    val = runtime_concatstring2(nullptr, xi, x_8);
    x_4a = runtime_convTstring(val);
    va._type = (internal_abi_Type *)&RTYPE_string;
    va.data = x_4a;
    runtime_gopanic(va);
  }

  if ( sig.len != 64 || (sig.array[63] & 0xE0) != 0 )
  {
    return 0;
  }

  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Point_0 *))loc_8EC30)(0, &v48);
  x.array = publicKey.array;
  *(_QWORD *)&x.len = __PAIR64__(publicKey.cap, v8);
  v34 = crypto_internal_edwards25519__ptr_Point_SetBytes(&v48, x);
  if ( v34._r1.tab )
  {
    return 0;
  }

  A = v34._r0;
  ((void (__fastcall *)(_DWORD, crypto_sha512_digest *))loc_8EC00)(0, &d);
  d.function = 7;
  crypto_sha512__ptr_digest_Reset(&d);
  if ( domPrefix.len )
  {
    str = domPrefix.str;
    if ( !domPrefix.str )
    {
      str = (uint8 *)&internal_godebug_stderr;
    }

    *(_QWORD *)&xa.array = __PAIR64__(domPrefix.len, (unsigned int)str);
    xa.cap = domPrefix.len;
    crypto_sha512__ptr_digest_Write(&d, xa);
    v42 = context.len;
    xb.array = (uint8 *)&v42;
    *(_QWORD *)&xb.len = 4294967297LL;
    crypto_sha512__ptr_digest_Write(&d, xb);
    v10 = context.str;
    if ( !context.str )
    {
      v10 = (uint8 *)&internal_godebug_stderr;
    }

    *(_QWORD *)&xc.array = __PAIR64__(context.len, (unsigned int)v10);
    xc.cap = context.len;
    crypto_sha512__ptr_digest_Write(&d, xc);
  }

  *(_QWORD *)&xd.array = (unsigned int)sig.array | 0x2000000000LL;
  xd.cap = sig.cap;
  crypto_sha512__ptr_digest_Write(&d, xd);
  xe.array = publicKey.array;
  *(_QWORD *)&xe.len = __PAIR64__(publicKey.cap, 32);
  crypto_sha512__ptr_digest_Write(&d, xe);
  crypto_sha512__ptr_digest_Write(&d, message);
  v11 = v40;
  do
  {
    *v11++ = 0;
  }
  while ( (int)v11 <= (int)&v41 );

  xf.array = v40;
  *(_QWORD *)&xf.len = 274877906944LL;
  v35 = crypto_sha512__ptr_digest_Sum(&d, xf);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Scalar *, signed __int32, signed __int32))loc_8ECB0)(
    0,
    &s,
    v35.cap,
    v35.len);
  xg.array = v35.array;
  *(_QWORD *)&xg.len = __PAIR64__(v12, v13);
  v36 = crypto_internal_edwards25519__ptr_Scalar_SetUniformBytes(&s, xg);
  if ( v36._r1.tab )
  {
    v._type = (internal_abi_Type *)&RTYPE_string;
    v.data = &sEd25519Interna;
    runtime_gopanic(v);
    goto LABEL_x4B8;
  }

  k = v36._r0;
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Scalar *, signed __int32))loc_8ECB0)(0, &v45, sig.cap - 32);
  xh.array = sig.array + 32;
  xh.len = 32;
  xh.cap = v14;
  v37 = crypto_internal_edwards25519__ptr_Scalar_SetCanonicalBytes(&v45, xh);
  if ( v37._r1.tab )
  {
    return 0;
  }

  S = v37._r0;
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Point_0 *))loc_8EC30)(0, &v44);
  x_4 = crypto_internal_edwards25519__ptr_Point_Negate(&v44, A);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Point_0 *, crypto_internal_edwards25519_Point_0 *))loc_8EC30)(
    0,
    &v43,
    x_4);
  v16 = crypto_internal_edwards25519__ptr_Point_VarTimeDoubleScalarBaseMult(&v43, k, v15, S);
  v17 = buf;
  do
  {
    *v17++ = 0;
  }
  while ( (int)v17 <= (int)&buf[31] );

  if ( crypto_internal_edwards25519__ptr_Point_bytes(v16, (uint8 (*)[32])buf).len != 32 )
  {
    return 0;
  }

  runtime_memequal();
  return 32;
}
