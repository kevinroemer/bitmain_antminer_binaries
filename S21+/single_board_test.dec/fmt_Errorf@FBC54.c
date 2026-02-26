// fmt.Errorf
error_0 __gostk fmt_Errorf(string format, _slice_interface__0 a)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  fmt_pp_0 *v5; // r0
  int len; // r1
  string v7; // kr00_8
  signed __int32 *array; // r4
  int v9; // r5
  interface__0 *v10; // r6
  unsigned int v11; // r1
  int v12; // r7
  unsigned int cap; // r8
  error *v14; // r9
  int v15; // r12
  fmt_wrapError *p_fmt_wrapError; // r0
  uint8 *str; // r2
  void *data; // r2
  uint8 *v19; // r2
  fmt_pp_0 *v20; // r2
  unsigned int v21; // r3
  internal_abi_Type *type; // r4
  uint8 *v23; // r1
  const char *v24; // r1
  uint8 *v25; // r1
  signed __int32 v26; // r0
  unsigned int v27; // lr
  internal_abi_Type *v28; // r2
  void *v29; // lr
  error *v30; // r3
  unsigned int v31; // r2
  uint8 *v32; // r1
  error *v33; // r2
  signed __int32 v34; // r0
  slices_pdqsortOrdered_go_shape_int_::_param10 buf; // [sp+4h] [bp-60h]
  string aa; // [sp+10h] [bp-54h]
  _slice_interface__0 a_8; // [sp+18h] [bp-4Ch]
  void *v38; // [sp+30h] [bp-34h]
  internal_abi_ITab *v39; // [sp+38h] [bp-2Ch]
  int v40; // [sp+3Ch] [bp-28h]
  int v41; // [sp+40h] [bp-24h]
  fmt_wrapError *w; // [sp+44h] [bp-20h]
  fmt_pp_0 *p; // [sp+4Ch] [bp-18h]
  fmt_wrapError *v44; // [sp+54h] [bp-10h]
  void *v45; // [sp+58h] [bp-Ch]
  uint8 *v46; // [sp+5Ch] [bp-8h]
  internal_abi_Type *v47; // [sp+5Ch] [bp-8h]
  signed __int32 *v48; // [sp+60h] [bp-4h]
  error_0 result; // [sp+7Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  p = fmt_newPrinter();
  p->wrapErrs = 1;
  fmt__ptr_pp_doPrintf(p, format, a);
  aa = runtime_slicebytetostring(nullptr, p->buf.array, p->buf.len);
  v5 = p;
  len = p->wrappedErrs.len;
  v7 = aa;
  if ( len )
  {
    if ( len == 1 )
    {
      p_fmt_wrapError = (fmt_wrapError *)runtime_newobject((internal_abi_Type *)&RTYPE_fmt_wrapError);
      p_fmt_wrapError->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        data = p_fmt_wrapError->err.data;
        runtime_gcWriteBarrier3();
        *v2 = v19;
        str = aa.str;
        v2[1] = aa.str;
        v2[2] = p_fmt_wrapError->msg.str;
      }
      else
      {
        str = aa.str;
      }

      p_fmt_wrapError->err.data = nullptr;
      p_fmt_wrapError->msg.len = aa.len;
      p_fmt_wrapError->msg.str = str;
      v20 = p;
      if ( !p->wrappedErrs.len )
      {
        runtime_panicIndex();
      }

      v21 = *p->wrappedErrs.array;
      if ( a.len <= v21 )
      {
        v26 = *p->wrappedErrs.array;
        runtime_panicIndex();
      }

      type = a.array[v21]._type;
      v23 = (uint8 *)a.array[v21].data;
      if ( type )
      {
        w = p_fmt_wrapError;
        v46 = (uint8 *)a.array[v21].data;
        type = (internal_abi_Type *)runtime_typeAssert(&fmt__typeAssert_0, type);
        p_fmt_wrapError = w;
        v23 = v46;
        v20 = p;
      }

      p_fmt_wrapError->err.tab = type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v23;
        v2[1] = (uint8 *)p_fmt_wrapError->err.data;
      }

      p_fmt_wrapError->err.data = v23;
      v24 = "`]-";
    }
    else
    {
      if ( p->reordered )
      {
        buf.array = (int *)&slices__dict_pdqsortOrdered_int_;
        *(_QWORD *)&buf.len = *(_QWORD *)&p->wrappedErrs.array;
        slices_pdqsortOrdered_go_shape_int_(buf, p->wrappedErrs.cap, 0, len);
        v5 = p;
      }

      array = v5->wrappedErrs.array;
      v48 = array;
      v9 = v5->wrappedErrs.len;
      v41 = v9;
      v10 = a.array;
      v11 = a.len;
      v12 = 0;
      cap = 0;
      v14 = nullptr;
      v15 = 0;
      while ( 1 )
      {
        v38 = (void *)v15;
        if ( v12 >= v9 )
        {
          break;
        }

        v27 = array[v12];
        if ( v12 <= 0 )
        {
          goto LABEL_xBF40;
        }

        if ( v5->wrappedErrs.len <= (unsigned int)(v12 - 1) )
        {
          runtime_panicIndex();
        }

        if ( v5->wrappedErrs.array[v12 - 1] != v27 )
        {
LABEL_xBF40:
          if ( v11 <= v27 )
          {
            v34 = array[v12];
            runtime_panicIndex();
          }

          v28 = v10[v27]._type;
          v29 = v10[v27].data;
          v45 = v29;
          if ( v28 )
          {
            v28 = (internal_abi_Type *)runtime_typeAssert(&fmt__typeAssert_1, v28);
            v5 = p;
            v11 = a.len;
            array = v48;
            v9 = v41;
            v10 = a.array;
            v15 = (int)v38;
            v29 = v45;
          }

          if ( v28 )
          {
            if ( cap < ++v15 )
            {
              v47 = v28;
              a_8 = (_slice_interface__0)runtime_growslice(v14, v15, cap, 1, (internal_abi_Type *)&RTYPE_error);
              v14 = (error *)a_8.array;
              v15 = a_8.len;
              cap = a_8.cap;
              v5 = p;
              v11 = a.len;
              v28 = v47;
              array = v48;
              v9 = v41;
              v10 = a.array;
              v29 = v45;
            }

            v14[v15 - 1].tab = v28;
            v30 = &v14[v15 - 1];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v40 = v15;
              runtime_gcWriteBarrier2();
              *(_DWORD *)cap = v45;
              *(_DWORD *)(cap + 4) = v30->data;
              cap = v31;
              v29 = v45;
              v15 = v40;
            }

            v30->data = v29;
          }
        }

        ++v12;
      }

      p_fmt_wrapError = (fmt_wrapError *)runtime_newobject((internal_abi_Type *)&RTYPE_fmt_wrapErrors);
      p_fmt_wrapError->msg.len = v7.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v32 = v7.str;
        *(_DWORD *)cap = v7.str;
        v33 = v14;
        *(_DWORD *)(cap + 4) = v14;
      }
      else
      {
        v32 = v7.str;
        v33 = v14;
      }

      p_fmt_wrapError->msg.str = v32;
      p_fmt_wrapError->err.data = v38;
      p_fmt_wrapError[1].msg.str = (uint8 *)cap;
      p_fmt_wrapError->err.tab = v33;
      v20 = p;
      v24 = "`]-";
    }
  }
  else
  {
    p_fmt_wrapError = (fmt_wrapError *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_fmt_wrapError->msg.len = aa.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v25 = aa.str;
      *v2 = aa.str;
    }
    else
    {
      v25 = aa.str;
    }

    p_fmt_wrapError->msg.str = v25;
    v20 = p;
    v24 = (const char *)go_itab__ptr_errors_errorString_comma_error;
  }

  v44 = p_fmt_wrapError;
  v39 = (internal_abi_ITab *)v24;
  fmt__ptr_pp_free(v20);
  result.tab = v39;
  result.data = v44;
  return result;
}
