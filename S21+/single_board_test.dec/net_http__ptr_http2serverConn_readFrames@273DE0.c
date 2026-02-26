// net/http.(*http2serverConn).readFrames
void __gostk net_http__ptr_http2serverConn_readFrames(net_http_http2serverConn_0 *sc)
{
  chan_struct__0 *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r2
  struct__F_uintptr_X0_chan_struct___0 *p_struct__F_uintptr_X0_chan_struct___0; // r0
  chan_struct__0 v6; // r1
  runtime_hchan_0 *readFrameCh; // r5
  int v8; // r2
  chan_struct__0 doneServing; // r3
  runtime_hchan_0 *v10; // r3
  retval_269A20 size; // [sp+8h] [bp-6Ch]
  uint16 v12[4]; // [sp+24h] [bp-50h] BYREF
  uint16 order0[4]; // [sp+2Ch] [bp-48h] BYREF
  internal_abi_ITab *err; // [sp+34h] [bp-40h]
  chan_struct__0 gate; // [sp+38h] [bp-3Ch]
  func gateDone; // [sp+3Ch] [bp-38h]
  runtime_scase v17; // [sp+40h] [bp-34h] BYREF
  chan_struct__0 v18; // [sp+48h] [bp-2Ch]
  runtime_scase cas0; // [sp+50h] [bp-24h] BYREF
  int v20; // [sp+58h] [bp-1Ch]
  retval_269A20 v21; // [sp+60h] [bp-14h] BYREF
  func v22; // [sp+70h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  tab = sc->srv->group.tab;
  if ( tab )
  {
    ((void (__gostk *)(void *))tab[1].Type)(sc->srv->group.data);
  }

  gate = (chan_struct__0)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
  p_struct__F_uintptr_X0_chan_struct___0 = (struct__F_uintptr_X0_chan_struct___0 *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_chan_struct___0);
  p_struct__F_uintptr_X0_chan_struct___0->F = (uintptr)net_http__ptr_http2serverConn_readFrames_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = gate;
    *v1 = gate;
  }
  else
  {
    v6 = gate;
  }

  gateDone = (func)p_struct__F_uintptr_X0_chan_struct___0;
  p_struct__F_uintptr_X0_chan_struct___0->X0 = v6;
  do
  {
    size = net_http__ptr_http2Framer_ReadFrame(sc->framer);
    err = size._r1.tab;
    readFrameCh = (runtime_hchan_0 *)sc->readFrameCh;
    v21 = size;
    v22 = gateDone;
    ((void (__fastcall *)(_DWORD, runtime_scase *, chan_struct__0))loc_8ECC0)(0, &cas0, sc->doneServing);
    cas0.c = readFrameCh;
    cas0.elem = &v21;
    v20 = v8;
    if ( runtime_selectgo(&cas0, order0, nullptr, 1, 1, 1)._r0 )
    {
      break;
    }

    doneServing = sc->doneServing;
    ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &v17);
    v18 = gate;
    v17.c = v10;
    if ( !runtime_selectgo(&v17, v12, nullptr, 0, 2, 1)._r0 )
    {
      break;
    }
  }
  while ( err == (internal_abi_ITab *)"`]-" || !err );
}
