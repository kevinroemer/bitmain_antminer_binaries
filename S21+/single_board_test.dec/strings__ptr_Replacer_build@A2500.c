// strings.(*Replacer).build
strings_replacer_0 __gostk strings__ptr_Replacer_build(strings_Replacer_0 *b)
{
  strings_stringFinder **v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  string *array; // r3
  int v6; // r4
  uint8 *str; // r0
  strings_singleStringReplacer *p_strings_singleStringReplacer; // r1
  strings_stringFinder *v9; // r0
  uint8 *v10; // r2
  unsigned __int32 v11; // r0
  int v12; // r4
  strings_byteReplacer *p_strings_byteReplacer; // r0
  int i; // r1
  string *v15; // r1
  strings_stringFinder *v16; // r1
  strings_byteStringReplacer *v17; // r0
  strings_byteStringReplacer *v18; // r2
  signed __int32 *p_cap; // r3
  string *v20; // r0
  strings_byteStringReplacer *v21; // r1
  unsigned int v22; // r1
  int v23; // r3
  string *v24; // r4
  unsigned __int8 *v25; // r6
  int v26; // r5
  string *v27; // r6
  _DWORD *v28; // r8
  unsigned int v29; // r0
  unsigned int v30; // r6
  strings_byteStringReplacer *v31; // r0
  unsigned __int32 cap; // r1
  unsigned __int32 v33; // r2
  string *v34; // r3
  unsigned __int64 v35; // r4
  string *v36; // r1
  strings_byteStringReplacer *v37; // r3
  unsigned __int32 v38; // r1
  uint8 *v39; // r2
  _slice_uint8 *v40; // r3
  int v41; // r3
  strings_byteStringReplacer *v42; // r4
  unsigned int v43; // r1
  int v44; // r2
  string *v45; // r3
  int v46; // r4
  __int32 v47; // r6
  uint8 *v48; // r4
  string *num; // [sp+10h] [bp-54h]
  unsigned __int64 numa; // [sp+10h] [bp-54h]
  _slice_uint8 numb; // [sp+10h] [bp-54h]
  runtime_slice v52; // [sp+18h] [bp-4Ch]
  uint8 ptr; // [sp+2Bh] [bp-39h] BYREF
  __int32 v54; // [sp+2Ch] [bp-38h]
  unsigned __int32 v55; // [sp+30h] [bp-34h]
  int v56; // [sp+34h] [bp-30h]
  __int32 v57; // [sp+38h] [bp-2Ch]
  unsigned int v58; // [sp+3Ch] [bp-28h]
  int v59; // [sp+40h] [bp-24h]
  uint8 *v60; // [sp+44h] [bp-20h]
  string *v61; // [sp+48h] [bp-1Ch]
  uint8 *v62; // [sp+4Ch] [bp-18h]
  unsigned int v63; // [sp+50h] [bp-14h]
  _slice_uint8 *v64; // [sp+54h] [bp-10h]
  string *v65; // [sp+58h] [bp-Ch]
  strings_stringFinder *StringFinder; // [sp+5Ch] [bp-8h]
  strings_byteStringReplacer *p_strings_byteStringReplacer; // [sp+60h] [bp-4h]
  strings_replacer_0 result; // [sp+6Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = b->oldnew.len;
  array = b->oldnew.array;
  if ( len == 2 && (v6 = array->len, v6 > 1) )
  {
    str = array->str;
    v60 = array[1].str;
    v54 = array[1].len;
    StringFinder = strings_makeStringFinder((string)__PAIR64__(v6, (unsigned int)str));
    p_strings_singleStringReplacer = (strings_singleStringReplacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_singleStringReplacer);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = StringFinder;
      *v1 = StringFinder;
      v10 = v60;
      v1[1] = (strings_stringFinder *)v60;
    }
    else
    {
      v9 = StringFinder;
      v10 = v60;
    }

    p_strings_singleStringReplacer->finder = v9;
    p_strings_singleStringReplacer->value.len = v54;
    p_strings_singleStringReplacer->value.str = v10;
    result.tab = (internal_abi_ITab *)go_itab__ptr_strings_singleStringReplacer_comma_strings_replacer;
    result.data = p_strings_singleStringReplacer;
  }
  else
  {
    v11 = 0;
    v12 = 1;
    while ( (int)v11 < (int)len )
    {
      if ( v11 >= len )
      {
        runtime_panicIndex();
      }

      if ( array[v11].len != 1 )
      {
        result.tab = (internal_abi_ITab *)go_itab__ptr_strings_genericReplacer_comma_strings_replacer;
        result.data = strings_makeGenericReplacer(b->oldnew);
        return result;
      }

      if ( len <= v11 + 1 )
      {
        runtime_panicIndex();
      }

      if ( array[v11 + 1].len != 1 )
      {
        v12 = 0;
      }

      v11 += 2;
    }

    v55 = b->oldnew.len;
    v61 = array;
    if ( v12 )
    {
      p_strings_byteReplacer = (strings_byteReplacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_byteReplacer);
      for ( i = 0; i < 256; ++i )
      {
        (*p_strings_byteReplacer)[i] = i;
      }

      v43 = v55;
      v44 = v55 - 2;
      v45 = v61;
      while ( v44 >= 0 )
      {
        if ( v44 >= v43 )
        {
          runtime_panicIndex();
        }

        if ( !v45[v44].len )
        {
          runtime_panicIndex();
        }

        v46 = v44 + 1;
        if ( v43 <= v44 + 1 )
        {
          runtime_panicIndex();
        }

        v47 = v45[v46].len;
        v48 = v45[v46].str;
        if ( !v47 )
        {
          runtime_panicIndex();
        }

        (*p_strings_byteReplacer)[*v45[v44].str] = *v48;
        v44 -= 2;
      }

      result.tab = (internal_abi_ITab *)go_itab__ptr_strings_byteReplacer_comma_strings_replacer;
      result.data = p_strings_byteReplacer;
    }
    else
    {
      v59 = v55 >> 1;
      p_strings_byteStringReplacer = (strings_byteStringReplacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_byteStringReplacer);
      num = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, v55 >> 1);
      v15 = num;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v65 = num;
        runtime_gcWriteBarrier2();
        *v1 = v16;
        v17 = p_strings_byteStringReplacer;
        v1[1] = (strings_stringFinder *)p_strings_byteStringReplacer->toReplace.array;
        runtime_wbZero((internal_abi_Type *)&RTYPE_strings_byteStringReplacer, v17);
        v15 = v65;
      }

      v18 = p_strings_byteStringReplacer;
      p_cap = &p_strings_byteStringReplacer->toReplace.cap;
      v20 = v15;
      v21 = p_strings_byteStringReplacer;
      do
      {
        v21->replacements[0].array = nullptr;
        v21 = (strings_byteStringReplacer *)((char *)v21 + 4);
      }
      while ( (int)v21 <= (int)p_cap );

      v18->toReplace.array = v20;
      v18->toReplace.cap = v59;
      v22 = v55;
      v23 = v55 - 2;
      v24 = v61;
      while ( v23 >= 0 )
      {
        if ( v23 >= v22 )
        {
          runtime_panicIndex();
        }

        v25 = v24[v23].str;
        if ( !v24[v23].len )
        {
          runtime_panicIndex();
        }

        if ( v22 <= v23 + 1 )
        {
          runtime_panicIndex();
        }

        v56 = v23;
        v26 = *v25;
        v27 = &v24[v23 + 1];
        v59 = 3 * v26;
        v28 = v18->replacements[v26].array;
        v64 = &v18->replacements[v26];
        v29 = (unsigned int)v27->str;
        v30 = v27->len;
        if ( !v28 )
        {
          v63 = v29;
          v58 = v30;
          ptr = v26;
          numa = (unsigned __int64)runtime_slicebytetostring(nullptr, &ptr, 1);
          v31 = p_strings_byteStringReplacer;
          cap = p_strings_byteStringReplacer->toReplace.cap;
          v33 = p_strings_byteStringReplacer->toReplace.len + 1;
          v34 = p_strings_byteStringReplacer->toReplace.array;
          v35 = numa;
          if ( cap < v33 )
          {
            v57 = HIDWORD(numa);
            v62 = (uint8 *)numa;
            v52 = runtime_growslice(v34, v33, cap, 1, (internal_abi_Type *)&RTYPE_string);
            v36 = (string *)v52.array;
            v33 = v52.len;
            v37 = p_strings_byteStringReplacer;
            p_strings_byteStringReplacer->toReplace.cap = v52.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              MEMORY[0] = v36;
              MEMORY[4] = v37->toReplace.array;
            }

            v37->toReplace.array = v36;
            v31 = v37;
            v35 = __PAIR64__(v57, (unsigned int)v62);
            v34 = v36;
          }

          v31->toReplace.len = v33;
          v38 = v33 - 1;
          v34[v33 - 1].len = HIDWORD(v35);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            MEMORY[0] = v35;
            MEMORY[4] = v34[v38].str;
          }

          v34[v38].str = (uint8 *)v35;
          v29 = v63;
          v30 = v58;
        }

        numb = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(v30, v29));
        v39 = numb.array;
        v40 = v64;
        v64->len = numb.len;
        v40->cap = numb.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v28 = v39;
          v41 = v59;
          v42 = p_strings_byteStringReplacer;
          v28[1] = *((_DWORD *)&p_strings_byteStringReplacer->replacements[0].array + v59);
        }
        else
        {
          v41 = v59;
          v42 = p_strings_byteStringReplacer;
        }

        *((_DWORD *)&v42->replacements[0].array + v41) = v39;
        v23 = v56 - 2;
        v22 = v55;
        v18 = v42;
        v24 = v61;
      }

      result.tab = (internal_abi_ITab *)go_itab__ptr_strings_byteStringReplacer_comma_strings_replacer;
      result.data = v18;
    }
  }

  return result;
}
