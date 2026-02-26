// reflect.funcLayout
// local variable allocation has failed, the output may be wrong!
retval_B8C38 __gostk reflect_funcLayout(internal_abi_FuncType *t, internal_abi_Type *rcvr)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_FuncType *v5; // r2
  internal_abi_Type *v6; // r3
  int v7; // r0
  sync_Pool_0 *v8; // r3
  internal_abi_Type *p_internal_abi_Type; // r0
  uint8 *array; // r1
  reflect_rtype *v11; // r2
  bool v12; // zf
  string v13; // kr00_8
  string v14; // r0
  string v15; // r0
  struct__F_uintptr_X0__ptr_abi_Type_ *p_struct__F_uintptr_X0__ptr_abi_Type_; // r0
  internal_abi_Type *v17; // r3
  sync_Pool *v18; // r4
  int v19; // r0
  internal_abi_Type *v20; // r3
  void *v21; // r3
  internal_abi_Type *v22; // r3
  int v23; // r0
  sync_Pool_0 *v24; // r3
  string v25; // r0
  string v26; // r0
  interface__0 m; // [sp+4h] [bp-198h]
  interface__0 ma; // [sp+4h] [bp-198h]
  interface__0 key; // [sp+8h] [bp-194h]
  interface__0 keya; // [sp+8h] [bp-194h]
  string keyb; // [sp+8h] [bp-194h]
  int32 keyc; // [sp+8h] [bp-194h]
  interface__0 keyd; // [sp+8h] [bp-194h]
  string keye; // [sp+8h] [bp-194h]
  string keyf; // [sp+8h] [bp-194h]
  void *key_4; // [sp+Ch] [bp-190h]
  void *key_4a; // [sp+Ch] [bp-190h]
  retval_97268 a1; // [sp+10h] [bp-18Ch]
  string a1a; // [sp+10h] [bp-18Ch]
  internal_abi_Name a2; // [sp+18h] [bp-184h]
  string a2a; // [sp+18h] [bp-184h]
  string a2b; // [sp+18h] [bp-184h]
  runtime_tmpBuf v43; // [sp+68h] [bp-134h] BYREF
  runtime_tmpBuf buf; // [sp+88h] [bp-114h] BYREF
  __int32 len; // [sp+A8h] [bp-F4h]
  uintptr v46; // [sp+ACh] [bp-F0h]
  string v47; // [sp+B0h] [bp-ECh]
  reflect_layoutType_1 lt; // [sp+B8h] [bp-E4h] BYREF
  void *v49; // [sp+11Ch] [bp-80h]
  sync_Pool *p_sync_Pool; // [sp+120h] [bp-7Ch]
  internal_abi_Type *v51; // [sp+124h] [bp-78h]
  _DWORD v52[2]; // [sp+128h] [bp-74h] BYREF
  reflect_layoutType v53; // [sp+130h] [bp-6Ch] BYREF
  reflect_layoutKey v; // [sp+194h] [bp-8h] BYREF
  retval_B8C38 frametype; // [sp+1A8h] [bp+Ch] OVERLAPPED BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, reflect_abiDesc_0 *))loc_8EC74)(0, &frametype.abid);
  v5 = t;
  if ( (t->Type.Kind_ & 0x1F) != 19 )
  {
LABEL_x90F8:
    v26 = reflect__ptr_rtype_String((reflect_rtype *)v5);
    keyf.str = (uint8 *)"reflect: funcLayout of non-func type ";
    keyf.len = 37;
    a2b = runtime_concatstring2(nullptr, keyf, v26);
    key_4a = runtime_convTstring(a2b);
    ma._type = (internal_abi_Type *)&RTYPE_string;
    ma.data = key_4a;
    runtime_gopanic(ma);
  }

  if ( rcvr && (rcvr->Kind_ & 0x1F) == 20 )
  {
    v25 = reflect__ptr_rtype_String((reflect_rtype *)rcvr);
    keye.str = (uint8 *)"reflect: funcLayout with interface receiver ";
    keye.len = 44;
    a2a = runtime_concatstring2(nullptr, keye, v25);
    key_4 = runtime_convTstring(a2a);
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = key_4;
    runtime_gopanic(m);
    goto LABEL_x90F8;
  }

  v.ftyp = t;
  v.rcvr = rcvr;
  v52[0] = t;
  v52[1] = rcvr;
  key._type = (internal_abi_Type *)&RTYPE_reflect_layoutKey;
  key.data = v52;
  a1 = sync__ptr_Map_Load(&reflect_layoutCache, key);
  if ( a1.ok )
  {
    ((void (__fastcall *)(_DWORD, reflect_layoutType *, void *, internal_abi_Type *))loc_8EC6C)(
      0,
      &v53,
      a1.value.data,
      a1.value._type);
    if ( v6 != &RTYPE_reflect_layoutType )
    {
      runtime_panicdottypeE(v6, (internal_abi_Type *)&RTYPE_reflect_layoutType, (internal_abi_Type *)&RTYPE_interface_);
    }

    v7 = ((int (*)(void))loc_8F00C)();
    ((void (__fastcall *)(int, reflect_layoutType *, reflect_layoutType_1 *))loc_8F00C)(v7, &v53, &lt);
    v51 = lt.t;
    ((void (*)(void))loc_8F01C)();
    frametype.frametype = v51;
    frametype.framePool = v8;
  }
  else
  {
    reflect_newAbiDesc(t, rcvr);
    ((void (*)(void))loc_8F01C)();
    v46 = (frametype.abid.retOffset + frametype.abid.ret.stackBytes + 3) & 0xFFFFFFFC;
    p_internal_abi_Type = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_abi_Type);
    p_internal_abi_Type->Align_ = 4;
    p_internal_abi_Type->Size_ = v46;
    p_internal_abi_Type->PtrBytes = 4 * frametype.abid.stackPtrs->n;
    if ( frametype.abid.stackPtrs->n )
    {
      if ( !frametype.abid.stackPtrs->data.len )
      {
        runtime_panicIndex();
      }

      array = frametype.abid.stackPtrs->data.array;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = array;
      }

      v11 = (reflect_rtype *)rcvr;
      v12 = rcvr == nullptr;
      p_internal_abi_Type->GCData = array;
    }
    else
    {
      v12 = rcvr == nullptr;
      v11 = (reflect_rtype *)rcvr;
    }

    v47.len = (__int32)p_internal_abi_Type;
    if ( v12 )
    {
      v15 = reflect__ptr_rtype_String((reflect_rtype *)t);
      keyb.str = (uint8 *)"funcargs(";
      keyb.len = 9;
      v14 = runtime_concatstring3((runtime_tmpBuf *)v43, keyb, v15, (string)(*(unsigned int *)"Έ0" | 0x100000000LL));
    }
    else
    {
      v13 = reflect__ptr_rtype_String(v11);
      len = v13.len;
      v47.str = v13.str;
      keya = (interface__0)reflect__ptr_rtype_String((reflect_rtype *)t);
      v14 = runtime_concatstring5(
              (runtime_tmpBuf *)buf,
              (string)(*(unsigned int *)"\xEC\xA4\x30\x00\xED\x88\x30\x00Έ0" | 0xB00000000LL),
              (string)__PAIR64__(len, (unsigned int)v47.str),
              (string)(*(unsigned int *)"\xED\x88\x30\x00Έ0" | 0x200000000LL),
              (string)keya,
              (string)(*(unsigned int *)"Έ0" | 0x100000000LL));
    }

    a2.Bytes = internal_abi_NewName(v14, 0, 0, 0).Bytes;
    keyc = reflect_addReflectOff(a2.Bytes);
    *(_DWORD *)(v47.len + 24) = keyc;
    p_sync_Pool = (sync_Pool *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Pool);
    p_struct__F_uintptr_X0__ptr_abi_Type_ = (struct__F_uintptr_X0__ptr_abi_Type_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_abi_Type_);
    p_struct__F_uintptr_X0__ptr_abi_Type_->F = (uintptr)reflect_funcLayout_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v17 = (internal_abi_Type *)v47.len;
      *v2 = v47.len;
      v2[1] = p_struct__F_uintptr_X0__ptr_abi_Type_;
      v18 = p_sync_Pool;
      v2[2] = p_sync_Pool->New;
    }
    else
    {
      v17 = (internal_abi_Type *)v47.len;
      v18 = p_sync_Pool;
    }

    p_struct__F_uintptr_X0__ptr_abi_Type_->X0 = v17;
    v18->New = (PTR_func_interface_)p_struct__F_uintptr_X0__ptr_abi_Type_;
    v.ftyp = t;
    v.rcvr = rcvr;
    v19 = ((int (__fastcall *)(_DWORD, reflect_layoutType *))loc_8EC6C)(0, &v53);
    v53.t = v20;
    v53.framePool = v18;
    ((void (__fastcall *)(int, reflect_abiDesc_0 *, reflect_abiDesc *))loc_8F01C)(v19, &frametype.abid, &v53.abid);
    v49 = runtime_convT((internal_abi_Type *)&RTYPE_reflect_layoutKey, &v);
    v21 = runtime_convT((internal_abi_Type *)&RTYPE_reflect_layoutType, &v53);
    keyd._type = (internal_abi_Type *)&RTYPE_reflect_layoutKey;
    keyd.data = v49;
    a1a.str = (uint8 *)&RTYPE_reflect_layoutType;
    a1a.len = (__int32)v21;
    sync__ptr_Map_LoadOrStore(&reflect_layoutCache, keyd, (interface__0)a1a);
    ((void (__fastcall *)(_DWORD, reflect_layoutType *))loc_8EC6C)(0, &v53);
    if ( v22 != &RTYPE_reflect_layoutType )
    {
      runtime_panicdottypeE(v22, (internal_abi_Type *)&RTYPE_reflect_layoutType, (internal_abi_Type *)&RTYPE_interface_);
    }

    v23 = ((int (*)(void))loc_8F00C)();
    ((void (__fastcall *)(int, reflect_layoutType *, reflect_layoutType_1 *))loc_8F00C)(v23, &v53, &lt);
    v51 = lt.t;
    ((void (*)(void))loc_8F01C)();
    frametype.frametype = v51;
    frametype.framePool = v24;
  }

  return frametype;
}
