// strconv.ParseUint
retval_AA784 __gostk strconv_ParseUint(string s, int base, int bitSize)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r1
  uint8 *str; // r2
  int v8; // r5
  __int32 len; // r4
  uint8 *v10; // r3
  int v11; // r3
  unsigned int v12; // r6
  unsigned int v13; // r7
  unsigned int v14; // r8
  int v15; // r12
  int v16; // r2
  unsigned int v17; // r9
  unsigned __int64 v18; // kr10_8
  __int32 v19; // r6
  int v20; // r9
  unsigned int v21; // r12
  unsigned int v22; // lr
  strconv_NumError *p_strconv_NumError; // r0
  void *data; // r2
  uint8 v25; // r9
  int v26; // r2
  unsigned __int8 v27; // r2
  unsigned int v28; // r2
  unsigned __int64 v29; // kr18_8
  strconv_NumError *v30; // r0
  uint8 *v31; // r1
  void *v32; // r2
  uint8 *v33; // r1
  uint8 *v34; // r1
  uint8 *v35; // r1
  uint8 *v36; // r1
  uint64 n; // [sp+4h] [bp-44h]
  uint64 na; // [sp+4h] [bp-44h]
  uint64 v39; // [sp+14h] [bp-34h]
  bool underscores; // [sp+1Fh] [bp-29h]
  unsigned int v41; // [sp+20h] [bp-28h]
  unsigned int v42; // [sp+24h] [bp-24h]
  unsigned int maxVal_low4; // [sp+28h] [bp-20h]
  unsigned int cutoff; // [sp+2Ch] [bp-1Ch]
  unsigned int cutoff_4; // [sp+30h] [bp-18h]
  uint8 *v46; // [sp+40h] [bp-8h]
  uint8 *v47; // [sp+40h] [bp-8h]
  uint8 *v48; // [sp+40h] [bp-8h]
  uint8 *v49; // [sp+40h] [bp-8h]
  uint8 *v50; // [sp+40h] [bp-8h]
  uint8 *s_str_0; // [sp+44h] [bp-4h]
  retval_AA784 result; // [sp+5Ch] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( s.len )
  {
    v6 = base;
    if ( (unsigned int)(base - 2) <= 34 )
    {
      str = s.str;
      v8 = base;
      len = s.len;
      v10 = s.str;

LABEL_xA870:
      v12 = bitSize;
      if ( bitSize )
      {
        if ( (unsigned int)bitSize > 64 )
        {
          LODWORD(n) = "ParseUint";
          HIDWORD(n) = 9;
          result._r0 = 0;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = strconv_bitSizeError((string)n, (string)__PAIR64__(s.len, (unsigned int)str), bitSize);
          return result;
        }
      }
      else
      {
        v12 = 32;
      }

      if ( v8 == 10 )
      {
        v13 = -1717986918;
        v14 = 429496729;
      }

      else if ( v8 == 16 )
      {
        v13 = 0;
        v14 = 268435456;
      }
      else
      {
        s_str_0 = v10;
        v39 = runtime_uint64div(-1uLL, v8);
        v10 = s_str_0;
        v14 = (v39 + 1) >> 32;
        v13 = v39 + 1;
        v6 = base;
      }

      cutoff = v13;
      v15 = 1 << v12;
      v16 = 1 << (v12 - 32);
      v17 = 1u >> (32 - v12);
      if ( v12 - 32 >= 256 )
      {
        v16 = 0;
      }

      if ( 32 - v12 >= 256 )
      {
        v17 = 0;
      }

      if ( v12 >= 256 )
      {
        v15 = 0;
      }

      cutoff_4 = (__PAIR64__(v17 | v16, v15) - 1) >> 32;
      maxVal_low4 = v15 - 1;
      v18 = __PAIR64__(v17 | v16, v15) - 1;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      while ( len > v19 )
      {
        underscores = v20;
        v25 = v10[v19];
        if ( v25 != 95 || v6 )
        {
          v27 = v25 - 48;
          if ( (unsigned __int8)(v25 - 48) > 9u )
          {
            v28 = v25 | 0x20;
            if ( v28 < 97 || v28 > 122 )
            {
              v49 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
              runtime_memmove();
              if ( s.len > (unsigned int)-(int)v49 )
              {
                runtime_panicunsafestringlen();
              }

              p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
              p_strconv_NumError->Func.len = 9;
              p_strconv_NumError->Func.str = (uint8 *)"ParseUint";
              p_strconv_NumError->Num.len = s.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                v35 = v49;
                *(_DWORD *)v14 = v49;
              }
              else
              {
                v35 = v49;
              }

              p_strconv_NumError->Num.str = v35;
              data = strconv_ErrSyntax.data;
              p_strconv_NumError->Err.tab = strconv_ErrSyntax.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *(_DWORD *)v14 = data;
              }

              goto LABEL_xB088;
            }

            v27 = (v25 | 0x20) - 87;
          }

          if ( (unsigned __int8)v8 <= (unsigned int)v27 )
          {
            v48 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
            runtime_memmove();
            if ( s.len > (unsigned int)-(int)v48 )
            {
              runtime_panicunsafestringlen();
            }

            p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
            p_strconv_NumError->Func.len = 9;
            p_strconv_NumError->Func.str = (uint8 *)"ParseUint";
            p_strconv_NumError->Num.len = s.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v34 = v48;
              *(_DWORD *)v14 = v48;
            }
            else
            {
              v34 = v48;
            }

            p_strconv_NumError->Num.str = v34;
            data = strconv_ErrSyntax.data;
            p_strconv_NumError->Err.tab = strconv_ErrSyntax.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *(_DWORD *)v14 = data;
            }

            goto LABEL_xB088;
          }

          if ( v21 >= v13 && v22 == v14 || v22 > v14 )
          {
            v47 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
            runtime_memmove();
            if ( s.len > (unsigned int)-(int)v47 )
            {
              runtime_panicunsafestringlen();
            }

            v30 = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
            v30->Func.len = 9;
            v30->Func.str = (uint8 *)"ParseUint";
            v30->Num.len = s.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v33 = v47;
              *(_DWORD *)v14 = v47;
            }
            else
            {
              v33 = v47;
            }

            v30->Num.str = v33;
            v32 = strconv_ErrRange.data;
            v30->Err.tab = strconv_ErrRange.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *(_DWORD *)v14 = v32;
            }

            goto LABEL_xAC7C;
          }

          v29 = v8 * __PAIR64__(v22, v21) + v27;
          if ( (v8 * v21 > (unsigned int)v29) & ((v8 * __PAIR64__(v22, v21)) >> 32 == HIDWORD(v29))
             | ((v8 * __PAIR64__(v22, v21)) >> 32 > HIDWORD(v29))
            || (unsigned int)v29 > maxVal_low4 && HIDWORD(v29) == HIDWORD(v18)
            || HIDWORD(v29) > HIDWORD(v18) )
          {
            v46 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
            runtime_memmove();
            if ( s.len > (unsigned int)-(int)v46 )
            {
              runtime_panicunsafestringlen();
            }

            v30 = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
            v30->Func.len = 9;
            v30->Func.str = (uint8 *)"ParseUint";
            v30->Num.len = s.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v31 = v46;
              *(_DWORD *)v14 = v46;
            }
            else
            {
              v31 = v46;
            }

            v30->Num.str = v31;
            v32 = strconv_ErrRange.data;
            v30->Err.tab = strconv_ErrRange.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *(_DWORD *)v14 = v32;
            }

