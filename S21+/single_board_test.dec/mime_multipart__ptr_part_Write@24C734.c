// mime/multipart.(*part).Write
retval_24C734 __gostk mime_multipart__ptr_part_Write(mime_multipart_part_0 *p, _slice_uint8 d)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // r0
  int v6; // r1
  void *v7; // r2
  mime_multipart_part_0 *v8; // r3
  internal_abi_Type *typ; // [sp+4h] [bp-1Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-18h]
  int v11; // [sp+14h] [bp-Ch]
  internal_abi_ITab *v12; // [sp+18h] [bp-8h]
  void *v13; // [sp+1Ch] [bp-4h]
  retval_24C734 result; // [sp+34h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( p->closed )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 39;
    p_errors_errorString->s.str = (uint8 *)"multipart: can't write to finished part";
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = p_errors_errorString;
  }
  else
  {
    typ = (internal_abi_Type *)p->mw->w.data;
    ((void (*)(void))p->mw->w.tab->Fun[0])();
    v5 = v12;
    v6 = v11;
    v7 = v13;
    if ( v12 )
    {
      v8 = p;
      p->we.tab = v12;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v7;
        v2[1] = v8->we.data;
      }

      v8->we.data = v7;
    }

    result.n = v6;
    result.err.tab = v5;
    result.err.data = v7;
  }

  return result;
}
