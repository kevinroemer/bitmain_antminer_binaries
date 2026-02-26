// fmt.(*fmt).fmtFloat
void __gostk fmt__ptr_fmt_fmtFloat(fmt_fmt *f, float64 v, int size, int32 verb, int prec)
{
  int v5; // r10
  int v6; // r1
  signed __int32 v7; // r1
  signed __int32 len; // r1
  uint8 *array; // r2
  int v10; // r3
  unsigned __int32 cap; // r4
  fmt_fmt *v12; // r3
  int v13; // r5
  int32 v14; // r5
  int v15; // r0
  int v16; // r6
  char *v17; // r1
  int v18; // r1
  _BOOL4 v19; // r7
  _BOOL4 v20; // r8
  signed __int32 v21; // r9
  unsigned int v22; // r12
  _BYTE *v23; // lr
  _ptr_fmt_buffer buf; // r0
  unsigned int v25; // r5
  unsigned int v26; // r6
  uint8 v27; // r7
  uint8 *v28; // r8
  uint8 *v29; // r1
  int v30; // r2
  fmt_buffer *v31; // r3
  unsigned int v32; // r1
  signed __int32 v33; // r2
  unsigned int v34; // r4
  void *v35; // r6
  _DWORD *p_array; // r1
  uint8 *v37; // r0
  unsigned int v38; // r3
  int v39; // r3
  int v40; // r3
  int v41; // r6
  signed __int32 v42; // r4
  uint8 *v43; // r3
  int v44; // r3
  int v45; // r6
  uint8 *v46; // r3
  int v47; // r1
  int v48; // r0
  _slice_uint8 dst; // [sp+4h] [bp-7Ch]
  _slice_uint8 dst_4; // [sp+8h] [bp-78h]
  _slice_uint8 dst_4a; // [sp+8h] [bp-78h]
  _slice_uint8 dst_4b; // [sp+8h] [bp-78h]
  runtime_slice fmt; // [sp+18h] [bp-68h]
  runtime_slice fmta; // [sp+18h] [bp-68h]
  runtime_slice fmtb; // [sp+18h] [bp-68h]
  runtime_slice fmtc; // [sp+18h] [bp-68h]
  runtime_slice fmtd; // [sp+18h] [bp-68h]
  runtime_slice fmte; // [sp+18h] [bp-68h]
  runtime_slice fmtf; // [sp+18h] [bp-68h]
  _slice_uint8 v60; // [sp+24h] [bp-5Ch]
  _BYTE oldPtr[5]; // [sp+32h] [bp-4Eh] BYREF
  char v62; // [sp+37h] [bp-49h] BYREF
  bool sawNonzeroDigit; // [sp+38h] [bp-48h]
  bool oldZero; // [sp+39h] [bp-47h]
  bool hasDecimalPoint; // [sp+3Ah] [bp-46h]
  uint8 v66; // [sp+3Bh] [bp-45h]
  signed __int32 tail_len; // [sp+3Ch] [bp-44h]
  unsigned int v68; // [sp+40h] [bp-40h]
  int digits; // [sp+44h] [bp-3Ch]
  signed __int32 v70; // [sp+48h] [bp-38h]
  signed __int32 v71; // [sp+4Ch] [bp-34h]
  unsigned __int32 v72; // [sp+50h] [bp-30h]
  int i; // [sp+54h] [bp-2Ch]
  int v74; // [sp+58h] [bp-28h]
  int v75; // [sp+5Ch] [bp-24h]
  int v76; // [sp+60h] [bp-20h]
  _BYTE *v77; // [sp+64h] [bp-1Ch]
  uint8 *v78; // [sp+68h] [bp-18h]
  uint8 *v79; // [sp+6Ch] [bp-14h]
  _ptr_fmt_buffer v80; // [sp+70h] [bp-10h]
  _ptr_fmt_buffer v81; // [sp+74h] [bp-Ch]
  _BYTE *v82; // [sp+78h] [bp-8h]
  uint8 *v83; // [sp+7Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( f->fmtFlags.precPresent )
  {
    v7 = f->prec;
  }
  else
  {
    v7 = prec;
  }

  digits = v7;
  dst.array = f->intbuf;
  *(_QWORD *)&dst.len = 292057776129LL;
  v60 = strconv_genericFtoa(dst, v, verb, v7, size);
  len = v60.len;
  if ( v60.len <= 1u )
  {
    runtime_panicIndex();
  }

  array = v60.array;
  v10 = v60.array[1];
  cap = v60.cap;
  if ( v10 == 45 || v10 == 43 )
  {
    cap = v60.cap - 1;
    array = v60.array + 1;
    len = v60.len - 1;
  }
  else
  {
    *v60.array = 43;
  }

  v12 = f;
  if ( f->fmtFlags.space )
  {
    if ( !len )
    {
      runtime_panicIndex();
    }

    if ( *array == 43 && !f->fmtFlags.plus )
    {
      *array = 32;
    }
  }

  if ( (unsigned int)len <= 1 )
  {
    runtime_panicIndex();
  }

  v13 = array[1];
  if ( v13 == 73 || v13 == 78 )
  {
    oldZero = f->fmtFlags.zero;
    f->fmtFlags.zero = 0;
    if ( array[1] == 78 && !f->fmtFlags.space && !f->fmtFlags.plus )
    {
      --cap;
      ++array;
      --len;
    }

    dst_4.array = array;
    *(_QWORD *)&dst_4.len = __PAIR64__(cap, len);
    fmt__ptr_fmt_pad(f, dst_4);
    f->fmtFlags.zero = oldZero;
  }
  else
  {
    if ( f->fmtFlags.sharp )
    {
      v14 = verb;
      if ( verb != 98 )
      {
        if ( verb > 103 )
        {
          if ( verb != 118 && verb != 120 )
          {
            goto LABEL_xE068;
          }
        }

        else if ( verb != 71 && verb != 103 )
        {
LABEL_xE068:
          v15 = 0;

LABEL_xE06C:
          v79 = array;
          v72 = cap;
          v16 = len;
          v17 = oldPtr;
          do
          {
            *v17++ = 0;
          }
          while ( (int)v17 <= (int)&v62 );

          v18 = 1;
          v19 = 0;
          v20 = 0;
          v21 = 0;
          v22 = 6;
          v23 = oldPtr;
          while ( 1 )
          {
            tail_len = v21;
            if ( v16 <= v18 )
            {
              v82 = v23;
              if ( v20 )
              {
                v47 = v16;
              }
              else
              {
                if ( v16 == 2 && array[1] == 48 )
                {
                  --v15;
                }

                v47 = v16 + 1;
                if ( cap < v16 + 1 )
                {
                  v75 = v15;
                  fmtd = runtime_growslice(array, v16 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
                  array = (uint8 *)fmtd.array;
                  v47 = fmtd.len;
                  cap = fmtd.cap;
                  v15 = v75;
                  v21 = tail_len;
                }

                array[v47 - 1] = 46;
              }

              while ( v15 > 0 )
              {
                if ( cap < ++v47 )
                {
                  v74 = v15;
                  fmte = runtime_growslice(array, v47, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
                  array = (uint8 *)fmte.array;
                  v47 = fmte.len;
                  cap = fmte.cap;
                  v15 = v74;
                  v21 = tail_len;
                }

                array[v47 - 1] = 48;
                --v15;
              }

              v48 = v21 + v47;
              if ( cap < v21 + v47 )
              {
                v71 = v47;
                fmtf = runtime_growslice(array, v21 + v47, cap, v21, (internal_abi_Type *)&RTYPE_uint8);
                array = (uint8 *)fmtf.array;
                v48 = fmtf.len;
                cap = fmtf.cap;
              }

              v79 = array;
              v72 = cap;
              v71 = v48;
              runtime_memmove();
              v12 = f;
              len = v71;
              array = v79;
              cap = v72;
              goto LABEL_xE110;
            }

            i = v18;
            v74 = v15;
            sawNonzeroDigit = v19;
            hasDecimalPoint = v20;
            v38 = array[v18];
            if ( v38 <= 69 )
            {
              break;
            }

            switch ( v38 )
            {
              case 'P':
                goto LABEL_xE4D0;

              case 'e':
                goto LABEL_xE3EC;

              case 'p':
LABEL_xE4D0:
                v44 = v18 & ((int)(v18 - cap) >> 31);
                v45 = v16 - v18;
                v42 = v21 + v45;
                v46 = &array[v44];
                if ( v22 < v21 + v45 )
                {
                  v76 = v45;
                  v83 = v46;
                  fmtc = runtime_growslice(v23, v21 + v45, v22, v45, (internal_abi_Type *)&RTYPE_uint8);
                  v23 = fmtc.array;
                  v42 = fmtc.len;
                  v22 = fmtc.cap;
                }

                goto LABEL_xE458;
            }

LABEL_xE4BC:
            v39 = v38 != 48 || v19;
            if ( v39 )
            {
              --v15;
            }

LABEL_xE384:
            ++v18;
            v19 = v39;
          }

          if ( v38 == 46 )
          {
            v39 = v19;
            v20 = 1;
            goto LABEL_xE384;
          }

          if ( v38 != 69 )
          {
            goto LABEL_xE4BC;
          }

LABEL_xE3EC:
          if ( v14 != 120 && v14 != 88 )
          {
            v40 = v18 & ((int)(v18 - cap) >> 31);
            v41 = v16 - v18;
            v42 = v21 + v41;
            v43 = &array[v40];
            if ( v22 < v21 + v41 )
            {
              v76 = v41;
              v83 = v43;
              fmtb = runtime_growslice(v23, v21 + v41, v22, v41, (internal_abi_Type *)&RTYPE_uint8);
              v23 = fmtb.array;
              v42 = fmtb.len;
              v22 = fmtb.cap;
            }

LABEL_xE458:
            tail_len = v42;
            v77 = v23;
            v68 = v22;
            runtime_memmove();
            v18 = i;
            array = v79;
            cap = v72;
            v14 = verb;
            v16 = i;
            v39 = sawNonzeroDigit;
            v20 = hasDecimalPoint;
            v15 = v74;
            v22 = v68;
            v21 = tail_len;
            v23 = v77;
            goto LABEL_xE384;
          }

          goto LABEL_xE4BC;
        }

        v15 = digits;
        if ( digits == -1 )
        {
          v15 = 6;
        }

        goto LABEL_xE06C;
      }
    }

LABEL_xE110:
    if ( v12->fmtFlags.plus )
    {
      goto LABEL_xE154;
    }

    if ( !len )
    {
      runtime_panicIndex();
    }

    if ( *array == 43 )
    {
      dst_4b.array = &array[((int)(1 - cap) >> 31) & 1];
      dst_4b.len = len - 1;
      dst_4b.cap = cap - 1;
      fmt__ptr_fmt_pad(v12, dst_4b);
    }
    else
    {
LABEL_xE154:
      if ( v12->fmtFlags.zero && !v12->fmtFlags.minus && v12->fmtFlags.widPresent && len < v12->wid )
      {
        if ( !len )
        {
          runtime_panicIndex();
        }

        v79 = array;
        v71 = len;
        buf = v12->buf;
        v25 = v12->buf->cap;
        v26 = v12->buf->len + 1;
        v27 = *array;
        v28 = v12->buf->array;
        if ( v25 < v26 )
        {
          v81 = v12->buf;
          v66 = v27;
          v72 = cap;
          fmt = runtime_growslice(v28, v26, v25, 1, (internal_abi_Type *)&RTYPE_uint8);
          v29 = (uint8 *)fmt.array;
          v30 = fmt.len;
          v31 = v81;
          v81->cap = fmt.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v28 = v29;
            *((_DWORD *)v28 + 1) = v31->array;
          }

          v31->array = v29;
          buf = v31;
          v12 = f;
          cap = v72;
          v27 = v66;
          v26 = v30;
          v28 = v29;
          len = v71;
        }

        buf->len = v26;
        v76 = ((int)(1 - cap) >> 31) & 1;
        v28[v26 - 1] = v27;
        fmt__ptr_fmt_writePadding(v12, v12->wid - len);
        v80 = f->buf;
        v32 = v80->cap;
        v33 = v80->len;
        v34 = v33 + v71 - 1;
        v35 = v80->array;
        if ( v32 < v34 )
        {
          v70 = v71 - 1;
          v78 = &v79[v76];
          v76 = v33;
          fmta = runtime_growslice(v35, v33 + v71 - 1, v32, v71 - 1, (internal_abi_Type *)&RTYPE_uint8);
          v35 = fmta.array;
          v34 = fmta.len;
          v32 = fmta.cap;
        }

        v76 = v32;
        v75 = v34;
        v83 = (uint8 *)v35;
        runtime_memmove();
        p_array = &v80->array;
        v80->len = v75;
        p_array[2] = v76;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v37 = v83;
          *(_DWORD *)v28 = v83;
          *((_DWORD *)v28 + 1) = *p_array;
        }
        else
        {
          v37 = v83;
        }

        *p_array = v37;
      }
      else
      {
        dst_4a.array = array;
        *(_QWORD *)&dst_4a.len = __PAIR64__(cap, len);
        fmt__ptr_fmt_pad(v12, dst_4a);
      }
    }
  }
}