LABEL_xAC7C:
            v30->Err.data = v32;
            result._r0 = __PAIR64__(cutoff_4, maxVal_low4);
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = v30;
            return result;
          }

          v13 = cutoff;
          v26 = underscores;
          v22 = HIDWORD(v29);
          v21 = v29;
          v6 = base;
        }
        else
        {
          v26 = 1;
        }

        ++v19;
        v20 = v26;
      }

      if ( !v20 )
      {
LABEL_xAFA0:
        result._r0 = __PAIR64__(v22, v21);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      v41 = v21;
      v42 = v22;
      if ( strconv_underscoreOK(s) )
      {
        v21 = v41;
        v22 = v42;
        goto LABEL_xAFA0;
      }

      v50 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
      runtime_memmove();
      if ( s.len > (unsigned int)-(int)v50 )
      {
        runtime_panicunsafestringlen();
      }

      p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
      p_strconv_NumError->Func.len = 9;
      p_strconv_NumError->Func.str = (uint8 *)"ParseUint";
      p_strconv_NumError->Num.len = s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v36 = v50;
        *(_DWORD *)v14 = v50;
      }
      else
      {
        v36 = v50;
      }

      p_strconv_NumError->Num.str = v36;
      data = strconv_ErrSyntax.data;
      p_strconv_NumError->Err.tab = strconv_ErrSyntax.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *(_DWORD *)v14 = data;
      }

      goto LABEL_xB088;
    }

    if ( base )
    {
      LODWORD(na) = "ParseUint";
      HIDWORD(na) = 9;
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = strconv_baseError((string)na, s, base);
      return result;
    }

    str = s.str;
    if ( *s.str != 48 )
    {
      v8 = 10;
      len = s.len;
      v10 = s.str;
      goto LABEL_xA870;
    }

    if ( s.len >= 3 )
    {
      v11 = s.str[1] | 0x20;
      switch ( v11 )
      {
        case 'b':
          v10 = s.str + 2;
          len = s.len - 2;
          v8 = 2;
          goto LABEL_xA870;

        case 'o':
          v10 = s.str + 2;
          len = s.len - 2;
          v8 = 8;
          goto LABEL_xA870;

        case 'x':
          v10 = s.str + 2;
          len = s.len - 2;
          v8 = 16;
          goto LABEL_xA870;
      }
    }

    v10 = &s.str[((1 - s.len) >> 31) & 1];
    len = s.len - 1;
    v8 = 8;
    goto LABEL_xA870;
  }

  p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
  p_strconv_NumError->Func.len = 9;
  p_strconv_NumError->Func.str = (uint8 *)"ParseUint";
  p_strconv_NumError->Num.len = 0;
  p_strconv_NumError->Num.str = nullptr;
  data = strconv_ErrSyntax.data;
  p_strconv_NumError->Err.tab = strconv_ErrSyntax.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v3 = data;
  }

LABEL_xB088:
  p_strconv_NumError->Err.data = data;
  result._r0 = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_strconv_NumError;
  return result;
}
