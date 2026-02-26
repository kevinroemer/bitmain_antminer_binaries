// archive/zip.(*pooledFlateWriter).Write
retval_114414 __gostk archive_zip__ptr_pooledFlateWriter_Write(archive_zip_pooledFlateWriter_0 *w, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  _DWORD *b; // [sp+8h] [bp-28h]
  _DWORD v6[2]; // [sp+24h] [bp-Ch] BYREF
  void (**v7)(void); // [sp+2Ch] [bp-4h]
  retval_114414 result; // [sp+44h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = nullptr;
  state_low = SLOBYTE(w->mu.state);
  sync__ptr_Mutex_Lock(&w->mu);
  v6[0] = archive_zip__ptr_pooledFlateWriter_Write_deferwrap1;
  v6[1] = w;
  v7 = (void (**)(void))v6;
  if ( w->fw )
  {
    result = compress_flate__ptr_compressor_write(&w->fw->d, p);
  }
  else
  {
    b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    b[1] = 17;
    *b = "Write after Close";
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = b;
  }

  (*v7)();
  return result;
}
