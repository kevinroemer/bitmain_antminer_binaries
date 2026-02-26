// fmt.(*fmt).writePadding
void __gostk fmt__ptr_fmt_writePadding(fmt_fmt *f, int n)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r3
  fmt_fmt *v6; // r4
  unsigned __int32 v7; // r0
  signed __int32 cap; // r6
  unsigned __int32 v9; // r1
  uint8 *array; // r5
  fmt_fmt *v11; // r0
  uint8 *v12; // r4
  char v13; // r2
  uint8 *v14; // r0
  int i; // r7
  _DWORD *p_array; // r0
  uint8 *len; // [sp+8h] [bp-1Ch]
  uint8 *v18; // [sp+10h] [bp-14h]
  int newLen; // [sp+14h] [bp-10h]
  signed __int32 v20; // [sp+18h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = n;
  if ( n > 0 )
  {
    v6 = f;
    v7 = f->buf->len;
    cap = f->buf->cap;
    v9 = n + v7;
    array = f->buf->array;
    if ( cap < (int)(n + v7) )
    {
      newLen = n + v7;
      v20 = f->buf->len;
      v18 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, n + 2 * cap, n + 2 * cap);
      v11 = f;
      f->buf->len;
      v12 = v18;
      if ( f->buf->array != v18 )
      {
        len = f->buf->array;
        runtime_memmove();
        v11 = f;
        v12 = v18;
      }

      v9 = newLen;
      v5 = n;
      cap = n + 2 * cap;
      array = v12;
      v6 = v11;
      v7 = v20;
    }

    if ( !v6->fmtFlags.zero || v6->fmtFlags.minus )
    {
      v13 = 32;
    }
    else
    {
      v13 = 48;
    }

    if ( cap < v9 )
    {
      runtime_panicSliceAcap();
    }

    if ( v7 > v9 )
    {
      runtime_panicSliceB();
    }

    v14 = &array[v7 & ((int)(v7 - cap) >> 31)];
    for ( i = 0; v5 > i; ++i )
    {
      v14[i] = v13;
    }

    p_array = &v6->buf->array;
    p_array[1] = v9;
    p_array[2] = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = (uint8 *)*p_array;
    }

    *p_array = array;
  }
}
