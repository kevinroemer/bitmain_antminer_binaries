// crypto/internal/edwards25519.init
void __gostk crypto_internal_edwards25519_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_edwards25519_field_Element *v3; // r0
  crypto_internal_edwards25519_field_Element *r0; // r1
  crypto_internal_edwards25519_Point *p_crypto_internal_edwards25519_Point; // r0
  _BYTE *v6; // r1
  crypto_internal_edwards25519_Point_0 *v7; // r1
  crypto_internal_edwards25519_Point_0 *v8; // r1
  crypto_internal_edwards25519_field_Element *v9; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-40h]
  internal_abi_Type *typa; // [sp+4h] [bp-40h]
  _slice_uint8 x; // [sp+8h] [bp-3Ch]
  _slice_uint8 xa; // [sp+8h] [bp-3Ch]
  internal_abi_Type *xb; // [sp+8h] [bp-3Ch]
  _slice_uint8 xc; // [sp+8h] [bp-3Ch]
  crypto_internal_edwards25519_field_Element *xd; // [sp+8h] [bp-3Ch]
  _BYTE v17[32]; // [sp+20h] [bp-24h] BYREF
  crypto_internal_edwards25519_field_Element *p_crypto_internal_edwards25519_field_Element; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_internal_edwards25519_field_Element = (crypto_internal_edwards25519_field_Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_field_Element);
  ((void (*)(void))loc_8F084)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v3 = p_crypto_internal_edwards25519_field_Element;
    *v0 = p_crypto_internal_edwards25519_field_Element;
    v0[1] = crypto_internal_edwards25519_feOne;
  }
  else
  {
    v3 = p_crypto_internal_edwards25519_field_Element;
  }

  crypto_internal_edwards25519_feOne = v3;
  v17[0] = -93;
  v17[1] = 120;
  v17[2] = 89;
  v17[3] = 19;
  v17[4] = -54;
  v17[5] = 77;
  v17[6] = -21;
  v17[7] = 117;
  v17[8] = -85;
  v17[9] = -40;
  strcpy(&v17[10], "AAM\np");
  v17[16] = -104;
  v17[17] = -24;
  v17[18] = 121;
  v17[19] = 119;
  v17[20] = 121;
  v17[21] = 64;
  v17[22] = -57;
  v17[23] = -116;
  v17[24] = 115;
  v17[25] = -2;
  v17[26] = 111;
  v17[27] = 43;
  v17[28] = -18;
  v17[29] = 108;
  v17[30] = 3;
  v17[31] = 82;
  typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_field_Element);
  x.array = v17;
  *(_QWORD *)&x.len = 137438953504LL;
  r0 = crypto_internal_edwards25519_field__ptr_Element_SetBytes((crypto_internal_edwards25519_field_Element *)typ, x)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = r0;
    v0[1] = crypto_internal_edwards25519_d;
  }

  crypto_internal_edwards25519_d = r0;
  p_crypto_internal_edwards25519_Point = (crypto_internal_edwards25519_Point *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_Point);
  v6 = v17;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&v17[31] );

  v17[0] = 1;
  xa.array = v17;
  *(_QWORD *)&xa.len = 137438953504LL;
  v7 = crypto_internal_edwards25519__ptr_Point_SetBytes(
         (crypto_internal_edwards25519_Point_0 *)p_crypto_internal_edwards25519_Point,
         xa)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v7;
    v0[1] = crypto_internal_edwards25519_identity;
  }

  crypto_internal_edwards25519_identity = v7;
  xb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_Point);
  qmemcpy(v17, "Xfffffffffffffffffffffffffffffff", sizeof(v17));
  typa = xb;
  xc.array = v17;
  *(_QWORD *)&xc.len = 137438953504LL;
  v8 = crypto_internal_edwards25519__ptr_Point_SetBytes((crypto_internal_edwards25519_Point_0 *)typa, xc)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v8;
    v0[1] = crypto_internal_edwards25519_generator;
  }

  crypto_internal_edwards25519_generator = v8;
  xd = (crypto_internal_edwards25519_field_Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_field_Element);
  v9 = crypto_internal_edwards25519_field__ptr_Element_Add(
         xd,
         crypto_internal_edwards25519_d,
         crypto_internal_edwards25519_d);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v9;
    v0[1] = crypto_internal_edwards25519_d2;
  }

  crypto_internal_edwards25519_d2 = v9;
}
