// archive/zip.(*pooledFlateWriter).Close
error_0 __gostk archive_zip__ptr_pooledFlateWriter_Close(archive_zip_pooledFlateWriter_0 *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_abi_ITab *tab; // r0
  void *data; // r1
  archive_zip_pooledFlateWriter_0 *v7; // r0
  compress_flate_Writer_0 *fw; // r1
  int v9; // r1
  interface__0 x; // [sp+8h] [bp-20h]
  error_0 err_tab; // [sp+14h] [bp-14h]
  _DWORD v12[2]; // [sp+1Ch] [bp-Ch] BYREF
  void (**v13)(void); // [sp+24h] [bp-4h]
  error_0 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v13 = nullptr;
  state_low = SLOBYTE(w->mu.state);
  sync__ptr_Mutex_Lock(&w->mu);
  v12[0] = archive_zip__ptr_pooledFlateWriter_Close_deferwrap1;
  v12[1] = w;
  v13 = (void (**)(void))v12;
  if ( w->fw )
  {
    err_tab = compress_flate__ptr_compressor_close(&w->fw->d);
    x._type = &RTYPE__ptr_compress_flate_Writer;
    x.data = w->fw;
    sync__ptr_Pool_Put(&archive_zip_flateWriterPool, x);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      fw = w->fw;
      runtime_gcWriteBarrier1();
      *v1 = v9;
    }
    else
    {
      v7 = w;
    }

    v7->fw = nullptr;
    tab = err_tab.tab;
    data = err_tab.data;
  }
  else
  {
    tab = nullptr;
    data = nullptr;
  }

  result.tab = tab;
  result.data = data;
  (*v13)();
  return result;
}
