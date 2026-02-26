// fmt.(*fmt).padString
void __gostk fmt__ptr_fmt_padString(fmt_fmt *f, string s)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 cap; // r3
  signed __int32 len; // r4
  int v7; // r6
  void *array; // r7
  _DWORD *p_array; // r1
  void *v10; // r0
  unsigned __int32 v11; // r1
  signed __int32 v12; // r2
  int v13; // r4
  void *v14; // r5
  _DWORD *v15; // r1
  void *v16; // r0
  unsigned __int32 v17; // r1
  signed __int32 v18; // r2
  int v19; // r4
  void *v20; // r5
  _DWORD *v21; // r1
  void *v22; // r0
  int oldCap; // [sp+Ch] [bp-34h]
  runtime_slice v24; // [sp+18h] [bp-28h]
  runtime_slice v25; // [sp+18h] [bp-28h]
  runtime_slice v26; // [sp+18h] [bp-28h]
  int width; // [sp+24h] [bp-1Ch]
  signed __int32 v28; // [sp+2Ch] [bp-14h]
  unsigned __int32 v29; // [sp+2Ch] [bp-14h]
  signed __int32 v30; // [sp+2Ch] [bp-14h]
  unsigned __int32 v31; // [sp+2Ch] [bp-14h]
  signed __int32 v32; // [sp+2Ch] [bp-14h]
  unsigned __int32 v33; // [sp+2Ch] [bp-14h]
  _ptr_fmt_buffer buf; // [sp+30h] [bp-10h]
  _ptr_fmt_buffer v35; // [sp+34h] [bp-Ch]
  _ptr_fmt_buffer v36; // [sp+38h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( f->fmtFlags.widPresent && f->wid )
  {
    oldCap = unicode_utf8_RuneCountInString(s);
    if ( f->fmtFlags.minus )
    {
      width = f->wid - oldCap;
      buf = f->buf;
      cap = f->buf->cap;
      len = f->buf->len;
      v7 = s.len + len;
      array = f->buf->array;
      if ( cap < s.len + len )
      {
        v28 = f->buf->len;
        v24 = runtime_growslice(array, s.len + len, cap, s.len, (internal_abi_Type *)&RTYPE_uint8);
        array = v24.array;
        v7 = v24.len;
        cap = v24.cap;
      }

      v29 = cap;
      runtime_memmove();
      p_array = &buf->array;
      buf->len = v7;
      buf->cap = v29;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v10 = array;
        *v2 = array;
        v2[1] = *p_array;
      }
      else
      {
        v10 = array;
      }

      *p_array = v10;
      fmt__ptr_fmt_writePadding(f, width);
    }
    else
    {
      fmt__ptr_fmt_writePadding(f, f->wid - oldCap);
      v35 = f->buf;
      v11 = f->buf->cap;
      v12 = f->buf->len;
      v13 = s.len + v12;
      v14 = f->buf->array;
      if ( v11 < s.len + v12 )
      {
        v30 = v35->len;
        v25 = runtime_growslice(v14, s.len + v12, v11, s.len, (internal_abi_Type *)&RTYPE_uint8);
        v14 = v25.array;
        v13 = v25.len;
        v11 = v25.cap;
      }

      v31 = v11;
      runtime_memmove();
      v15 = &v35->array;
      v35->len = v13;
      v35->cap = v31;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v16 = v14;
        *v2 = v14;
        v2[1] = *v15;
      }
      else
      {
        v16 = v14;
      }

      *v15 = v16;
    }
  }
  else
  {
    v36 = f->buf;
    v17 = f->buf->cap;
    v18 = f->buf->len;
    v19 = s.len + v18;
    v20 = f->buf->array;
    if ( v17 < s.len + v18 )
    {
      v32 = v36->len;
      v26 = runtime_growslice(v20, s.len + v18, v17, s.len, (internal_abi_Type *)&RTYPE_uint8);
      v20 = v26.array;
      v19 = v26.len;
      v17 = v26.cap;
    }

    v33 = v17;
    runtime_memmove();
    v21 = &v36->array;
    v36->len = v19;
    v36->cap = v33;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v22 = v20;
      *v2 = v20;
      v2[1] = *v21;
    }
    else
    {
      v22 = v20;
    }

    *v21 = v22;
  }
}
