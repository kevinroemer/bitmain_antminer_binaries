// crypto/internal/bigmod.(*Nat).montgomeryMul
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_montgomeryMul(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Nat *a,
        crypto_internal_bigmod_Nat *b,
        crypto_internal_bigmod_Modulus *m)
{
  int v4; // r10
  int v5; // r1
  crypto_internal_bigmod_Modulus *v6; // r3
  unsigned __int32 v7; // r1
  unsigned __int32 v8; // r2
  signed __int32 v9; // r6
  _DWORD *v10; // r8
  uint_0 *array; // r5
  signed __int32 v12; // r7
  crypto_internal_bigmod_Modulus *v13; // r3
  int v14; // r1
  unsigned int v15; // r2
  int v16; // r1
  unsigned int v17; // r2
  int v18; // r1
  unsigned int v19; // r2
  signed __int32 len; // r8
  unsigned int v21; // r9
  _BYTE *v22; // r12
  unsigned int v23; // lr
  uint v24; // r1
  crypto_internal_bigmod_Nat *v25; // r4
  uint_0 *v26; // r0
  signed __int32 v27; // r1
  crypto_internal_bigmod_Nat *v28; // r2
  signed __int32 v29; // r1
  int v30; // r0
  crypto_internal_bigmod_Nat *v31; // r0
  uint_0 *v32; // r0
  crypto_internal_bigmod_Nat *v33; // r2
  signed __int32 v34; // r2
  int v35; // r0
  crypto_internal_bigmod_Nat *v36; // r0
  uint_0 *v37; // r0
  crypto_internal_bigmod_Nat *v38; // r2
  signed __int32 v39; // r2
  int v40; // r0
  crypto_internal_bigmod_Nat *v41; // r0
  uint_0 *v42; // r0
  crypto_internal_bigmod_Nat *v43; // r2
  signed __int32 v44; // r2
  signed __int32 v45; // r2
  _slice_uint et; // [sp+4h] [bp-700h]
  _slice_uint eta; // [sp+4h] [bp-700h]
  internal_abi_Type *etb; // [sp+4h] [bp-700h]
  internal_abi_Type *etc; // [sp+4h] [bp-700h]
  internal_abi_Type *etd; // [sp+4h] [bp-700h]
  internal_abi_Type *ete; // [sp+4h] [bp-700h]
  internal_abi_Type *etf; // [sp+4h] [bp-700h]
  internal_abi_Type *etg; // [sp+4h] [bp-700h]
  internal_abi_Type *eth; // [sp+4h] [bp-700h]
  internal_abi_Type *eti; // [sp+4h] [bp-700h]
  int cap; // [sp+Ch] [bp-6F8h]
  int capa; // [sp+Ch] [bp-6F8h]
  int capb; // [sp+Ch] [bp-6F8h]
  unsigned int v59; // [sp+10h] [bp-6F4h]
  _BYTE *v60; // [sp+10h] [bp-6F4h]
  _slice_uint v61; // [sp+10h] [bp-6F4h]
  _slice_uint v62; // [sp+10h] [bp-6F4h]
  uint v63; // [sp+20h] [bp-6E4h]
  unsigned __int64 v64; // [sp+24h] [bp-6E0h]
  int v65; // [sp+2Ch] [bp-6D8h]
  int v66; // [sp+30h] [bp-6D4h]
  int v67; // [sp+34h] [bp-6D0h]
  int i; // [sp+38h] [bp-6CCh]
  uint c1; // [sp+48h] [bp-6BCh]
  unsigned int v70; // [sp+4Ch] [bp-6B8h]
  unsigned int v71; // [sp+50h] [bp-6B4h]
  unsigned int always; // [sp+54h] [bp-6B0h]
  unsigned __int32 v73; // [sp+58h] [bp-6ACh]
  signed __int32 T_len; // [sp+5Ch] [bp-6A8h]
  unsigned int v75; // [sp+60h] [bp-6A4h]
  unsigned int v76; // [sp+64h] [bp-6A0h]
  unsigned int v77; // [sp+68h] [bp-69Ch]
  unsigned __int32 v78; // [sp+6Ch] [bp-698h]
  _DWORD v79[64]; // [sp+70h] [bp-694h] BYREF
  char v80; // [sp+170h] [bp-594h] BYREF
  _DWORD v81[48]; // [sp+270h] [bp-494h] BYREF
  char v82; // [sp+330h] [bp-3D4h] BYREF
  _DWORD v83[32]; // [sp+3F0h] [bp-314h] BYREF
  char v84; // [sp+470h] [bp-294h] BYREF
  _BYTE v85[512]; // [sp+4F0h] [bp-214h] BYREF
  _slice_uint aLimbs_0; // [sp+6F0h] [bp-14h]
  _slice_uint z; // [sp+6FCh] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = m;
  v7 = m->nat->limbs.len;
  v8 = a->limbs.cap;
  v9 = m->nat->limbs.cap;
  if ( v8 < v7 )
  {
    runtime_panicSliceAcap();
  }

  v10 = (_DWORD *)b->limbs.cap;
  if ( (unsigned int)v10 < v7 )
  {
    v45 = b->limbs.cap;
    runtime_panicSliceAcap();
  }

  aLimbs_0.array = m->nat->limbs.array;
  array = a->limbs.array;
  aLimbs_0.len = (signed __int32)a->limbs.array;
  v12 = (signed __int32)b->limbs.array;
  z.len = (signed __int32)b->limbs.array;
  switch ( v7 )
  {
    case ' ':
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8EBD0)(0, v83);
      v14 = 0;
      v15 = 0;
      while ( 1 )
      {
        v71 = v15;
        if ( v14 >= 32 )
        {
          break;
        }

        v67 = v14;
        v40 = *(_DWORD *)(v12 + 4 * v14);
        z.array = &v83[v14];
        crypto_internal_bigmod_addMulVVW1024();
        capb = m->m0inv * v83[v67];
        crypto_internal_bigmod_addMulVVW1024();
        v14 = v67 + 1;
        v83[v67 + 32] = v71 + 2 * v59;
        v15 = (2LL * v59 + (unsigned __int64)v71) >> 32;
        v13 = m;
        v12 = z.len;
      }

      v41 = x;
      if ( x->limbs.cap < 32 )
      {
        v42 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 32, 32);
        v43 = x;
        x->limbs.len = 32;
        x->limbs.cap = 32;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v10 = v42;
          v10[1] = v43->limbs.array;
        }

        v43->limbs.array = v42;
        v41 = v43;
        v15 = v71;
        v13 = m;
      }
      else
      {
        if ( x->limbs.len )
        {
          eth = (internal_abi_Type *)x->limbs.array;
          runtime_memclrNoHeapPointers();
          v41 = x;
          v15 = v71;
          v13 = m;
        }

        if ( v41->limbs.cap < 32u )
        {
          v44 = v41->limbs.cap;
          runtime_panicSliceAcap();
        }

        v41->limbs.len = 32;
      }

      v41->limbs.len;
      if ( (char *)v41->limbs.array != &v84 )
      {
        eti = (internal_abi_Type *)v41->limbs.array;
        runtime_memmove();
        v41 = x;
        v15 = v71;
        v13 = m;
      }

      crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(v41, v15, v13);
      break;

    case '0':
      memset(v81, 0, 124);
      v16 = 0;
      v17 = 0;
      while ( 1 )
      {
        v70 = v17;
        if ( v16 >= 48 )
        {
          break;
        }

        v66 = v16;
        v35 = *(_DWORD *)(v12 + 4 * v16);
        z.array = &v81[v16];
        crypto_internal_bigmod_addMulVVW1536();
        capa = m->m0inv * v81[v66];
        crypto_internal_bigmod_addMulVVW1536();
        v16 = v66 + 1;
        v81[v66 + 48] = v70 + 2 * v59;
        v17 = (2LL * v59 + (unsigned __int64)v70) >> 32;
        v6 = m;
        v12 = z.len;
      }

      v36 = x;
      if ( x->limbs.cap < 48 )
      {
        v37 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 48, 48);
        v38 = x;
        x->limbs.len = 48;
        x->limbs.cap = 48;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v10 = v37;
          v10[1] = v38->limbs.array;
        }

        v38->limbs.array = v37;
        v36 = v38;
        v17 = v70;
        v6 = m;
      }
      else
      {
        if ( x->limbs.len )
        {
          etf = (internal_abi_Type *)x->limbs.array;
          runtime_memclrNoHeapPointers();
          v36 = x;
          v17 = v70;
          v6 = m;
        }

        if ( v36->limbs.cap < 48u )
        {
          v39 = v36->limbs.cap;
          runtime_panicSliceAcap();
        }

        v36->limbs.len = 48;
      }

      v36->limbs.len;
      if ( (char *)v36->limbs.array != &v82 )
      {
        etg = (internal_abi_Type *)v36->limbs.array;
        runtime_memmove();
        v36 = x;
        v17 = v70;
        v6 = m;
      }

      crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(v36, v17, v6);
      break;

    case '@':
      memset(v79, 0, 252);
      v18 = 0;
      v19 = 0;
      while ( 1 )
      {
        v76 = v19;
        if ( v18 >= 64 )
        {
          break;
        }

        v65 = v18;
        v30 = *(_DWORD *)(v12 + 4 * v18);
        z.array = &v79[v18];
        crypto_internal_bigmod_addMulVVW2048();
        cap = m->m0inv * v79[v65];
        crypto_internal_bigmod_addMulVVW2048();
        v18 = v65 + 1;
        v79[v65 + 64] = v76 + 2 * v59;
        v19 = (2LL * v59 + (unsigned __int64)v76) >> 32;
        v6 = m;
        v12 = z.len;
      }

      v31 = x;
      if ( x->limbs.cap < 64 )
      {
        v32 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 64, 64);
        v33 = x;
        x->limbs.len = 64;
        x->limbs.cap = 64;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v10 = v32;
          v10[1] = v33->limbs.array;
        }

        v33->limbs.array = v32;
        v31 = v33;
        v19 = v76;
        v6 = m;
      }
      else
      {
        if ( x->limbs.len )
        {
          etd = (internal_abi_Type *)x->limbs.array;
          runtime_memclrNoHeapPointers();
          v31 = x;
          v19 = v76;
          v6 = m;
        }

        if ( v31->limbs.cap < 64u )
        {
          v34 = v31->limbs.cap;
          runtime_panicSliceAcap();
        }

        v31->limbs.len = 64;
      }

      v31->limbs.len;
      if ( (char *)v31->limbs.array != &v80 )
      {
        ete = (internal_abi_Type *)v31->limbs.array;
        runtime_memmove();
        v31 = x;
        v19 = v76;
        v6 = m;
      }

      crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(v31, v19, v6);
      break;

    default:
      v73 = v8;
      v64 = __PAIR64__(v9, v7);
      len = v7;
      memset(v85, 0, 252);
      T_len = 2 * len;
      if ( 2 * len > 128 )
      {
        v60 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 0, 2 * len);
        v8 = v73;
        v6 = m;
        array = (uint_0 *)aLimbs_0.len;
        v12 = z.len;
        len = v64;
        v21 = T_len;
        v22 = v60;
      }
      else
      {
        v21 = 128;
        v22 = v85;
      }

      if ( v21 < 2 * len )
      {
        runtime_panicSliceAcap();
      }

      v75 = v21;
      aLimbs_0.cap = (signed __int32)v22;
      v23 = 0;
      always = 0;
      while ( (int)v23 < len )
      {
        if ( v23 + len >= 2 * len )
        {
          runtime_panicIndex();
        }

        v24 = *(_DWORD *)(v12 + 4 * v23);
        if ( v23 > v23 + len )
        {
          runtime_panicSliceB();
        }

        i = v23;
        v78 = v23 + len;
        v77 = v21 - v23;
        z.array = (uint_0 *)&v22[((int)(v23 - v21) >> 31) & (4 * v23)];
        *(_QWORD *)&et.array = __PAIR64__(len, (unsigned int)z.array);
        et.cap = v21 - v23;
        v61.array = array;
        *(_QWORD *)&v61.len = __PAIR64__(v8, len);
        c1 = crypto_internal_bigmod_addMulVVW(et, v61, v24);
        eta.array = z.array;
        *(_QWORD *)&eta.len = __PAIR64__(v77, v64);
        v62.array = aLimbs_0.array;
        *(_QWORD *)&v62.len = v64;
        v63 = crypto_internal_bigmod_addMulVVW(eta, v62, m->m0inv * *(_DWORD *)(aLimbs_0.cap + 4 * i));
        v23 = i + 1;
        v22 = (_BYTE *)aLimbs_0.cap;
        *(_DWORD *)(aLimbs_0.cap + 4 * v78) = always + v63 + c1;
        v8 = v73;
        v6 = m;
        array = (uint_0 *)aLimbs_0.len;
        v12 = z.len;
        len = v64;
        v21 = v75;
        always = __CFADD__(always, v63 + c1) + ((v63 + (unsigned __int64)c1) >> 32);
      }

      v25 = x;
      if ( x->limbs.cap < len )
      {
        v26 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, len, len);
        v27 = v64;
        v28 = x;
        x->limbs.len = v64;
        x->limbs.cap = v64;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)len = v26;
          *(_DWORD *)(len + 4) = v28->limbs.array;
        }

        v28->limbs.array = v26;
        v6 = m;
        v25 = v28;
        len = v27;
        v21 = v75;
        v22 = (_BYTE *)aLimbs_0.cap;
      }
      else
      {
        if ( x->limbs.len )
        {
          etb = (internal_abi_Type *)x->limbs.array;
          runtime_memclrNoHeapPointers();
          v6 = m;
          v25 = x;
          len = v64;
          v21 = v75;
          v22 = (_BYTE *)aLimbs_0.cap;
        }

        if ( v25->limbs.cap < (unsigned int)len )
        {
          runtime_panicSliceAcap();
        }

        v25->limbs.len = len;
      }

      if ( len > (unsigned int)(2 * len) )
      {
        runtime_panicSliceB();
      }

      if ( v25->limbs.len <= len )
      {
        v29 = v25->limbs.len;
      }

      if ( v25->limbs.array != (uint_0 *)&v22[((int)(len - v21) >> 31) & (4 * len)] )
      {
        etc = (internal_abi_Type *)v25->limbs.array;
        runtime_memmove();
        v6 = m;
        v25 = x;
      }

      crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(v25, always, v6);
      break;
  }

  return x;
}
