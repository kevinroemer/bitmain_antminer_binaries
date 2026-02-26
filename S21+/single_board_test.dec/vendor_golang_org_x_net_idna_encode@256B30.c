// vendor/golang.org/x/net/idna.encode
retval_256B30 __gostk vendor_golang_org_x_net_idna_encode(string prefix, string s)
{
  int v2; // r10
  int v3; // r1
  void *array; // r0
  uint8 *str; // r2
  __int32 v6; // r4
  unsigned int v7; // r5
  unsigned __int32 cap; // r3
  int pos; // r1
  int v10; // r6
  int32 v11; // r7
  retval_7D5F8 v12; // r8
  int v13; // r8
  int v14; // r9
  int v15; // r12
  int v16; // lr
  int32 v17; // r8
  unsigned int v18; // r4
  int v19; // r2
  int v20; // r8
  bool v21; // nf
  bool v22; // vf
  uint8 *v23; // r8
  int v24; // r2
  int32 v25; // r9
  int v26; // r1
  signed int r; // r1
  retval_7D5F8 v28; // kr10_8
  vendor_golang_org_x_net_idna_labelError *p_vendor_golang_org_x_net_idna_labelError; // r0
  uint8 *v30; // r1
  signed int v31; // lr
  retval_7D5F8 v32; // kr18_8
  int v33; // lr
  char v34; // r2
  int v35; // r9
  int v36; // r0
  int v37; // r2
  int v38; // r0
  int v39; // r8
  int v40; // r0
  int32 v41; // r9
  int v42; // r8
  int v43; // r4
  int v44; // r2
  int v45; // r0
  int v46; // r2
  int v47; // r1
  unsigned int v48; // r3
  char v49; // r3
  int v50; // r7
  _BYTE *v51; // r1
  interface__0 et; // [sp+4h] [bp-94h]
  interface__0 eta; // [sp+4h] [bp-94h]
  vendor_golang_org_x_net_idna_labelError *len; // [sp+8h] [bp-90h]
  uint8 *num; // [sp+10h] [bp-88h]
  runtime_slice v56; // [sp+18h] [bp-80h]
  runtime_slice v57; // [sp+18h] [bp-80h]
  runtime_slice v58; // [sp+18h] [bp-80h]
  runtime_slice v59; // [sp+18h] [bp-80h]
  char v60; // [sp+2Ah] [bp-6Eh]
  char v61; // [sp+2Bh] [bp-6Dh]
  int32 remaining; // [sp+2Ch] [bp-6Ch]
  signed __int32 output_len_0; // [sp+34h] [bp-64h]
  int oldCap; // [sp+38h] [bp-60h]
  int oldCapa; // [sp+38h] [bp-60h]
  int32 n; // [sp+3Ch] [bp-5Ch]
  int32 k; // [sp+40h] [bp-58h]
  int v68; // [sp+44h] [bp-54h]
  int32 q; // [sp+48h] [bp-50h]
  int32 qa; // [sp+48h] [bp-50h]
  int32 bias; // [sp+4Ch] [bp-4Ch]
  int32 h; // [sp+50h] [bp-48h]
  int v73; // [sp+54h] [bp-44h]
  int v74; // [sp+54h] [bp-44h]
  unsigned int v75; // [sp+5Ch] [bp-3Ch]
  int v76; // [sp+60h] [bp-38h]
  int v77; // [sp+64h] [bp-34h]
  unsigned __int32 v78; // [sp+6Ch] [bp-2Ch]
  int v79; // [sp+70h] [bp-28h]
  int v80; // [sp+74h] [bp-24h]
  int32 v81; // [sp+78h] [bp-20h]
  int32 m; // [sp+7Ch] [bp-1Ch]
  unsigned __int32 v83; // [sp+84h] [bp-14h]
  void *v84; // [sp+88h] [bp-10h]
  void *v85; // [sp+88h] [bp-10h]
  void *v86; // [sp+88h] [bp-10h]
  void *oldPtr; // [sp+8Ch] [bp-Ch]
  void *v88; // [sp+90h] [bp-8h]
  retval_256B30 result; // [sp+ACh] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, prefix.len, prefix.len + 2 * s.len + 1);
  array = num;
  if ( prefix.str != num )
  {
    runtime_memmove();
    array = num;
  }

  str = s.str;
  v6 = s.len;
  v7 = prefix.len;
  cap = prefix.len + 2 * s.len + 1;
  pos = 0;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    h = v10;
    if ( v6 <= pos )
    {
      break;
    }

    v12.r = str[pos];
    if ( v12.r >= 128u )
    {
      v83 = cap;
      v84 = array;
      v12 = runtime_decoderune((string)__PAIR64__(v6, (unsigned int)str), pos);
      array = v84;
      str = s.str;
      cap = v83;
      v6 = s.len;
    }
    else
    {
      v12.pos = pos + 1;
    }

    if ( v12.r >= 128 )
    {
      ++v11;
    }
    else
    {
      if ( cap < ++v7 )
      {
        v56 = runtime_growslice(array, v7, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v56.array;
        v7 = v56.len;
        cap = v56.cap;
        str = s.str;
        v6 = s.len;
      }

      *((_BYTE *)array + v7 - 1) = v12.r;
      ++v10;
    }

    pos = v12.pos;
  }

  if ( v10 > 0 )
  {
    if ( cap < ++v7 )
    {
      v57 = runtime_growslice(array, v7, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v57.array;
      v7 = v57.len;
      cap = v57.cap;
      str = s.str;
      v6 = s.len;
    }

    *((_BYTE *)array + v7 - 1) = 45;
  }

  v13 = 128;
  v14 = 0;
  v15 = 72;

LABEL_x6D24:
  if ( !v11 )
  {
    result._r0 = runtime_slicebytetostring(nullptr, (uint8 *)array, v7);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    return result;
  }

  remaining = v11;
  bias = v15;
  oldCap = cap;
  output_len_0 = v7;
  v85 = array;
  n = v13;
  v68 = v10;
  q = v14;
  m = 2147483647;
  v16 = 0;
  while ( v6 > v16 )
  {
    r = str[v16];
    if ( (unsigned int)r >= 128 )
    {
      v28 = runtime_decoderune((string)__PAIR64__(v6, (unsigned int)str), v16);
      v16 = v28.pos;
      r = v28.r;
      array = v85;
      str = s.str;
      v6 = s.len;
      v7 = output_len_0;
      v10 = v68;
      v11 = remaining;
      v13 = n;
      v14 = q;
      v15 = bias;
    }
    else
    {
      ++v16;
    }

    if ( m <= r || v13 > r )
    {
      r = m;
    }

    cap = oldCap;
    m = r;
  }

  v17 = m - v13;
  v18 = (v10 + 1) * v17;
  v19 = (unsigned __int64)((v10 + 1) * (__int64)v17) >> 32;
  v20 = (unsigned __int64)(2147483647LL - v14) >> 32;
  v22 = __OFSUB__(v19, v20);
  v21 = v19 - v20 < 0;
  LOBYTE(v19) = v19 == v20;
  v23 = (uint8 *)!(v21 ^ v22 | (unsigned __int8)v19);
  if ( !((unsigned int)v23 | (unsigned __int8)v19 & (v18 > 2147483647 - v14)) )
  {
    v24 = v14 + v18;
    v6 = s.len;
    v23 = s.str;
    v25 = m;
    v26 = 0;
    do
    {
      while ( 1 )
      {
        if ( v6 <= v26 )
        {
          v13 = v25 + 1;
          v14 = v24 + 1;
          str = s.str;
          goto LABEL_x6D24;
        }

        v81 = v11;
        v80 = v10;
        v79 = v15;
        qa = v24;
        v31 = v23[v26];
        if ( (unsigned int)v31 >= 128 )
        {
          v78 = cap;
          v88 = array;
          v32 = runtime_decoderune((string)__PAIR64__(v6, (unsigned int)v23), v26);
          v26 = v32.pos;
          v31 = v32.r;
          array = v88;
          v24 = qa;
          cap = v78;
          v6 = s.len;
          v23 = s.str;
          v25 = m;
          v15 = v79;
        }
        else
        {
          ++v26;
        }

        if ( v31 < v25 )
        {
          break;
        }

        if ( v31 <= v25 )
        {
          v77 = v26;
          v33 = v24;
          k = 36;
          while ( 1 )
          {
            v41 = k;
            v42 = k - v15;
            if ( k > v15 )
            {
              if ( k >= v15 + 26 )
              {
                v42 = 26;
              }

              v6 = s.len;
            }
            else
            {
              v42 = 1;
            }

            if ( v24 < v42 )
            {
              break;
            }

            v43 = 36 - v42;
            v44 = v24 - v42;
            if ( v42 == 36 )
            {
              goto LABEL_x733C;
            }

            v76 = v44;
            v75 = cap;
            oldPtr = array;
            runtime_udiv();
            v46 = v76;
            v48 = v42 + (v47 ^ (v76 >> 31)) - (v76 >> 31);
            if ( v48 >= 26 )
            {
              if ( v48 - 26 >= 10 )
              {
                goto LABEL_x7328;
              }

              v49 = v48 + 22;
            }
            else
            {
              v49 = v48 + 97;
            }

            ++v7;
            v50 = v75;
            if ( v75 < v7 )
            {
              v61 = v49;
              v74 = v45;
              v59 = runtime_growslice(oldPtr, v7, v75, 1, (internal_abi_Type *)&RTYPE_uint8);
              v7 = v59.len;
              v46 = v76;
              v43 = 36 - v42;
              v10 = v80;
              v41 = k;
              v51 = v59.array;
              v50 = v59.cap;
              v45 = v74;
              v49 = v61;
            }
            else
            {
              v51 = oldPtr;
            }

            v51[v7 - 1] = v49;
            v24 = (v45 ^ ((v43 ^ v46) >> 31)) - ((v43 ^ v46) >> 31);
            v15 = v79;
            v6 = s.len;
            v33 = qa;
            k = v41 + 36;
            cap = v50;
            array = v51;
            v11 = v81;
          }

          if ( (unsigned int)v24 >= 26 )
          {
            if ( (unsigned int)(v24 - 26) >= 10 )
            {
              et._type = (internal_abi_Type *)&RTYPE_string;
              et.data = &sIdnaInternalEr;
              runtime_gopanic(et);

LABEL_x7328:
              eta._type = (internal_abi_Type *)&RTYPE_string;
              eta.data = &sIdnaInternalEr;
              runtime_gopanic(eta);

LABEL_x733C:
              runtime_panicdivide();
            }

            v34 = v24 + 22;
          }
          else
          {
            v34 = v24 + 97;
          }

          if ( cap < ++v7 )
          {
            v60 = v34;
            v58 = runtime_growslice(array, v7, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
            array = v58.array;
            v7 = v58.len;
            cap = v58.cap;
            v34 = v60;
            v6 = s.len;
            v10 = v80;
            v11 = v81;
            v33 = qa;
          }

          *((_BYTE *)array + v7 - 1) = v34;
          if ( v10 == h )
          {
            v35 = v33 / 700;
          }
          else
          {
            v35 = v33 / 2;
          }

          if ( v10 == -1 )
          {
            runtime_panicdivide();
          }

          v86 = array;
          oldCapa = cap;
          ++v10;
          runtime_udiv();
          v37 = v35 + (v36 ^ ((v35 ^ v10) >> 31)) - ((v35 ^ v10) >> 31);
          v38 = 0;
          while ( v37 > 455 )
          {
            v37 = (int)((unsigned __int64)(3926827243LL * v37) >> 32) >> 5;
            v38 += 36;
          }

          if ( v37 == -38 )
          {
            runtime_panicdivide();
          }

          v73 = (v37 + 38) ^ (36 * v37);
          v39 = v38;
          runtime_udiv();
          --v11;
          v15 = (v40 ^ (v73 >> 31)) - (v73 >> 31) + v39;
          v26 = v77;
          v23 = s.str;
          v25 = m;
          v24 = 0;
          cap = oldCapa;
          array = v86;
        }
      }

      ++v24;
    }
    while ( v24 >= 0 );

    len = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
    p_vendor_golang_org_x_net_idna_labelError = len;
    len->label.len = s.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v30 = s.str;
      goto LABEL_x6ED4;
    }

    goto LABEL_x6EC8;
  }

  p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
  p_vendor_golang_org_x_net_idna_labelError->label.len = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
LABEL_x6EC8:
    runtime_gcWriteBarrier1();
    v30 = s.str;
    *(_DWORD *)v23 = s.str;
    goto LABEL_x6ED4;
  }

  v30 = s.str;

LABEL_x6ED4:
  p_vendor_golang_org_x_net_idna_labelError->label.str = v30;
  p_vendor_golang_org_x_net_idna_labelError->code_.len = 2;
  p_vendor_golang_org_x_net_idna_labelError->code_.str = (uint8 *)"A3";
  result._r0 = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_vendor_golang_org_x_net_idna_labelError;
  return result;
}
