// archive/zip.(*pooledFlateReader).Read
retval_11488C __gostk archive_zip__ptr_pooledFlateReader_Read(archive_zip_pooledFlateReader_0 *r, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_abi_ITab *tab; // r1
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-28h]
  _DWORD v8[2]; // [sp+24h] [bp-Ch] BYREF
  void (**v9)(void); // [sp+2Ch] [bp-4h]
  retval_11488C result; // [sp+44h] [bp+14h]
  error_0 v11; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  v9 = nullptr;
  state_low = SLOBYTE(r->mu.state);
  sync__ptr_Mutex_Lock(&r->mu);
  v8[0] = archive_zip__ptr_pooledFlateReader_Read_deferwrap1;
  v8[1] = r;
  v9 = (void (**)(void))v8;
  tab = r->fr.tab;
  if ( tab )
  {
    result.n = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))tab[1].Inter)(
                 r->fr.data,
                 p.array,
                 p.len,
                 p.cap);
    result.err = v11;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 16;
    p_errors_errorString->s.str = (uint8 *)"Read after Close";
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = p_errors_errorString;
  }

  (*v9)();
  return result;
}
