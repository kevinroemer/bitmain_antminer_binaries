// crypto/rand.(*reader).Read
retval_1A3AFC __gostk crypto_rand__ptr_reader_Read(crypto_rand_reader_0 *r, _slice_uint8 b)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int tab_low; // r11
  char v6; // r0
  _BOOL4 v7; // r1
  void *v8; // r0
  crypto_rand_reader_0 *v9; // r2
  __int64 d; // [sp+4h] [bp-4Ch]
  __int64 da; // [sp+4h] [bp-4Ch]
  time_Timer_0 *perm; // [sp+10h] [bp-40h]
  retval_EF80C v13; // [sp+14h] [bp-3Ch]
  char v14; // [sp+2Ah] [bp-26h]
  sync_Mutex *m; // [sp+34h] [bp-1Ch]
  _DWORD v16[2]; // [sp+3Ch] [bp-14h] BYREF
  crypto_rand_hideAgainReader v; // [sp+44h] [bp-Ch] BYREF
  void (**v18)(void); // [sp+4Ch] [bp-4h]
  retval_1A3AFC result; // [sp+64h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v18 = nullptr;
  crypto_internal_boring_sig_StandardCrypto();
  tab_low = SLOBYTE(r->f.tab);
  d = (unsigned int)&r->used;
  sync_atomic_CompareAndSwapUint32();
  v6 = (char)perm;
  v14 = (char)perm;
  if ( (_BYTE)perm )
  {
    perm = time_AfterFunc(60000000000LL, (func)&param.hash0);
    v16[0] = crypto_rand__ptr_reader_Read_deferwrap1;
    v16[1] = perm;
    v18 = (void (**)(void))v16;
    v6 = v14;
  }

  if ( crypto_rand_altGetRandom )
  {
    HIDWORD(d) = ((int (__gostk *)(uint8 *))*crypto_rand_altGetRandom)(b.array);
    v7 = perm == nullptr;
    v6 = v14;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 )
  {
    result.n = b.len;
    result.err.tab = nullptr;
    result.err.tab = nullptr;
    if ( (v6 & 1) != 0 )
    {
      ((void (__gostk *)(_DWORD))*v18)(d);
    }

    return result;
  }

  sync_atomic_LoadUint32();
  if ( HIDWORD(d) != 2 )
  {
    m = &r->mu;
    sync__ptr_Mutex_Lock(&r->mu);
    sync_atomic_LoadUint32();
    LODWORD(da) = "/dev/urandom";
    HIDWORD(da) = 12;
    v13 = os_OpenFile((string)da, 0, 0);
    if ( v13._r1.tab )
    {
      sync__ptr_Mutex_Unlock(m);
      result.n = 0;
      result.err = v13._r1;
      if ( (v14 & 1) != 0 )
      {
        (*v18)();
      }

      return result;
    }

    v.r.tab = go_itab__ptr_os_File_comma_io_Reader;
    v.r.data = v13._r0;
    v8 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_rand_hideAgainReader, &v);
    v9 = r;
    r->f.tab = (internal_abi_ITab *)go_itab_crypto_rand_hideAgainReader_comma_io_Reader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v8;
      v2[1] = v9->f.data;
    }

    v9->f.data = v8;
    sync_atomic_StoreUint32();
    sync__ptr_Mutex_Unlock(m);
  }

  result = io_ReadAtLeast(r->f, b, b.len);
  if ( (v14 & 1) != 0 )
  {
    (*v18)();
  }

  return result;
}
