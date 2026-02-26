// internal/bisect.New
retval_C296C __gostk internal_bisect_New(string pattern)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  internal_bisect_Matcher_0 *v4; // r2
  uint8 *str; // r5
  __int32 len; // r6
  uint8 *v7; // r1
  internal_bisect_parseError *v8; // r2
  uint8 *v9; // r1
  internal_bisect_parseError *v10; // r2
  int v11; // r3
  uint8 *v12; // r3
  uint8 *v13; // r1
  internal_bisect_parseError *v14; // r2
  int v15; // r1
  unsigned int v16; // r3
  int v17; // r7
  __int64 v18; // r8
  int v19; // r12
  unsigned __int8 v20; // lr
  unsigned int v21; // r4
  bool v22; // zf
  int v23; // r7
  unsigned int v24; // r5
  internal_bisect_Matcher_0 *v25; // r2
  int v26; // r3
  unsigned int v27; // r3
  unsigned int v28; // r5
  internal_bisect_cond *v29; // r6
  internal_bisect_cond *v30; // r1
  int v31; // r2
  internal_bisect_Matcher_0 *v32; // r3
  internal_bisect_Matcher_0 *v33; // r4
  bool v34; // zf
  unsigned int cap; // r3
  unsigned int v36; // r7
  internal_bisect_cond *array; // r8
  internal_bisect_cond *v38; // r1
  int v39; // r2
  internal_bisect_Matcher_0 *v40; // r3
  internal_bisect_Matcher_0 *v41; // r4
  int v42; // r7
  int v43; // r4
  unsigned int v44; // r2
  int v45; // r4
  int v46; // r4
  uint8 *v47; // r1
  internal_bisect_parseError *v48; // r2
  uint8 *v49; // r1
  internal_bisect_parseError *v50; // r2
  uint8 *v51; // r1
  internal_bisect_parseError *v52; // r2
  uint8 *v53; // r1
  internal_bisect_parseError *v54; // r2
  uint8 *v55; // r1
  internal_bisect_parseError *v56; // r2
  uint8 *v57; // r1
  internal_bisect_parseError *v58; // r2
  uint8 *v59; // r1
  internal_bisect_parseError *v60; // r2
  internal_bisect_Matcher_0 *a0; // [sp+8h] [bp-58h]
  string a0a; // [sp+8h] [bp-58h]
  string a0b; // [sp+8h] [bp-58h]
  string a0c; // [sp+8h] [bp-58h]
  string a0d; // [sp+8h] [bp-58h]
  string a0e; // [sp+8h] [bp-58h]
  string a0f; // [sp+8h] [bp-58h]
  string a0g; // [sp+8h] [bp-58h]
  string a0h; // [sp+8h] [bp-58h]
  string a0i; // [sp+8h] [bp-58h]
  string a0j; // [sp+8h] [bp-58h]
  string v72; // [sp+18h] [bp-48h]
  string v73; // [sp+18h] [bp-48h]
  string v74; // [sp+18h] [bp-48h]
  runtime_slice v75; // [sp+18h] [bp-48h]
  runtime_slice v76; // [sp+18h] [bp-48h]
  string v77; // [sp+18h] [bp-48h]
  string v78; // [sp+18h] [bp-48h]
  string v79; // [sp+18h] [bp-48h]
  string v80; // [sp+18h] [bp-48h]
  string v81; // [sp+18h] [bp-48h]
  string v82; // [sp+18h] [bp-48h]
  string v83; // [sp+18h] [bp-48h]
  bool result; // [sp+2Bh] [bp-35h]
  __int32 p_len_0; // [sp+2Ch] [bp-34h]
  int i; // [sp+30h] [bp-30h]
  _QWORD v87[2]; // [sp+40h] [bp-20h] BYREF
  bool v88; // [sp+50h] [bp-10h]
  uint8 *p_str_0; // [sp+54h] [bp-Ch]
  internal_bisect_Matcher_0 *m; // [sp+58h] [bp-8h]
  internal_bisect_parseError *p_internal_bisect_parseError; // [sp+5Ch] [bp-4h]
  retval_C296C v92; // [sp+6Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !pattern.len )
  {
    v92._r0 = nullptr;
    v92._r1.tab = nullptr;
    v92._r1.data = nullptr;
    return v92;
  }

  a0 = (internal_bisect_Matcher_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_Matcher);
  v4 = a0;
  if ( *pattern.str != 113 )
  {
    len = pattern.len;
    str = pattern.str;
    goto LABEL_x2A94;
  }

  a0->quiet = 1;
  str = &pattern.str[((1 - pattern.len) >> 31) & 1];
  if ( pattern.len != 1 )
  {
    len = pattern.len - 1;

LABEL_x2A94:
    while ( len && *str == 118 )
    {
      a0->verbose = 1;
      a0->quiet = 0;
      v1 = ((1 - len) >> 31) & 1;
      str += v1;
      if ( len == 1 )
      {
        p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
        a0b.str = (uint8 *)"invalid pattern syntax: ";
        a0b.len = 24;
        v73 = runtime_concatstring2(nullptr, a0b, pattern);
        v9 = v73.str;
        v10 = p_internal_bisect_parseError;
        p_internal_bisect_parseError->text.len = v73.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v1 = v9;
          MEMORY[4] = v10->text.str;
        }

        v10->text.str = v9;
        v92._r0 = nullptr;
        v92._r1.tab = (internal_abi_ITab *)"`]-";
        v92._r1.data = v10;
        return v92;
      }

      --len;
    }

    a0->enable = 1;
    while ( 1 )
    {
      if ( !len )
      {
        goto LABEL_x2C50;
      }

      v11 = *str;
      if ( v11 != 33 )
      {
        break;
      }

      a0->enable ^= 1u;
      v12 = &str[((1 - len) >> 31) & 1];
      if ( len == 1 )
      {
        p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
        a0c.str = (uint8 *)"invalid pattern syntax: ";
        a0c.len = 24;
        v74 = runtime_concatstring2(nullptr, a0c, pattern);
        v13 = v74.str;
        v14 = p_internal_bisect_parseError;
        p_internal_bisect_parseError->text.len = v74.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v1 = v13;
          *(_DWORD *)(v1 + 4) = v14->text.str;
        }

        v14->text.str = v13;
        v92._r0 = nullptr;
        v92._r1.tab = (internal_abi_ITab *)"`]-";
        v92._r1.data = v14;
        return v92;
      }

      --len;
      str = v12;
    }

    if ( len == 1 && v11 == 110 )
    {
      a0->enable ^= 1u;
      len = 1;
      str = (uint8 *)"y";
    }

