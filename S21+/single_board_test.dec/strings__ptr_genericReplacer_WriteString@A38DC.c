// strings.(*genericReplacer).WriteString
retval_A38DC __gostk strings__ptr_genericReplacer_WriteString(strings_genericReplacer *r, io_Writer_0 w, string s)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r2
  internal_abi_ITab *v6; // r0
  void *data; // r0
  strings_genericReplacer *v8; // r3
  unsigned __int32 len; // r1
  uint8 *str; // r4
  unsigned __int32 v11; // r5
  bool v12; // r6
  unsigned __int32 v13; // r7
  int v14; // r8
  internal_abi_ITab *v15; // r9
  void *v16; // r12
  unsigned __int32 v17; // r0
  bool v18; // cf
  bool v19; // zf
  bool v20; // r4
  signed __int32 v21; // r1
  string v22; // [sp+8h] [bp-50h]
  bool ignoreRoot[4]; // [sp+10h] [bp-48h]
  bool ignoreRoota[4]; // [sp+10h] [bp-48h]
  retval_A30E4 v25; // [sp+14h] [bp-44h]
  bool prevMatchEmpty; // [sp+27h] [bp-31h]
  internal_abi_ITab *v27; // [sp+2Ch] [bp-2Ch]
  int v28; // [sp+40h] [bp-18h]
  void *v29; // [sp+48h] [bp-10h]
  void *v30; // [sp+4Ch] [bp-Ch]
  strings_stringWriter v; // [sp+50h] [bp-8h] BYREF
  retval_A38DC result; // [sp+70h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  tab = w.tab;
  if ( w.tab )
  {
    tab = runtime_typeAssert(&strings__typeAssert_1, w.tab->Type);
    v6 = w.tab;
  }
  else
  {
    v6 = nullptr;
  }

  if ( tab )
  {
    data = w.data;
  }
  else
  {
    v = (strings_stringWriter)__PAIR64__((unsigned int)w.data, (unsigned int)v6);
    data = runtime_convT((internal_abi_Type *)&RTYPE_strings_stringWriter, &v);
    tab = (internal_abi_ITab *)"PX-";
  }

  v29 = data;
  v27 = tab;
  v8 = r;
  len = s.len;
  str = s.str;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = nullptr;
  v16 = nullptr;
  while ( (int)len >= (int)v11 )
  {
    v30 = v16;
    if ( len == v11 )
    {
LABEL_xA14:
      v22.str = &str[v11 & ((int)(v11 - len) >> 31)];
      v22.len = len - v11;
      v25 = strings__ptr_genericReplacer_lookup(v8, v22, v12);
      v19 = !v25.found;
      if ( v25.found )
      {
        v20 = v25.keylen == 0;
        v19 = !v25.found;
      }
      else
      {
        v20 = 0;
      }

      if ( v19 )
      {
        ++v11;
        len = s.len;
        tab = v27;
        v8 = r;
        v12 = v20;
        v16 = v30;
        str = s.str;
      }
      else
      {
        if ( v13 > v11 )
        {
          runtime_panicSliceB();
        }

        prevMatchEmpty = v20;
        *(_DWORD *)ignoreRoota = ((int (__gostk *)(void *, uint8 *, unsigned __int32))v27->Fun[0])(
                                   v29,
                                   &s.str[v13 & ((int)(v13 - v11) >> 31)],
                                   v11 - v13);
        if ( v25.val.str )
        {
          result.n = v14 + *(_DWORD *)ignoreRoota;
          result.err = (error_0)v25.val;
          return result;
        }

        v28 = v14 + *(_DWORD *)ignoreRoota;
        *(_DWORD *)ignoreRoot = ((int (__gostk *)(void *, _DWORD, __int32))v27->Fun[0])(v29, 0, v25.val.len);
        v13 = v25.keylen + v11;
        v8 = r;
        str = s.str;
        v11 += v25.keylen;
        v12 = prevMatchEmpty;
        v14 = v28 + *(_DWORD *)ignoreRoot;
        v15 = nullptr;
        v16 = (void *)v25.val.len;
        len = s.len;
        tab = v27;
      }
    }
    else
    {
      if ( v8->root.priority )
      {
        v18 = len >= v11;

LABEL_xA10:
        if ( !v18 )
        {
          runtime_panicSliceB();
        }

        goto LABEL_xA14;
      }

      if ( len <= v11 )
      {
        runtime_panicIndex();
      }

      v17 = v8->mapping[str[v11]];
      if ( v17 != v8->tableSize )
      {
        if ( v17 >= v8->root.table.len )
        {
          v21 = v8->root.table.len;
          runtime_panicIndex();
        }

        if ( v8->root.table.array[v17] )
        {
          v18 = len >= v11;
          goto LABEL_xA10;
        }
      }

      ++v11;
    }
  }

  if ( len != v13 )
  {
    if ( len < v13 )
    {
      runtime_panicSliceB();
    }

    ((void (*)(void))tab->Fun[0])();
    v16 = (void *)v25.val.len;
    v15 = (internal_abi_ITab *)v25.val.str;
    v14 += *(_DWORD *)ignoreRoot;
  }

  result.n = v14;
  result.err.tab = v15;
  result.err.data = v16;
  return result;
}
