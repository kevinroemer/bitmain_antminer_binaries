// fmt.(*fmt).fmtSbx
void __gostk fmt__ptr_fmt_fmtSbx(fmt_fmt *f, string s, _slice_uint8 b, string digits)
{
  int v4; // r10
  int v5; // r1
  uint8 *array; // r2
  signed __int32 len; // r0
  fmt_fmt *v8; // r3
  signed __int32 prec; // r4
  int v10; // r5
  signed __int32 wid; // r6
  _DWORD *oldCap; // r8
  void *v13; // r9
  unsigned int v14; // r6
  unsigned __int32 v15; // r1
  uint8 *str; // r7
  uint8 v17; // r12
  int v18; // r0
  uint8 *v19; // r12
  unsigned __int32 v20; // lr
  unsigned __int32 v21; // r5
  uint8 v22; // r0
  bool v23; // zf
  uint8 v24; // r0
  unsigned int v25; // r12
  unsigned int v26; // r0
  uint8 v27; // r12
  uint8 v28; // r0
  void **p_array; // r1
  signed __int32 v30; // r1
  runtime_slice v31; // [sp+18h] [bp-20h]
  runtime_slice v32; // [sp+18h] [bp-20h]
  runtime_slice v33; // [sp+18h] [bp-20h]
  runtime_slice v34; // [sp+18h] [bp-20h]
  uint8 v35; // [sp+2Ah] [bp-Eh]
  uint8 v36; // [sp+2Bh] [bp-Dh]
  uint8 v37; // [sp+2Bh] [bp-Dh]
  uint8 v38; // [sp+2Bh] [bp-Dh]
  int width; // [sp+2Ch] [bp-Ch]
  int length; // [sp+30h] [bp-8h]
  int i; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  array = b.array;
  if ( b.array )
  {
    len = b.len;
  }
  else
  {
    len = s.len;
  }

  v8 = f;
  if ( !f->fmtFlags.precPresent || (prec = f->prec, len <= prec) )
  {
    prec = len;
  }

  v10 = 2 * prec;
  if ( 2 * prec <= 0 )
  {
    if ( f->fmtFlags.widPresent )
    {
      fmt__ptr_fmt_writePadding(f, f->wid);
    }
  }
  else
  {
    if ( f->fmtFlags.space )
    {
      if ( f->fmtFlags.sharp )
      {
        v10 = 4 * prec;
      }

      v10 = v10 + prec - 1;
    }

    else if ( f->fmtFlags.sharp )
    {
      v10 += 2;
    }

    length = prec;
    width = v10;
    if ( f->fmtFlags.widPresent )
    {
      wid = f->wid;
      if ( v10 < wid && !f->fmtFlags.minus )
      {
        fmt__ptr_fmt_writePadding(f, wid - v10);
        array = b.array;
        v8 = f;
      }
    }

    oldCap = (_DWORD *)v8->buf->cap;
    v13 = v8->buf->array;
    v14 = v8->buf->len;
    if ( v8->fmtFlags.sharp )
    {
      v15 = digits.len;
      if ( digits.len <= 16u )
      {
        runtime_panicIndex();
      }

      v14 += 2;
      str = digits.str;
      v17 = digits.str[16];
      if ( (unsigned int)oldCap < v14 )
      {
        v36 = digits.str[16];
        v31 = runtime_growslice(v13, v14, (int)oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v13 = v31.array;
        v14 = v31.len;
        oldCap = (_DWORD *)v31.cap;
        v15 = digits.len;
        array = b.array;
        v8 = f;
        str = digits.str;
        v17 = v36;
      }

      v18 = v10;
      *((_BYTE *)v13 + v14 - 2) = 48;
      *((_BYTE *)v13 + v14 - 1) = v17;
    }
    else
    {
      v18 = v10;
      v15 = digits.len;
      str = digits.str;
    }

    v19 = s.str;
    v20 = b.len;
    i = 0;
    while ( 1 )
    {
      v21 = i;
      if ( i >= prec )
      {
        break;
      }

      if ( v8->fmtFlags.space )
      {
        if ( i <= 0 )
        {
          v23 = array == nullptr;
        }
        else
        {
          if ( (unsigned int)oldCap < ++v14 )
          {
            v32 = runtime_growslice(v13, v14, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            v13 = v32.array;
            v14 = v32.len;
            oldCap = (_DWORD *)v32.cap;
            v15 = digits.len;
            array = b.array;
            v8 = f;
            v21 = i;
            str = digits.str;
            v19 = s.str;
            v20 = b.len;
          }

          *((_BYTE *)v13 + v14 - 1) = 32;
          if ( v8->fmtFlags.sharp )
          {
            if ( v15 <= 16 )
            {
              runtime_panicIndex();
            }

            v14 += 2;
            v22 = str[16];
            if ( (unsigned int)oldCap < v14 )
            {
              v37 = str[16];
              v33 = runtime_growslice(v13, v14, (int)oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
              v13 = v33.array;
              v14 = v33.len;
              oldCap = (_DWORD *)v33.cap;
              v23 = b.array == nullptr;
              v22 = v37;
              v15 = digits.len;
              array = b.array;
              v21 = i;
              str = digits.str;
              v19 = s.str;
              v20 = b.len;
            }
            else
            {
              v23 = array == nullptr;
            }

            *((_BYTE *)v13 + v14 - 2) = 48;
            *((_BYTE *)v13 + v14 - 1) = v22;
            v8 = f;
          }
          else
          {
            v23 = array == nullptr;
          }

          prec = length;
        }
      }
      else
      {
        v23 = array == nullptr;
      }

      if ( v23 )
      {
        if ( s.len <= v21 )
        {
          runtime_panicIndex();
        }

        v24 = v19[v21];
      }
      else
      {
        if ( v20 <= v21 )
        {
          runtime_panicIndex();
        }

        v24 = array[v21];
      }

      v25 = v24 >> 4;
      if ( v15 <= v25 )
      {
        runtime_panicIndex();
      }

      v26 = v24 & 0xF;
      v27 = str[v25];
      if ( v15 <= v26 )
      {
        runtime_panicIndex();
      }

      v14 += 2;
      v28 = str[v26];
      if ( (unsigned int)oldCap < v14 )
      {
        v38 = v27;
        v35 = v28;
        v34 = runtime_growslice(v13, v14, (int)oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v13 = v34.array;
        v14 = v34.len;
        oldCap = (_DWORD *)v34.cap;
        v28 = v35;
        v15 = digits.len;
        array = b.array;
        v8 = f;
        prec = length;
        v21 = i;
        v27 = v38;
        v20 = b.len;
      }

      *((_BYTE *)v13 + v14 - 2) = v27;
      *((_BYTE *)v13 + v14 - 1) = v28;
      v19 = s.str;
      str = digits.str;
      i = v21 + 1;
      v18 = width;
    }

    p_array = (void **)&v8->buf->array;
    p_array[1] = (void *)v14;
    p_array[2] = oldCap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *oldCap = v13;
      oldCap[1] = *p_array;
    }

    *p_array = v13;
    if ( v8->fmtFlags.widPresent )
    {
      v30 = v8->wid;
      if ( v18 < v30 && v8->fmtFlags.minus )
      {
        fmt__ptr_fmt_writePadding(v8, v30 - v18);
      }
    }
  }
}
