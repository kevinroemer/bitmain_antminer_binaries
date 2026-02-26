// fmt.newPrinter
fmt_pp_0 *__gostk fmt_newPrinter()
{
  fmt_pp_0 **v0; // r8
  int v1; // r10
  int v2; // r1
  fmt_pp_0 *data; // r0
  fmt_fmtFlags *p_fmtFlags; // r1
  interface__0 want; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  want = sync__ptr_Pool_Get(&fmt_ppFree);
  if ( want._type != &RTYPE__ptr_fmt_pp )
  {
    runtime_panicdottypeE(want._type, (internal_abi_Type *)&RTYPE__ptr_fmt_pp, (internal_abi_Type *)&RTYPE_interface_);
  }

  data = (fmt_pp_0 *)want.data;
  *((_BYTE *)want.data + 126) = 0;
  *((_BYTE *)want.data + 127) = 0;
  *((_BYTE *)want.data + 128) = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = data;
    v0[1] = (fmt_pp_0 *)data->fmt.buf;
  }

  data->fmt.buf = &data->buf;
  p_fmtFlags = &data->fmt.fmtFlags;
  do
  {
    p_fmtFlags->widPresent = 0;
    p_fmtFlags = (fmt_fmtFlags *)((char *)p_fmtFlags + 1);
  }
  while ( (int)p_fmtFlags <= (int)&data->fmt.fmtFlags.sharpV );

  data->fmt.wid = 0;
  data->fmt.prec = 0;
  return data;
}
