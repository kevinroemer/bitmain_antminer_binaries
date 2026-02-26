// crypto/ecdsa.precomputeParams[go.shape.*uint8]
void __gostk crypto_ecdsa_precomputeParams_go_shape__ptr_uint8_(
        crypto_ecdsa_precomputeParams_go_shape__ptr_uint8_::_param0 c,
        crypto_elliptic_Curve_0 curve)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_elliptic_CurveParams *v5; // r0
  internal_abi_ITab *tab; // r2
  uint32 v7; // r1
  signed __int32 len; // r1
  uint8 *array; // r2
  signed __int32 cap; // r3
  internal_abi_ITab *v11; // r0
  uint8 *v12; // r2
  internal_abi_ITab *v13; // r3
  _slice_uint8 x; // [sp+8h] [bp-34h]
  int curve_4; // [sp+14h] [bp-28h] BYREF
  crypto_elliptic_CurveParams *params; // [sp+18h] [bp-24h]
  math_big_Int y; // [sp+1Ch] [bp-20h] BYREF
  math_big_Int z; // [sp+2Ch] [bp-10h] BYREF
  uint8 *curve_data; // [sp+4Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (crypto_elliptic_CurveParams *)(*((int (__gostk **)(uint8 *))curve.data + 6))(curve_data);
  tab = curve.tab;
  curve.tab->Type = (_ptr_internal_abi_Type)curve.data;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = (uint32)curve_data;
    *v2 = curve_data;
    v2[1] = (uint8 *)tab->Hash;
  }
  else
  {
    v7 = (uint32)curve_data;
  }

  params = v5;
  tab->Hash = v7;
  x = (_slice_uint8)crypto_internal_bigmod_NewModulusFromBig(v5->N);
  len = x.len;
  array = x.array;
  cap = x.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v11 = curve.tab;
    v2[1] = (uint8 *)curve.tab->Fun[0];
  }
  else
  {
    v11 = curve.tab;
  }

  v11->Fun[0] = (uintptr)array;
  if ( len )
  {
    runtime_gopanic((interface__0)__PAIR64__(cap, *(_DWORD *)(len + 4)));
  }

  z.neg = 0;
  memset(&z.abs, 0, sizeof(z.abs));
  curve_4 = 2;
  y.neg = 0;
  y.abs.len = 1;
  y.abs.cap = 1;
  y.abs.array = (math_big_Word *)&curve_4;
  x.cap = (signed __int32)math_big__ptr_Int_Sub(&z, params->N, &y);
  x = math_big__ptr_Int_Bytes((math_big_Int *)x.cap);
  v12 = x.array;
  v13 = curve.tab;
  curve.tab[1].Type = (_ptr_internal_abi_Type)x.len;
  curve.tab[1].Hash = x.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v12;
    v2[1] = (uint8 *)v13[1].Inter;
  }

  v13[1].Inter = (_ptr_internal_abi_InterfaceType)v12;
}
