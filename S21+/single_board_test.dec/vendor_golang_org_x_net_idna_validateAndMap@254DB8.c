// vendor/golang.org/x/net/idna.validateAndMap
retval_254DB8 __gostk vendor_golang_org_x_net_idna_validateAndMap(vendor_golang_org_x_net_idna_Profile *p, string s)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r2
  uint8 *str; // r3
  unsigned __int32 v6; // r0
  unsigned __int32 v7; // r1
  unsigned __int16 v8; // r4
  unsigned int v9; // r5
  int v10; // r6
  char *v11; // r7
  internal_abi_ITab *v12; // r8
  void *v13; // r9
  bool v14; // r12
  int v15; // r0
  char v16; // r2
  char v17; // r1
  unsigned int v18; // r5
  unsigned __int16 v19; // r6
  unsigned __int16 v20; // r7
  unsigned int v21; // r12
  int cap; // r6
  unsigned int v23; // r2
  int v24; // r0
  unsigned int v25; // r7
  unsigned int v26; // r9
  uint8 *v27; // r12
  unsigned int v28; // r0
  int v29; // r1
  uint8 *v30; // r12
  uint8 *v31; // r3
  const char *v32; // r2
  unsigned int v33; // r7
  unsigned int v34; // r9
  uint8 *v35; // r12
  unsigned int v36; // r3
  void *v37; // r7
  int v38; // r0
  int v39; // r1
  unsigned int v40; // r2
  char *v41; // r3
  const char *v42; // r3
  void *v43; // r0
  int v44; // r0
  unsigned int v45; // r2
  uint8 *v46; // r1
  signed __int32 v47; // r2
  uint8 *array; // r7
  string v49; // kr00_8
  vendor_golang_org_x_text_unicode_norm_formInfo_0 *sa; // [sp+4h] [bp-80h]
  _BYTE s_4[32]; // [sp+8h] [bp-7Ch]
  string s_4a; // [sp+8h] [bp-7Ch]
  _slice_uint8 s_4b; // [sp+8h] [bp-7Ch]
  _slice_uint8 s_4c; // [sp+8h] [bp-7Ch]
  string c; // [sp+10h] [bp-74h]
  string c_4; // [sp+14h] [bp-70h]
  _slice_uint8 c_4a; // [sp+14h] [bp-70h]
  runtime_slice v58; // [sp+18h] [bp-6Ch]
  bool v59; // [sp+33h] [bp-51h]
  char v60; // [sp+33h] [bp-51h]
  uint16 v; // [sp+34h] [bp-50h]
  unsigned __int16 combinedInfoBits; // [sp+36h] [bp-4Eh]
  int sz; // [sp+38h] [bp-4Ch]
  unsigned int v64; // [sp+3Ch] [bp-48h]
  unsigned int start; // [sp+40h] [bp-44h]
  int n; // [sp+44h] [bp-40h]
  int na; // [sp+44h] [bp-40h]
  unsigned __int64 nb; // [sp+44h] [bp-40h]
  unsigned int oldCap; // [sp+48h] [bp-3Ch]
  unsigned int v70; // [sp+54h] [bp-30h]
  unsigned int i; // [sp+58h] [bp-2Ch]
  int v72; // [sp+5Ch] [bp-28h]
  int v73; // [sp+5Ch] [bp-28h]
  char v74[8]; // [sp+64h] [bp-20h] BYREF
  void *v75; // [sp+6Ch] [bp-18h]
  int v76; // [sp+70h] [bp-14h]
  unsigned int v77; // [sp+74h] [bp-10h]
  void *oldPtr; // [sp+78h] [bp-Ch]
  string v79; // [sp+7Ch] [bp-8h]
  retval_254DB8 vm; // [sp+94h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  str = s.str;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = nullptr;
  v12 = nullptr;
  v13 = nullptr;
  v14 = 0;
  while ( 1 )
  {
    v59 = v14;
    if ( (int)len <= (int)v6 )
    {
      break;
    }

    if ( len < v6 )
    {
      runtime_panicSliceB();
    }

    start = v6;
    oldCap = v9;
    n = v10;
    oldPtr = v11;
    v79.len = (__int32)v13;
    v64 = v7;
    v72 = len - v6;
    v79.str = &str[v6 & ((int)(v6 - len) >> 31)];
    s_4a.str = v79.str;
    s_4a.len = len - v6;
    *(retval_257378 *)&s_4[8] = vendor_golang_org_x_net_idna__ptr_idnaTrie_lookupString(
                                  vendor_golang_org_x_net_idna_trie,
                                  s_4a);
    v15 = *(_DWORD *)&s_4[12];
    if ( !*(_DWORD *)&s_4[12] )
    {
      if ( v64 > start )
      {
        runtime_panicSliceB();
      }

      v36 = v10 + start - v64;
      if ( v9 < v36 )
      {
        v79.str = &s.str[v64 & ((int)(v64 - start) >> 31)];
        *(runtime_slice *)&s_4[16] = runtime_growslice(
                                       oldPtr,
                                       v10 + start - v64,
                                       v9,
                                       start - v64,
                                       (internal_abi_Type *)&RTYPE_uint8);
        v37 = *(void **)&s_4[16];
        v36 = *(_DWORD *)&s_4[20];
        v9 = *(_DWORD *)&s_4[24];
      }
      else
      {
        v37 = oldPtr;
      }

      na = v36;
      oldPtr = v37;
      runtime_memmove();
      v38 = na;
      v39 = na + 3;
      v40 = v9;
      if ( v9 < na + 3 )
      {
        *(runtime_slice *)&s_4[16] = runtime_growslice(oldPtr, na + 3, v9, 3, (internal_abi_Type *)&RTYPE_uint8);
        v11 = *(char **)&s_4[16];
        v39 = *(_DWORD *)&s_4[20];
        v38 = na;
        v40 = *(_DWORD *)&s_4[24];
      }
      else
      {
        v11 = (char *)oldPtr;
      }

      v41 = &v11[v38];
      v11[v38] = -17;
      v41[1] = -65;
      v41[2] = -67;
      v42 = (const char *)v12;
      if ( v12 )
      {
        v43 = (void *)v79.len;
      }
      else
      {
        v42 = "`]-";
        v43 = &unk_37589C;
      }

      v14 = v59;
      v9 = v40;
      v10 = v39;
      v12 = (internal_abi_ITab *)v42;
      v13 = v43;
      len = s.len;
      str = s.str;
      v7 = s.len;
      break;
    }

    sz = *(_DWORD *)&s_4[12];
    v16 = s_4[8];
    v = *(_WORD *)&s_4[8];
    combinedInfoBits = v8 | *(_WORD *)&s_4[8];
    if ( v59 )
    {
      v17 = 1;
    }
    else
    {
      s_4[8] = vendor_golang_org_x_net_idna_info_isBidi(
                 *(unsigned __int16 *)&s_4[8],
                 (string)__PAIR64__(v72, (unsigned int)v79.str));
      v16 = v;
      v17 = s_4[8];
      v15 = *(_DWORD *)&s_4[12];
    }

    v18 = v15 + start;
    if ( (v16 & 3) != 0 )
    {
      v19 = v16 & 3;
    }
    else
    {
      v19 = v16 & 0xF8;
    }

    if ( v19 > 3u )
    {
      if ( v19 == 24 || v19 == 40 )
      {
        v20 = 8;
        goto LABEL_x4FAC;
      }

      if ( v19 != 128 )
      {
LABEL_x4FA4:
        v20 = v19;
        goto LABEL_x4FAC;
      }

      if ( p->options.useSTD3Rules )
      {
        v20 = 64;
      }
      else
      {
        v20 = 8;
      }
    }

    else if ( v19 == 2 )
    {
      if ( p->options.useSTD3Rules )
      {
        v20 = 64;
      }
      else
      {
        v20 = 1;
      }
    }
    else
    {
      if ( v19 != 3 )
      {
        goto LABEL_x4FA4;
      }

      if ( p->options.transitional )
      {
        v20 = 3;
      }
      else
      {
        v20 = 8;
      }
    }

LABEL_x4FAC:
    v60 = v17;
    i = v15 + start;
    if ( v20 <= 3u )
    {
      if ( v20 )
      {
        if ( v20 == 1 || v20 == 3 )
        {
          if ( v64 > start )
          {
            runtime_panicSliceB();
          }

          v21 = n + start - v64;
          cap = oldCap;
          if ( oldCap < v21 )
          {
            v58 = runtime_growslice(oldPtr, v21, oldCap, start - v64, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v58.len;
            cap = v58.cap;
            v79.str = (uint8 *)v58.array;
          }
          else
          {
            v79.str = (uint8 *)oldPtr;
          }

          v70 = v21;
          runtime_memmove();
          if ( s.len < i )
          {
            runtime_panicSliceAlen();
          }

          if ( start > i )
          {
            runtime_panicSliceB();
          }

          s_4b.array = v79.str;
          *(_QWORD *)&s_4b.len = __PAIR64__(cap, v70);
          c_4.str = &s.str[start & (-sz >> 31)];
          c_4.len = sz;
          *(_slice_uint8 *)&s_4[20] = vendor_golang_org_x_net_idna_info_appendMapping(v, s_4b, c_4);
          v11 = *(char **)&s_4[20];
          v23 = *(_DWORD *)&s_4[28];
          v24 = *(_DWORD *)&s_4[24];
          v18 = i;
        }
        else
        {
LABEL_x52E0:
          v23 = oldCap;
          v24 = n;
          v11 = (char *)oldPtr;
        }
      }
      else
      {
        if ( v64 > start )
        {
          runtime_panicSliceB();
        }

        v25 = n + start - v64;
        v26 = oldCap;
        if ( oldCap < v25 )
        {
          *(runtime_slice *)&s_4[16] = runtime_growslice(
                                         oldPtr,
                                         n + start - v64,
                                         oldCap,
                                         start - v64,
                                         (internal_abi_Type *)&RTYPE_uint8);
          v26 = *(_DWORD *)&s_4[24];
          v27 = *(uint8 **)&s_4[16];
          v25 = *(_DWORD *)&s_4[20];
        }
        else
        {
          v27 = (uint8 *)oldPtr;
        }

        v79.str = v27;
        runtime_memmove();
        v28 = v25;
        v29 = v25 + 3;
        v23 = v26;
        if ( v26 < v25 + 3 )
        {
          *(runtime_slice *)&s_4[16] = runtime_growslice(v79.str, v25 + 3, v26, 3, (internal_abi_Type *)&RTYPE_uint8);
          v30 = *(uint8 **)&s_4[16];
          v29 = *(_DWORD *)&s_4[20];
          v28 = v25;
          v23 = *(_DWORD *)&s_4[24];
        }
        else
        {
          v30 = v79.str;
        }

        v31 = &v30[v28];
        v30[v28] = -17;
        v31[1] = -65;
        v31[2] = -67;
        v18 = i;
        v24 = v29;
        v11 = (char *)v30;
      }

      goto LABEL_x53B4;
    }

    if ( v20 == 8 )
    {
      v18 = v64;
      v23 = oldCap;
      v24 = n;
      v11 = (char *)oldPtr;
      v13 = (void *)v79.len;
      goto LABEL_x4DFC;
    }

    if ( v20 != 64 )
    {
      if ( v20 != 192 )
      {
        goto LABEL_x52E0;
      }

      if ( v64 > start )
      {
        runtime_panicSliceB();
      }

      v33 = n + start - v64;
      v34 = oldCap;
      if ( oldCap < v33 )
      {
        *(runtime_slice *)&s_4[16] = runtime_growslice(
                                       oldPtr,
                                       n + start - v64,
                                       oldCap,
                                       start - v64,
                                       (internal_abi_Type *)&RTYPE_uint8);
        v35 = *(uint8 **)&s_4[16];
        v34 = *(_DWORD *)&s_4[24];
        v33 = *(_DWORD *)&s_4[20];
      }
      else
      {
        v35 = (uint8 *)oldPtr;
      }

      v79.str = v35;
      runtime_memmove();
      v18 = i;
      v23 = v34;
      v24 = v33;
      v11 = (char *)v79.str;

LABEL_x53B4:
      v13 = (void *)v79.len;
      goto LABEL_x4DFC;
    }

    v32 = (const char *)v12;
    if ( v12 )
    {
      v13 = (void *)v79.len;
    }
    else
    {
      *(retval_9CD6C *)&s_4[4] = unicode_utf8_DecodeRuneInString((string)__PAIR64__(v72, (unsigned int)v79.str));
      v13 = runtime_convT32(*(uint32 *)&s_4[4]);
      v32 = "`]-";
    }

    v18 = v64;
    v24 = n;
    v11 = (char *)oldPtr;
    v12 = (internal_abi_ITab *)v32;
    v23 = oldCap;

LABEL_x4DFC:
    str = s.str;
    v7 = v18;
    v8 = combinedInfoBits;
    v9 = v23;
    v10 = v24;
    v14 = v60;
    len = s.len;
    v6 = i;
  }

  v79.len = (__int32)v13;
  if ( v7 )
  {
    if ( len < v7 )
    {
      runtime_panicSliceB();
    }

    v44 = len - v7;
    v45 = len - v7 + v10;
    v46 = &str[v7 & (-v44 >> 31)];
    if ( v9 < v45 )
    {
      v73 = v44;
      v79.str = v46;
      *(runtime_slice *)&s_4[16] = runtime_growslice(v11, v45, v9, v44, (internal_abi_Type *)&RTYPE_uint8);
      v11 = *(char **)&s_4[16];
      v45 = *(_DWORD *)&s_4[20];
      v9 = *(_DWORD *)&s_4[24];
      v44 = v73;
      v46 = v79.str;
    }

    nb = __PAIR64__(v9, v45);
    oldPtr = v11;
    *(_DWORD *)s_4 = v46;
    *(_DWORD *)&s_4[4] = v44;
    runtime_memmove();
    ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, v74);
    v75 = oldPtr;
    v76 = nb;
    v77 = v9;
    if ( !vendor_golang_org_x_text_unicode_norm_formTable.len )
    {
      runtime_panicIndex();
    }

    sa = *vendor_golang_org_x_text_unicode_norm_formTable.array;
    ((void (*)(void))loc_8F0AC)();
    if ( (_DWORD)nb == vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(
                         sa,
                         *(vendor_golang_org_x_text_unicode_norm_input *)s_4,
                         0,
                         nb,
                         1).n )
    {
      v47 = nb;
      array = (uint8 *)oldPtr;
    }
    else
    {
      s_4c.array = (uint8 *)oldPtr;
      *(_QWORD *)&s_4c.len = nb;
      c_4a = vendor_golang_org_x_text_unicode_norm_Form_Bytes(0, s_4c);
      array = c_4a.array;
      v47 = c_4a.len;
    }

    v49 = runtime_slicebytetostring(nullptr, array, v47);
    len = v49.len;
    str = v49.str;
    v13 = (void *)v79.len;
    v14 = v59;
  }

  else if ( (v8 & 0x2000) != 0 )
  {
    c = vendor_golang_org_x_text_unicode_norm_Form_String(0, (string)__PAIR64__(len, (unsigned int)str));
    v13 = (void *)v79.len;
    v14 = v59;
    len = c.len;
    str = c.str;
  }

  vm.vm.str = str;
  vm.vm.len = len;
  vm.bidi = v14;
  vm.err.tab = v12;
  vm.err.data = v13;
  return vm;
}
