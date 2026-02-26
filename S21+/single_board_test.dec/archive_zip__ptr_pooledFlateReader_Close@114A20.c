// archive/zip.(*pooledFlateReader).Close
error_0 __gostk archive_zip__ptr_pooledFlateReader_Close(archive_zip_pooledFlateReader_0 *r)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_abi_ITab *tab; // r1
  internal_abi_ITab *v6; // r0
  void *v7; // r1
  internal_abi_Type *v8; // r1
  archive_zip_pooledFlateReader_0 *v9; // r1
  void *data; // r0
  int v11; // r0
  int x; // [sp+8h] [bp-20h]
  interface__0 xa; // [sp+8h] [bp-20h]
  void *x_4; // [sp+Ch] [bp-1Ch]
  internal_abi_ITab *err_tab; // [sp+14h] [bp-14h]
  void *v16; // [sp+18h] [bp-10h]
  _DWORD v17[2]; // [sp+1Ch] [bp-Ch] BYREF
  void (**v18)(void); // [sp+24h] [bp-4h]
  error_0 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v18 = nullptr;
  state_low = SLOBYTE(r->mu.state);
  sync__ptr_Mutex_Lock(&r->mu);
  v17[0] = archive_zip__ptr_pooledFlateReader_Close_deferwrap1;
  v17[1] = r;
  v18 = (void (**)(void))v17;
  tab = r->fr.tab;
  if ( tab )
  {
    x = ((int (__gostk *)(void *))tab->Fun[0])(r->fr.data);
    v8 = (internal_abi_Type *)r->fr.tab;
    err_tab = (internal_abi_ITab *)x;
    v16 = x_4;
    if ( v8 )
    {
      v8 = (internal_abi_Type *)v8->PtrBytes;
    }

    xa._type = v8;
    xa.data = r->fr.data;
    sync__ptr_Pool_Put(&archive_zip_flateReaderPool, xa);
    v9 = r;
    r->fr.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      data = r->fr.data;
      runtime_gcWriteBarrier1();
      *v1 = v11;
    }

    v9->fr.data = nullptr;
    v6 = err_tab;
    v7 = v16;
  }
  else
  {
    v6 = nullptr;
    v7 = nullptr;
  }

  result.tab = v6;
  result.data = v7;
  (*v18)();
  return result;
}
