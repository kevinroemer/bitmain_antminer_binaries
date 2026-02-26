// vendor/golang.org/x/net/idna.decode
retval_256154 __gostk vendor_golang_org_x_net_idna_decode(string encoded)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  int32 *array; // r0
  int v5; // r1
  unsigned int cap; // r2
  uint8 *str; // r3
  int v8; // r5
  int v9; // r6
  __int32 len; // r1
  int v11; // r2
  vendor_golang_org_x_net_idna_labelError *p_vendor_golang_org_x_net_idna_labelError; // r0
  uint8 *v13; // r1
  __int32 v14; // r3
  uint8 *v15; // r4
  int v16; // r5
  int32 v17; // r6
  int v18; // r7
  int v19; // r12
  int v20; // lr
  int32 v21; // r7
  int v22; // r7
  int v23; // r0
  int v24; // r2
  int v25; // r0
  unsigned int v26; // r7
  int v27; // r0
  int v28; // r1
  int v29; // r0
  int v30; // r2
  unsigned __int32 v31; // r0
  int32 v32; // r2
  unsigned __int32 v33; // r3
  int v34; // r4
  int32 *v35; // r1
  int32 v36; // r8
  uint8 v37; // r0
  int v38; // r0
  int v39; // r1
  int v40; // r9
  int v41; // r8
  int v42; // r2
  bool v43; // nf
  bool v44; // vf
  int v45; // r2
  int v46; // r4
  int v47; // r2
  unsigned __int32 r; // r7
  retval_7D5F8 v49; // kr10_8
  _slice_int32 s_4; // [sp+8h] [bp-6Ch]
  internal_abi_Type *et; // [sp+14h] [bp-60h]
  runtime_slice v52; // [sp+18h] [bp-5Ch]
  runtime_slice v53; // [sp+18h] [bp-5Ch]
  int pos; // [sp+2Ch] [bp-48h]
  int v55; // [sp+30h] [bp-44h]
  unsigned __int32 output_cap_0; // [sp+34h] [bp-40h]
  signed __int32 output_cap_0a; // [sp+34h] [bp-40h]
  int32 n; // [sp+38h] [bp-3Ch]
  unsigned __int32 na; // [sp+38h] [bp-3Ch]
  int v60; // [sp+3Ch] [bp-38h]
  int32 oldI; // [sp+40h] [bp-34h]
  int32 oldIa; // [sp+40h] [bp-34h]
  int v63; // [sp+44h] [bp-30h]
  int32 bias; // [sp+48h] [bp-2Ch]
  unsigned __int32 v65; // [sp+50h] [bp-24h]
  int v66; // [sp+60h] [bp-14h]
  int v67; // [sp+64h] [bp-10h]
  int32 x; // [sp+68h] [bp-Ch]
  unsigned __int32 xa; // [sp+68h] [bp-Ch]
  int32 *oldPtr; // [sp+6Ch] [bp-8h]
  int32 *oldPtra; // [sp+6Ch] [bp-8h]
  int32 *v72; // [sp+70h] [bp-4h]
  retval_256154 result; // [sp+80h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !encoded.len )
  {
    result._r0 = 0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    return result;
  }

  et = (internal_abi_Type *)strings_LastIndex(encoded, (string)(*(unsigned int *)asc_256980 | 0x100000000LL));
  if ( et )
  {
    if ( (internal_abi_Type *)encoded.len == (internal_abi_Type *)((char *)&et->Size_ + 1) )
    {
      result._r0 = (string)(*(_QWORD *)&encoded - 4294967296LL);
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    x = (int32)et;
    pos = (int)&et->Size_ + 1;
    array = (int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int32, 0, encoded.len);
    v5 = (int)et;
    if ( et == (internal_abi_Type *)-1 )
    {
      len = encoded.len;
      v11 = 0;
    }
    else
    {
      cap = encoded.len;
      if ( encoded.len < (unsigned int)et )
      {
        runtime_panicSliceAlen();
      }

      str = encoded.str;
      v8 = 0;
      v9 = 0;
      while ( v8 < v5 )
      {
        r = str[v8];
        if ( r >= 128 )
        {
          output_cap_0a = cap;
          oldPtra = array;
          v49 = runtime_decoderune((string)__PAIR64__(v5, (unsigned int)str), v8);
          v8 = v49.pos;
          r = v49.r;
          array = oldPtra;
          v5 = x;
          cap = output_cap_0a;
          str = encoded.str;
        }
        else
        {
          ++v8;
        }

        if ( cap < ++v9 )
        {
          v53 = runtime_growslice(array, v9, cap, 1, (internal_abi_Type *)&RTYPE_int32);
          array = (int32 *)v53.array;
          v9 = v53.len;
          cap = v53.cap;
          v5 = x;
          str = encoded.str;
        }

        array[v9 - 1] = r;
      }

      len = cap;
      v11 = v9;
    }

    v14 = encoded.len;
    v15 = encoded.str;
    v16 = pos;
    v17 = 0;
    v18 = 72;
    v1 = 128;
    while ( 2 )
    {
      if ( v14 <= v16 )
      {
        s_4.array = array;
        *(_QWORD *)&s_4.len = __PAIR64__(len, v11);
        result._r0 = runtime_slicerunetostring(nullptr, s_4);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      output_cap_0 = len;
      v55 = v11;
      oldPtr = array;
      n = v1;
      oldI = v17;
      v19 = 1;
      v20 = 36;
      while ( 1 )
      {
        if ( v14 == v16 )
        {
          p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            goto LABEL_x69D4;
          }

          v13 = encoded.str;
          goto LABEL_x69E0;
        }

        if ( v14 <= (unsigned int)v16 )
        {
          runtime_panicIndex();
        }

        v37 = v15[v16];
        if ( (unsigned __int8)(v37 - 48) > 9u )
        {
          if ( (unsigned __int8)(v37 - 65) > 25u )
          {
            if ( (unsigned __int8)(v37 - 97) > 25u )
            {
              v1 = n;
              v39 = 0;
              v38 = 0;
            }
            else
            {
              v38 = (unsigned __int8)(v37 - 97);
              v1 = n;
              v39 = 1;
            }
          }
          else
          {
            v38 = (unsigned __int8)(v37 - 65);
            v1 = n;
            v39 = 1;
          }
        }
        else
        {
          v38 = (unsigned __int8)(v37 - 22);
          v39 = 1;
        }

        if ( !v39 )
        {
          p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            goto LABEL_x69D4;
          }

          v13 = encoded.str;
          goto LABEL_x69E0;
        }

        v40 = v38 * v19;
        v41 = (unsigned __int64)(v19 * (__int64)v38) >> 32;
        v42 = (unsigned __int64)(2147483647LL - v17) >> 32;
        v44 = __OFSUB__(v41, v42);
        v43 = v41 - v42 < 0;
        LOBYTE(v42) = v41 == v42;
        v1 = !(v43 ^ v44 | (unsigned __int8)v42);
        if ( (unsigned __int8)v42 & (v38 * v19 > (unsigned int)(2147483647 - v17)) | v1 )
        {
          p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            goto LABEL_x69D4;
          }

          v13 = encoded.str;
          goto LABEL_x69E0;
        }

        v45 = v20 - v18;
        v46 = v17 + v40;
        if ( v20 > v18 )
        {
          if ( v20 >= v18 + 26 )
          {
            v45 = 26;
          }
        }
        else
        {
          v45 = 1;
        }

        ++v16;
        if ( v45 > v38 )
        {
          break;
        }

        v47 = 36 - v45;
        v1 = v47 * v19;
        if ( (unsigned int)(v47 * v19) > 2147483647 && (unsigned __int64)(v19 * (__int64)v47) >> 32 == 0
          || (int)((unsigned __int64)(v19 * (__int64)v47) >> 32) > 0 )
        {
          p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            goto LABEL_x69D4;
          }

          v13 = encoded.str;
          goto LABEL_x69E0;
        }

        v20 += 36;
        v19 *= v47;
        v17 += v40;
        v15 = encoded.str;
        v1 = n;
      }

      if ( v55 >= 1024 )
      {
        p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
        p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          goto LABEL_x69D4;
        }

        v13 = encoded.str;
      }
      else
      {
        v21 = v46 - oldI;
        if ( oldI )
        {
          v22 = v21 / 2;
        }
        else
        {
          v22 = v21 / 700;
        }

        if ( v55 == -1 )
        {
          runtime_panicdivide();
        }

        xa = v55 + 1;
        runtime_udiv();
        v24 = v22 + (v23 ^ ((v22 ^ (v55 + 1)) >> 31)) - ((v22 ^ (v55 + 1)) >> 31);
        v25 = 0;
        while ( v24 > 455 )
        {
          v24 = (int)((unsigned __int64)(3926827243LL * v24) >> 32) >> 5;
          v25 += 36;
        }

        if ( v24 == -38 )
        {
          runtime_panicdivide();
        }

        v67 = 9 * v24;
        v63 = v24;
        v60 = v25;
        v26 = v55 + 1;
        runtime_udiv();
        na = (v27 ^ ((int)(xa ^ v46) >> 31)) - ((int)(xa ^ v46) >> 31) + n;
        v66 = v28 ^ (v46 >> 31);
        v1 = (v63 + 38) ^ (4 * v67);
        runtime_udiv();
        v30 = (v29 ^ (v1 >> 31)) - (v1 >> 31);
        v31 = v66 - (v46 >> 31);
        v32 = v30 + v60;
        v33 = na;
        if ( na <= 1114111 )
        {
          bias = v32;
          oldIa = v66 - (v46 >> 31);
          v34 = output_cap_0;
          if ( output_cap_0 < xa )
          {
            v52 = runtime_growslice(oldPtr, xa, output_cap_0, 1, (internal_abi_Type *)&RTYPE_int32);
            v33 = na;
            v26 = v52.len;
            v34 = v52.cap;
            v35 = (int32 *)v52.array;
            v31 = oldIa;
          }
          else
          {
            v35 = oldPtr;
          }

          v35[v26 - 1] = 0;
          v36 = v31 + 1;
          if ( v26 < v31 + 1 )
          {
            runtime_panicSliceB();
          }

          if ( v26 < v31 )
          {
            runtime_panicSliceB();
          }

          if ( (char *)v35 + (((int)(v31 - v34) >> 31) & (4 * v31)) != (char *)v35
                                                                     + (((int)(1 - (v34 - v31)) >> 31) & (4 * v36)) )
          {
            v72 = v35;
            v65 = v31 + 1;
            runtime_memmove();
            v31 = oldIa;
            v35 = v72;
            v33 = na;
            v36 = v65;
          }

          v35[v31] = v33;
          v14 = encoded.len;
          v17 = v36;
          v11 = v26;
          array = v35;
          v1 = na;
          v18 = bias;
          len = v34;
          v15 = encoded.str;
          continue;
        }

        p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
        p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          goto LABEL_x69D4;
        }

        v13 = encoded.str;
      }

      break;
    }
  }
  else
  {
    p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
    p_vendor_golang_org_x_net_idna_labelError->label.len = encoded.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
LABEL_x69D4:
      runtime_gcWriteBarrier1();
      v13 = encoded.str;
      *(_DWORD *)v1 = encoded.str;
    }
    else
    {
      v13 = encoded.str;
    }
  }

LABEL_x69E0:
  p_vendor_golang_org_x_net_idna_labelError->label.str = v13;
  p_vendor_golang_org_x_net_idna_labelError->code_.len = 2;
  p_vendor_golang_org_x_net_idna_labelError->code_.str = (uint8 *)"A3";
  result._r0 = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_vendor_golang_org_x_net_idna_labelError;
  return result;
}
