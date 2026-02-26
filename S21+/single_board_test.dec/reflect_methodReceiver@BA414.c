// reflect.methodReceiver
retval_BA414 __gostk reflect_methodReceiver(string op, reflect_Value v, int i)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_FuncType *v6; // r0
  internal_abi_Type *typ; // r1
  unsafe_Pointer *v8; // r2
  internal_abi_Method *v9; // r0
  void *v10; // r1
  unsafe_Pointer *v11; // r0
  interface__0 ptrInModule; // [sp+4h] [bp-44h]
  interface__0 ptrInModulea; // [sp+4h] [bp-44h]
  interface__0 ptrInModuleb; // [sp+4h] [bp-44h]
  interface__0 ptrInModulec; // [sp+4h] [bp-44h]
  interface__0 ptrInModuled; // [sp+4h] [bp-44h]
  _slice_internal_abi_Method off; // [sp+8h] [bp-40h]
  string offa; // [sp+8h] [bp-40h]
  string offb; // [sp+8h] [bp-40h]
  string offc; // [sp+8h] [bp-40h]
  retval_12650 v21; // [sp+Ch] [bp-3Ch]
  void *v22; // [sp+Ch] [bp-3Ch]
  void *v23; // [sp+Ch] [bp-3Ch]
  void *v24; // [sp+Ch] [bp-3Ch]
  string a2; // [sp+18h] [bp-30h]
  string a2a; // [sp+18h] [bp-30h]
  string a2b; // [sp+18h] [bp-30h]
  string val; // [sp+20h] [bp-28h]
  string vala; // [sp+20h] [bp-28h]
  string valb; // [sp+20h] [bp-28h]
  int32 Ifn; // [sp+28h] [bp-20h]
  int32 Mtyp; // [sp+2Ch] [bp-1Ch]
  internal_abi_Imethod *m; // [sp+34h] [bp-14h]
  internal_abi_Type *v34; // [sp+3Ch] [bp-Ch]
  int v35; // [sp+40h] [bp-8h]
  unsafe_Pointer *p_unsafe_Pointer; // [sp+44h] [bp-4h]
  retval_BA414 rcvrtype; // [sp+64h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( (v.typ_->Kind_ & 0x1F) == 20 )
  {
    if ( i < v.typ_[1].Hash )
    {
      m = (internal_abi_Imethod *)(v.typ_[1].PtrBytes + 8 * i);
      if ( (*(_BYTE *)reflect_resolveNameOff(v.typ_, m->Name) & 1) != 0 )
      {
        if ( *(_DWORD *)v.ptr )
        {
          if ( i + 1 < 0 )
          {
            runtime_panicunsafeslicelen();
          }

          v35 = *(_DWORD *)v.ptr;
          v34 = *(internal_abi_Type **)(*(_DWORD *)v.ptr + 4);
          v21 = runtime_internal_math_MulUintptr(4u, i + 1);
          if ( v21._r1 || v21._r0 > -(v35 + 12) )
          {
            runtime_panicunsafeslicelen();
          }

          if ( i < (unsigned int)(i + 1) )
          {
            v6 = (internal_abi_FuncType *)reflect_resolveTypeOff(v.typ_, m->Typ);
            typ = v34;
            v8 = (unsafe_Pointer *)(v35 + 12 + 4 * i);
            goto LABEL_x604;
          }

LABEL_x68C:
          runtime_panicIndex();
        }

        offb.str = (uint8 *)"reflect: ";
        offb.len = 9;
        a2a.str = (uint8 *)" of method on nil interface value";
        a2a.len = 33;
        vala = runtime_concatstring3(nullptr, offb, op, a2a);
        v23 = runtime_convTstring(vala);
        ptrInModuleb._type = (internal_abi_Type *)&RTYPE_string;
        ptrInModuleb.data = v23;
        runtime_gopanic(ptrInModuleb);
      }

      offc.str = (uint8 *)"reflect: ";
      offc.len = 9;
      a2b.str = (uint8 *)" of unexported method";
      a2b.len = 21;
      valb = runtime_concatstring3(nullptr, offc, op, a2b);
      v24 = runtime_convTstring(valb);
      ptrInModulec._type = (internal_abi_Type *)&RTYPE_string;
      ptrInModulec.data = v24;
      runtime_gopanic(ptrInModulec);
    }

    ptrInModuled._type = (internal_abi_Type *)&RTYPE_string;
    ptrInModuled.data = &sReflectInterna;
    runtime_gopanic(ptrInModuled);
  }

  off = internal_abi__ptr_Type_ExportedMethods(v.typ_);
  if ( (unsigned int)i >= off.len )
  {
LABEL_x678:
    ptrInModulea._type = (internal_abi_Type *)&RTYPE_string;
    ptrInModulea.data = &sReflectInterna;
    runtime_gopanic(ptrInModulea);
    goto LABEL_x68C;
  }

  v9 = &off.array[i];
  Mtyp = v9->Mtyp;
  Ifn = v9->Ifn;
  if ( (*(_BYTE *)reflect_resolveNameOff(v.typ_, v9->Name) & 1) == 0 )
  {
    offa.str = (uint8 *)"reflect: ";
    offa.len = 9;
    a2.str = (uint8 *)" of unexported method";
    a2.len = 21;
    val = runtime_concatstring3(nullptr, offa, op, a2);
    v22 = runtime_convTstring(val);
    ptrInModule._type = (internal_abi_Type *)&RTYPE_string;
    ptrInModule.data = v22;
    runtime_gopanic(ptrInModule);
    goto LABEL_x678;
  }

  p_unsafe_Pointer = (unsafe_Pointer *)runtime_newobject((internal_abi_Type *)&RTYPE_unsafe_Pointer);
  v10 = reflect_resolveTextOff(v.typ_, Ifn);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v10;
    v11 = p_unsafe_Pointer;
    v3[1] = *p_unsafe_Pointer;
  }
  else
  {
    v11 = p_unsafe_Pointer;
  }

  *v11 = v10;
  v6 = (internal_abi_FuncType *)reflect_resolveTypeOff(v.typ_, Mtyp);
  typ = v.typ_;
  v8 = p_unsafe_Pointer;

LABEL_x604:
  rcvrtype.rcvrtype = typ;
  rcvrtype.t = v6;
  rcvrtype.fn = v8;
  return rcvrtype;
}
