// vendor/golang.org/x/crypto/hkdf.(*hkdf).Read
retval_1FD088 __gostk vendor_golang_org_x_crypto_hkdf__ptr_hkdf_Read(
        vendor_golang_org_x_crypto_hkdf_hkdf_0 *f,
        _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_hkdf_hkdf_0 *v5; // r2
  unsigned __int32 len; // r3
  unsigned __int32 v7; // r1
  uint8 *array; // r5
  signed __int32 v9; // r4
  signed __int32 v10; // r7
  uint8 *v11; // r5
  int v12; // r2
  vendor_golang_org_x_crypto_hkdf_hkdf_0 *v13; // r3
  signed __int32 v14; // r2
  signed __int32 v15; // r4
  uint8 *v16; // r5
  unsigned __int32 v17; // r1
  uint8 *v18; // r4
  unsigned __int32 v19; // r4
  uint8 *v20; // r0
  signed __int32 v21; // r5
  uint8 *v22; // r0
  signed __int32 v23; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-30h]
  internal_abi_Type *typa; // [sp+4h] [bp-30h]
  internal_abi_Type *typb; // [sp+4h] [bp-30h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-2Ch]
  uint8 *v28; // [sp+8h] [bp-2Ch]
  signed __int32 v29; // [sp+Ch] [bp-28h]
  signed __int32 cap; // [sp+10h] [bp-24h]
  signed __int32 v31; // [sp+18h] [bp-1Ch]
  signed __int32 v32; // [sp+1Ch] [bp-18h]
  int n; // [sp+20h] [bp-14h]
  signed __int32 v34; // [sp+24h] [bp-10h]
  signed __int32 p_cap_0; // [sp+2Ch] [bp-8h]
  uint8 *p_array_0; // [sp+30h] [bp-4h]
  retval_1FD088 result; // [sp+48h] [bp+14h]
  _slice_uint8 info; // 0:^8.12

  v4 = *(_DWORD *)(v3 + 8);
  v5 = f;
  len = f->buf.len;
  v7 = p.len;
  if ( p.len > (int)(len + f->size * (unsigned __int8)-f->counter) )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 27;
    p_errors_errorString->s.str = (uint8 *)"hkdf: entropy limit reached";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }
  else
  {
    if ( p.len <= (int)len )
    {
      len = p.len;
    }

    array = p.array;
    if ( p.array != f->buf.array )
    {
      n = len;
      runtime_memmove();
      v7 = p.len;
      v5 = f;
      len = n;
      array = p.array;
    }

    if ( v7 < len )
    {
      runtime_panicSliceB();
    }

    v9 = p.cap - len;
    v10 = v7 - len;
    v11 = &array[len & ((int)(len - p.cap) >> 31)];
    while ( v10 )
    {
      p_array_0 = v11;
      p_cap_0 = v9;
      if ( v5->counter > 1u )
      {
        typ = (internal_abi_Type *)v5->expander.data;
        ((void (*)(void))v5->expander.tab[1].Inter)();
        v5 = f;
      }

      typa = (internal_abi_Type *)v5->expander.data;
      v28 = v5->prev.array;
      v29 = v5->prev.len;
      cap = v5->prev.cap;
      ((void (*)(void))v5->expander.tab[1].Fun[0])();
      typb = (internal_abi_Type *)f->expander.data;
      info = f->info;
      ((void (*)(void))f->expander.tab[1].Fun[0])();
      *(_BYTE *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8) = f->counter;
      ((void (__gostk *)(void *))f->expander.tab[1].Fun[0])(f->expander.data);
      v12 = ((int (__gostk *)(void *, uint8 *, _DWORD, signed __int32))f->expander.tab[1].Hash)(
              f->expander.data,
              f->prev.array,
              0,
              f->prev.cap);
      v13 = f;
      f->prev.len = v31;
      f->prev.cap = v32;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v12;
        v2[1] = v13->prev.array;
      }

      v13->prev.array = (uint8 *)v12;
      ++v13->counter;
      v14 = v13->prev.len;
      v15 = v13->prev.cap;
      v16 = v13->prev.array;
      v13->buf.len = v14;
      v13->buf.cap = v15;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v16;
        v2[1] = v13->buf.array;
      }

      v13->buf.array = v16;
      v17 = v10;
      if ( v10 <= v14 )
      {
        v14 = v10;
      }

      v18 = p_array_0;
      if ( p_array_0 != v16 )
      {
        v34 = v14;
        runtime_memmove();
        v17 = v10;
        v14 = v34;
        v18 = p_array_0;
      }

      if ( v14 > v17 )
      {
        runtime_panicSliceB();
      }

      v2 = (_DWORD *)(v14 & ((v14 - p_cap_0) >> 31));
      v10 = v17 - v14;
      v11 = (uint8 *)v2 + (_DWORD)v18;
      v7 = p.len;
      v9 = p_cap_0 - v14;
      len = v14;
      v5 = f;
    }

    v19 = v5->buf.len;
    if ( len > v19 )
    {
      v23 = v5->buf.len;
      runtime_panicSliceB();
    }

    v20 = v5->buf.array;
    v21 = v5->buf.cap - len;
    v5->buf.len = v19 - len;
    v5->buf.cap = v21;
    v22 = &v20[len & (-v21 >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v22;
      v2[1] = v5->buf.array;
    }

    v5->buf.array = v22;
    result._r0 = v7;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
