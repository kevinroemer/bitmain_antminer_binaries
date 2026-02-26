// crypto/internal/bigmod.(*Nat).Exp
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_Exp(
        crypto_internal_bigmod_Nat *out,
        crypto_internal_bigmod_Nat *x,
        _slice_uint8 e,
        crypto_internal_bigmod_Modulus *m)
{
  uint_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r3
  int v8; // r3
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  crypto_internal_bigmod_Nat *v21; // r5
  crypto_internal_bigmod_Nat *v22; // r6
  signed __int32 v23; // r1
  uint_0 *v24; // r0
  crypto_internal_bigmod_Nat *v25; // r2
  signed __int32 v26; // r2
  int n; // r0
  crypto_internal_bigmod_Modulus *v28; // r3
  int v29; // r1
  crypto_internal_bigmod_Nat *v30; // r4
  uint_0 *v31; // r0
  crypto_internal_bigmod_Nat *v32; // r2
  crypto_internal_bigmod_Modulus *v33; // r2
  int v34; // r3
  signed __int32 v35; // r1
  uint_0 *v36; // r2
  crypto_internal_bigmod_Nat *v37; // r3
  signed __int32 v38; // r4
  uint8 *array; // r5
  signed __int32 ii; // r1
  signed __int32 v41; // r7
  int v42; // r1
  int v43; // r2
  uint v44; // r0
  int jj; // r2
  signed __int32 v46; // r1
  uint_0 *v47; // r3
  uint_0 *v48; // r4
  signed __int32 mm; // r5
  crypto_internal_bigmod_Nat *v50; // r0
  signed __int32 v51; // r1
  uint_0 *v52; // r3
  uint_0 *v53; // r0
  signed __int32 kk; // r4
  internal_abi_Type *eta; // [sp+4h] [bp-1144h]
  internal_abi_Type *etb; // [sp+4h] [bp-1144h]
  internal_abi_Type *et; // [sp+4h] [bp-1144h]
  interface__0 etc; // [sp+4h] [bp-1144h]
  uint_0 *len; // [sp+8h] [bp-1140h]
  unsigned int cap; // [sp+Ch] [bp-113Ch]
  unsigned int capa; // [sp+Ch] [bp-113Ch]
  crypto_internal_bigmod_Modulus *v62; // [sp+10h] [bp-1138h]
  uint8 b; // [sp+1Bh] [bp-112Dh]
  signed __int32 v64; // [sp+1Ch] [bp-112Ch]
  uint k; // [sp+20h] [bp-1128h]
  int j; // [sp+24h] [bp-1124h]
  int v67; // [sp+28h] [bp-1120h]
  int i; // [sp+2Ch] [bp-111Ch]
  int v69; // [sp+30h] [bp-1118h]
  int v70; // [sp+34h] [bp-1114h]
  _BYTE *v71; // [sp+38h] [bp-1110h]
  signed __int32 v72; // [sp+38h] [bp-1110h]
  signed __int32 v73; // [sp+38h] [bp-1110h]
  _DWORD v74[2]; // [sp+3Ch] [bp-110Ch]
  _BYTE v75[256]; // [sp+44h] [bp-1104h] BYREF
  char v76; // [sp+144h] [bp-1004h] BYREF
  char v77; // [sp+244h] [bp-F04h] BYREF
  char v78; // [sp+344h] [bp-E04h] BYREF
  int v79; // [sp+444h] [bp-D04h] BYREF
  int v80; // [sp+544h] [bp-C04h] BYREF
  int v81; // [sp+644h] [bp-B04h] BYREF
  int v82; // [sp+744h] [bp-A04h] BYREF
  int v83; // [sp+844h] [bp-904h] BYREF
  int v84; // [sp+944h] [bp-804h] BYREF
  int v85; // [sp+A44h] [bp-704h] BYREF
  int v86; // [sp+B44h] [bp-604h] BYREF
  int v87; // [sp+C44h] [bp-504h] BYREF
  int v88; // [sp+D44h] [bp-404h] BYREF
  int v89; // [sp+E44h] [bp-304h] BYREF
  _BYTE v90[256]; // [sp+F44h] [bp-204h] BYREF
  crypto_internal_bigmod_Nat *v91; // [sp+1044h] [bp-104h]
  crypto_internal_bigmod_Nat *table[15]; // [sp+1048h] [bp-100h]
  crypto_internal_bigmod_Modulus *v93; // [sp+1084h] [bp-C4h]
  crypto_internal_bigmod_Nat v94; // [sp+1088h] [bp-C0h] BYREF
  _DWORD v95[3]; // [sp+1094h] [bp-B4h] BYREF
  _DWORD v96[3]; // [sp+10A0h] [bp-A8h] BYREF
  _DWORD v97[3]; // [sp+10ACh] [bp-9Ch] BYREF
  _DWORD v98[3]; // [sp+10B8h] [bp-90h] BYREF
  _DWORD v99[3]; // [sp+10C4h] [bp-84h] BYREF
  _DWORD v100[3]; // [sp+10D0h] [bp-78h] BYREF
  _DWORD v101[3]; // [sp+10DCh] [bp-6Ch] BYREF
  _DWORD v102[3]; // [sp+10E8h] [bp-60h] BYREF
  _DWORD v103[3]; // [sp+10F4h] [bp-54h] BYREF
  _DWORD v104[3]; // [sp+1100h] [bp-48h] BYREF
  _DWORD v105[3]; // [sp+110Ch] [bp-3Ch] BYREF
  _DWORD v106[3]; // [sp+1118h] [bp-30h] BYREF
  _DWORD v107[3]; // [sp+1124h] [bp-24h] BYREF
  _DWORD v108[3]; // [sp+1130h] [bp-18h] BYREF
  _BYTE *v109; // [sp+113Ch] [bp-Ch] BYREF
  int v110; // [sp+1140h] [bp-8h]
  int v111; // [sp+1144h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v90);
  v110 = 0;
  v111 = 64;
  v109 = v90;
  ((void (*)(void))loc_8EBD0)();
  v108[1] = v7;
  v108[2] = 64;
  v108[0] = &v89;
  ((void (*)(void))loc_8EBD0)();
  v107[1] = v8;
  v107[2] = 64;
  v107[0] = &v88;
  ((void (*)(void))loc_8EBD0)();
  v106[1] = v9;
  v106[2] = 64;
  v106[0] = &v87;
  ((void (*)(void))loc_8EBD0)();
  v105[1] = v10;
  v105[2] = 64;
  v105[0] = &v86;
  ((void (*)(void))loc_8EBD0)();
  v104[1] = v11;
  v104[2] = 64;
  v104[0] = &v85;
  ((void (*)(void))loc_8EBD0)();
  v103[1] = v12;
  v103[2] = 64;
  v103[0] = &v84;
  ((void (*)(void))loc_8EBD0)();
  v102[1] = v13;
  v102[2] = 64;
  v102[0] = &v83;
  ((void (*)(void))loc_8EBD0)();
  v101[1] = v14;
  v101[2] = 64;
  v101[0] = &v82;
  ((void (*)(void))loc_8EBD0)();
  v100[1] = v15;
  v100[2] = 64;
  v100[0] = &v81;
  ((void (*)(void))loc_8EBD0)();
  v99[1] = v16;
  v99[2] = 64;
  v99[0] = &v80;
  ((void (*)(void))loc_8EBD0)();
  v98[1] = v17;
  v98[2] = 64;
  v98[0] = &v79;
  ((void (*)(void))loc_8EBD0)();
  v97[1] = v18;
  v97[2] = 64;
  v97[0] = &v78;
  ((void (*)(void))loc_8EBD0)();
  v96[1] = v19;
  v96[2] = 64;
  v96[0] = &v77;
  ((void (*)(void))loc_8EBD0)();
  v95[1] = v20;
  v95[2] = 64;
  v95[0] = &v76;
  table[0] = (crypto_internal_bigmod_Nat *)&v109;
  table[1] = (crypto_internal_bigmod_Nat *)v108;
  table[2] = (crypto_internal_bigmod_Nat *)v107;
  table[3] = (crypto_internal_bigmod_Nat *)v106;
  table[4] = (crypto_internal_bigmod_Nat *)v105;
  table[5] = (crypto_internal_bigmod_Nat *)v104;
  table[6] = (crypto_internal_bigmod_Nat *)v103;
  table[7] = (crypto_internal_bigmod_Nat *)v102;
  table[8] = (crypto_internal_bigmod_Nat *)v101;
  table[9] = (crypto_internal_bigmod_Nat *)v100;
  table[10] = (crypto_internal_bigmod_Nat *)v99;
  table[11] = (crypto_internal_bigmod_Nat *)v98;
  table[12] = (crypto_internal_bigmod_Nat *)v97;
  table[13] = (crypto_internal_bigmod_Nat *)v96;
  table[14] = (crypto_internal_bigmod_Nat *)v95;
  v21 = (crypto_internal_bigmod_Nat *)&v109;
  v91 = (crypto_internal_bigmod_Nat *)&v109;
  v22 = x;
  v23 = x->limbs.len;
  v71 = (_BYTE *)v23;
  if ( v111 < v23 )
  {
    v24 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, v23, v23);
    v25 = v91;
    v91->limbs.len = (signed __int32)v71;
    v25->limbs.cap = (signed __int32)v71;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v24;
      v4[1] = v25->limbs.array;
    }

    v25->limbs.array = v24;
    v21 = v25;
    v22 = x;
  }
  else
  {
    if ( v110 )
    {
      runtime_memclrNoHeapPointers();
      v23 = (signed __int32)v71;
      v21 = v91;
      v22 = x;
    }

    if ( v21->limbs.cap < (unsigned int)v23 )
    {
      runtime_panicSliceAcap();
    }

    v21->limbs.len = v23;
  }

  if ( v21->limbs.len <= v22->limbs.len )
  {
    v26 = v21->limbs.len;
  }

  if ( v21->limbs.array != v22->limbs.array )
  {
    eta = (internal_abi_Type *)v21->limbs.array;
    runtime_memmove();
    v21 = v91;
  }

  crypto_internal_bigmod__ptr_Nat_montgomeryMul(v21, v21, m->rr, m);
  for ( n = 1; n < 15; n = i + 1 )
  {
    i = n;
    crypto_internal_bigmod__ptr_Nat_montgomeryMul(table[n], table[n - 1], table[0], m);
  }

  v28 = m;
  v29 = m->nat->limbs.len;
  v72 = v29;
  v30 = out;
  if ( out->limbs.cap < v29 )
  {
    v31 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, v29, v29);
    v32 = out;
    out->limbs.len = v72;
    out->limbs.cap = v72;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v31;
      v4[1] = v32->limbs.array;
    }

    v32->limbs.array = v31;
    v28 = m;
    v30 = v32;
  }
  else
  {
    if ( out->limbs.len )
    {
      etb = (internal_abi_Type *)out->limbs.array;
      runtime_memclrNoHeapPointers();
      v29 = v72;
      v28 = m;
      v30 = out;
    }

    if ( v30->limbs.cap < (unsigned int)v29 )
    {
      runtime_panicSliceAcap();
    }

    v30->limbs.len = v29;
  }

  if ( !v30->limbs.len )
  {
LABEL_x6A64:
    runtime_panicIndex();
  }

  *v30->limbs.array = 1;
  crypto_internal_bigmod__ptr_Nat_montgomeryMul(v30, v30, v28->rr, v28);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v75);
  v94.limbs.len = 0;
  v94.limbs.cap = 64;
  v94.limbs.array = (uint_0 *)v75;
  v33 = m;
  v34 = m->nat->limbs.len;
  if ( v34 < 0 )
  {
    etc._type = (internal_abi_Type *)&RTYPE_string;
    etc.data = (void *)&stru_376150;
    runtime_gopanic(etc);
    goto LABEL_x6A64;
  }

  v64 = m->nat->limbs.len;
  if ( v34 > 64 )
  {
    v62 = (crypto_internal_bigmod_Modulus *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, v34, v34);
    v35 = v64;
    v36 = (uint_0 *)v62;
    if ( (crypto_internal_bigmod_Modulus *)v94.limbs.array != v62 )
    {
      v93 = v62;
      et = (internal_abi_Type *)v62;
      len = v94.limbs.array;
      runtime_memmove();
      v35 = v64;
      v36 = (uint_0 *)v93;
    }

    v94.limbs.len = v35;
    v94.limbs.cap = v35;
    v94.limbs.array = v36;
    v33 = m;
  }
  else
  {
    if ( v34 )
    {
      et = (internal_abi_Type *)v75;
      len = (uint_0 *)(4 * v34);
      runtime_memclrNoHeapPointers();
      v33 = m;
      v34 = v64;
    }

    if ( v94.limbs.cap < (unsigned int)v34 )
    {
      runtime_panicSliceAcap();
    }

    v94.limbs.len = v34;
  }

  v37 = out;
  v38 = e.len;
  array = e.array;
  for ( ii = 0; v38 > ii; ii = v41 + 1 )
  {
    v73 = ii;
    b = array[ii];
    v41 = ii;
    ((void (__gostk *)(internal_abi_Type *, uint_0 *))loc_8ECC8)(et, len);
    v74[0] = 4;
    v42 = 0;
    while ( v42 < 2 )
    {
      v70 = v42;
      j = v74[v42];
      crypto_internal_bigmod__ptr_Nat_montgomeryMul(v37, v37, v37, v33);
      crypto_internal_bigmod__ptr_Nat_montgomeryMul(out, out, out, m);
      crypto_internal_bigmod__ptr_Nat_montgomeryMul(out, out, out, m);
      crypto_internal_bigmod__ptr_Nat_montgomeryMul(out, out, out, m);
      if ( j < 0 )
      {
        runtime_panicshift();
      }

      v43 = b >> j;
      if ( (unsigned int)j >= 256 )
      {
        LOBYTE(v43) = 0;
      }

      v44 = v43 & 0xF;
      k = v44;
      for ( jj = 0; jj < 15; jj = v69 )
      {
        v67 = jj;
        v69 = jj + 1;
        capa = crypto_internal_bigmod_ctEq(v44, jj + 1);
        v50 = table[v67];
        v51 = v94.limbs.len;
        if ( v50->limbs.cap < (unsigned __int32)v94.limbs.len )
        {
          runtime_panicSliceAcap();
        }

        v52 = v94.limbs.array;
        v53 = v50->limbs.array;
        for ( kk = 0; kk < v51; ++kk )
        {
          v52[kk] ^= -capa & (v53[kk] ^ v52[kk]);
        }

        v44 = k;
      }

      crypto_internal_bigmod__ptr_Nat_montgomeryMul(&v94, out, &v94, m);
      cap = crypto_internal_bigmod_ctEq(k, 0);
      v46 = out->limbs.len;
      if ( v94.limbs.cap < (unsigned int)v46 )
      {
        runtime_panicSliceAcap();
      }

      v47 = out->limbs.array;
      v48 = v94.limbs.array;
      for ( mm = 0; mm < v46; ++mm )
      {
        v47[mm] ^= -(cap ^ 1) & (v48[mm] ^ v47[mm]);
      }

      v42 = v70 + 1;
      v33 = m;
      v37 = out;
      v38 = e.len;
      array = e.array;
      v41 = v73;
    }
  }

  return crypto_internal_bigmod__ptr_Nat_montgomeryReduction(v37, v33);
}