LABEL_x2C50:
    m = a0;
    p_len_0 = len;
    p_str_0 = str;
    v15 = 0;
    v16 = 0;
    v17 = 1;
    v18 = 0;
    v19 = 1;
    while ( 1 )
    {
      if ( len < v15 )
      {
        v92._r0 = v4;
        v92._r1.tab = nullptr;
        v92._r1.data = nullptr;
        return v92;
      }

      if ( len <= v15 )
      {
        v20 = 45;
      }
      else
      {
        if ( len <= (unsigned int)v15 )
        {
          runtime_panicIndex();
        }

        v20 = str[v15];
      }

      if ( v16 == v15 && v17 == 1 && v20 == 120 )
      {
        v16 = v15 + 1;
        v17 = 4;
        v21 = HIDWORD(v18);
        HIDWORD(v18) = v18;
        goto LABEL_x2C78;
      }

      if ( v20 > 49u )
      {
        if ( v20 <= 70u )
        {
          if ( v20 <= 57u )
          {
            if ( v17 != 4 )
            {
              p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
              a0g.str = (uint8 *)"invalid pattern syntax: ";
              a0g.len = 24;
              v80 = runtime_concatstring2(nullptr, a0g, pattern);
              v53 = v80.str;
              v54 = p_internal_bisect_parseError;
              p_internal_bisect_parseError->text.len = v80.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v18 = v53;
                *(_DWORD *)(v18 + 4) = v54->text.str;
              }

              v54->text.str = v53;
              v92._r0 = nullptr;
              v92._r1.tab = (internal_abi_ITab *)"`]-";
              v92._r1.data = v54;
              return v92;
            }

            goto LABEL_x2FD8;
          }

          if ( v20 < 65u )
          {
            goto LABEL_x3424;
          }

LABEL_x3050:
          if ( v17 != 4 )
          {
            p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
            a0h.str = (uint8 *)"invalid pattern syntax: ";
            a0h.len = 24;
            v81 = runtime_concatstring2(nullptr, a0h, pattern);
            v55 = v81.str;
            v56 = p_internal_bisect_parseError;
            p_internal_bisect_parseError->text.len = v81.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v18 = v55;
              *(_DWORD *)(v18 + 4) = v56->text.str;
            }

            v56->text.str = v55;
            v92._r0 = nullptr;
            v92._r1.tab = (internal_abi_ITab *)"`]-";
            v92._r1.data = v56;
            return v92;
          }

          v21 = v18 >> 28;
          HIDWORD(v18) = (unsigned __int8)((v20 & 0xDF) - 55) | (16 * v18);
          goto LABEL_x2C78;
        }

        if ( (unsigned __int8)(v20 - 97) <= 5u )
        {
          goto LABEL_x3050;
        }

        if ( v20 != 121 )
        {
LABEL_x3424:
          p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
          a0j.str = (uint8 *)"invalid pattern syntax: ";
          a0j.len = 24;
          v83 = runtime_concatstring2(nullptr, a0j, pattern);
          v59 = v83.str;
          v60 = p_internal_bisect_parseError;
          p_internal_bisect_parseError->text.len = v83.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v18 = v59;
            *(_DWORD *)(v18 + 4) = v60->text.str;
          }

          v60->text.str = v59;
          v92._r0 = nullptr;
          v92._r1.tab = (internal_abi_ITab *)"`]-";
          v92._r1.data = v60;
          return v92;
        }

        if ( len > v15 + 1 )
        {
          if ( len <= (unsigned int)(v15 + 1) )
          {
            runtime_panicIndex();
          }

          v46 = str[v15 + 1];
          if ( v46 == 48 || v46 == 49 )
          {
            p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
            a0i.str = (uint8 *)"invalid pattern syntax: ";
            a0i.len = 24;
            v82 = runtime_concatstring2(nullptr, a0i, pattern);
            v57 = v82.str;
            v58 = p_internal_bisect_parseError;
            p_internal_bisect_parseError->text.len = v82.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v18 = v57;
              *(_DWORD *)(v18 + 4) = v58->text.str;
            }

            v58->text.str = v57;
            v92._r0 = nullptr;
            v92._r1.tab = (internal_abi_ITab *)"`]-";
            v92._r1.data = v58;
            return v92;
          }
        }

        HIDWORD(v18) = 0;
        v21 = 0;
      }
      else
      {
        v22 = v20 == 43;
        if ( v20 != 43 )
        {
          if ( v20 != 45 )
          {
            if ( v20 < 48u )
            {
              goto LABEL_x3424;
            }

LABEL_x2FD8:
            v43 = HIDWORD(v18) << v17;
            HIDWORD(v18) = (_DWORD)v18 << v17;
            v44 = (unsigned int)v18 >> (32 - v17);
            LODWORD(v18) = (_DWORD)v18 << (v17 - 32);
            HIDWORD(v18) |= (unsigned __int8)(v20 - 48);
            if ( (unsigned int)(32 - v17) >= 256 )
            {
              v44 = 0;
            }

            v45 = v44 | v43;
            if ( (unsigned int)(v17 - 32) >= 256 )
            {
              LODWORD(v18) = 0;
            }

            v21 = v45 | v18;
            v4 = m;
            str = p_str_0;
            goto LABEL_x2C78;
          }

          v22 = 0;
        }

        if ( v22 && !v19 )
        {
          p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
          a0d.str = (uint8 *)"invalid pattern syntax (+ after -): ";
          a0d.len = 36;
          v77 = runtime_concatstring2(nullptr, a0d, pattern);
          v47 = v77.str;
          v48 = p_internal_bisect_parseError;
          p_internal_bisect_parseError->text.len = v77.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v18 = v47;
            *(_DWORD *)(v18 + 4) = v48->text.str;
          }

          v48->text.str = v47;
          v92._r0 = nullptr;
          v92._r1.tab = (internal_abi_ITab *)"`]-";
          v92._r1.data = v48;
          return v92;
        }

        i = v15;
        if ( v15 <= 0 )
        {
          if ( v20 == 45 )
          {
            cap = v4->list.cap;
            v36 = v4->list.len + 1;
            array = v4->list.array;
            if ( cap < v36 )
            {
              v76 = runtime_growslice(v4->list.array, v36, cap, 1, (internal_abi_Type *)&RTYPE_internal_bisect_cond);
              v38 = (internal_bisect_cond *)v76.array;
              v39 = v76.len;
              v40 = m;
              m->list.cap = v76.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                LODWORD(array->mask) = v38;
                HIDWORD(array->mask) = v40->list.array;
              }

              v40->list.array = v38;
              str = p_str_0;
              len = p_len_0;
              v36 = v39;
              v15 = i;
              v4 = v40;
            }

            v4->list.len = v36;
            v41 = v4;
            v42 = v15;
            ((void (*)(void))loc_8F0AC)();
            v15 = v42;
            v4 = v41;
          }
          else
          {
            v34 = v20 == 43;
          }
        }
        else
        {
          v23 = (v15 - v16) * v17;
          if ( v23 > 64 )
          {
            p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
            a0f.str = (uint8 *)"pattern bits too long: ";
            a0f.len = 23;
            v79 = runtime_concatstring2(nullptr, a0f, pattern);
            v51 = v79.str;
            v52 = p_internal_bisect_parseError;
            p_internal_bisect_parseError->text.len = v79.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v18 = v51;
              *(_DWORD *)(v18 + 4) = v52->text.str;
            }

            v52->text.str = v51;
            v92._r0 = nullptr;
            v92._r1.tab = (internal_abi_ITab *)"`]-";
            v92._r1.data = v52;
            return v92;
          }

          if ( v23 <= 0 )
          {
            p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
            a0e.str = (uint8 *)"invalid pattern syntax: ";
            a0e.len = 24;
            v78 = runtime_concatstring2(nullptr, a0e, pattern);
            v49 = v78.str;
            v50 = p_internal_bisect_parseError;
            p_internal_bisect_parseError->text.len = v78.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v18 = v49;
              *(_DWORD *)(v18 + 4) = v50->text.str;
            }

            v50->text.str = v49;
            v92._r0 = nullptr;
            v92._r1.tab = (internal_abi_ITab *)"`]-";
            v92._r1.data = v50;
            return v92;
          }

          if ( v16 >= len )
          {
            runtime_panicIndex();
          }

          if ( str[v16] == 121 )
          {
            v23 = 0;
          }

          result = v19;
          v24 = 1u >> (32 - v23);
          ((void (__fastcall *)(_DWORD, _QWORD *))loc_8ECBC)(0, v87);
          if ( (unsigned int)(32 - v23) >= 256 )
          {
            v24 = 0;
          }

          if ( (unsigned int)(v23 - 32) >= 256 )
          {
            v26 = 0;
          }

          v87[0] = __PAIR64__(v24 | v26, 1 << v23) - 1;
          v87[1] = v18;
          v88 = result;
          v27 = v25->list.cap;
          v28 = v25->list.len + 1;
          v29 = v25->list.array;
          if ( v27 < v28 )
          {
            v75 = runtime_growslice(v25->list.array, v28, v27, 1, (internal_abi_Type *)&RTYPE_internal_bisect_cond);
            v30 = (internal_bisect_cond *)v75.array;
            v31 = v75.len;
            v32 = m;
            m->list.cap = v75.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v18 = v30;
              *(_DWORD *)(v18 + 4) = v32->list.array;
            }

            v32->list.array = v30;
            v28 = v31;
            v25 = v32;
          }

          v25->list.len = v28;
          v33 = v25;
          ((void (*)(void))loc_8F0AC)();
          v15 = i;
          v4 = v33;
          str = p_str_0;
          len = p_len_0;
        }

        v19 = v34;
        v16 = v15 + 1;
        v17 = 1;
        HIDWORD(v18) = 0;
        v21 = 0;
      }

LABEL_x2C78:
      ++v15;
      v18 = __PAIR64__(v21, HIDWORD(v18));
    }
  }

  p_internal_bisect_parseError = (internal_bisect_parseError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_parseError);
  a0a.str = (uint8 *)"invalid pattern syntax: ";
  a0a.len = 24;
  v72 = runtime_concatstring2(nullptr, a0a, (string)((unsigned int)pattern.str | 0x100000000LL));
  v7 = v72.str;
  v8 = p_internal_bisect_parseError;
  p_internal_bisect_parseError->text.len = v72.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v1 = v7;
    *(_DWORD *)(v1 + 4) = v8->text.str;
  }

  v8->text.str = v7;
  v92._r0 = nullptr;
  v92._r1.tab = (internal_abi_ITab *)"`]-";
  v92._r1.data = v8;
  return v92;
}
