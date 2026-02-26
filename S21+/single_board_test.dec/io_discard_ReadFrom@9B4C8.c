// io.discard.ReadFrom
retval_9B4C8 __gostk io_discard_ReadFrom(internal_abi_ITab *r_tab, void *r_data)
{
  int v2; // r10
  int v3; // r1
  _DWORD *data; // r0
  unsigned int v5; // r2
  unsigned int i; // r3
  unsigned __int64 v7; // kr00_8
  internal_abi_ITab *v8; // r1
  interface__0 x; // [sp+8h] [bp-34h]
  interface__0 xa; // [sp+8h] [bp-34h]
  internal_abi_ITab *v11; // [sp+18h] [bp-24h]
  void *v12; // [sp+1Ch] [bp-20h]
  _DWORD *v13; // [sp+38h] [bp-4h]
  retval_9B4C8 r; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  x = sync__ptr_Pool_Get(&io_blackHolePool);
  if ( x._type != &RTYPE__ptr__slice_uint8 )
  {
    runtime_panicdottypeE(
      x._type,
      (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  data = x.data;
  v13 = x.data;
  v5 = 0;
  for ( i = 0; ; i = v7 )
  {
    v7 = __PAIR64__(v5, i)
       + ((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))r_tab->Fun[0])(r_data, *data, data[1], data[2]);
    if ( v11 )
    {
      break;
    }

    data = v13;
    v5 = HIDWORD(v7);
  }

  xa._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  xa.data = v13;
  sync__ptr_Pool_Put(&io_blackHolePool, xa);
  v8 = v11;
  if ( io_EOF.tab != v11 )
  {
    goto LABEL_x5D8;
  }

  if ( !runtime_ifaceeq(v11, v12, io_EOF.data) )
  {
    v8 = v11;

LABEL_x5D8:
    *(_QWORD *)r._r0 = v7;
    *(_QWORD *)&r._r0[2] = __PAIR64__((unsigned int)v12, (unsigned int)v8);
    return r;
  }

  *(_QWORD *)r._r0 = v7;
  *(_QWORD *)&r._r0[2] = 0;
  return r;
}
