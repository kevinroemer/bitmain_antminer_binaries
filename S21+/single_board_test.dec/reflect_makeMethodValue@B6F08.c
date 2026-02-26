// reflect.makeMethodValue
reflect_Value __gostk reflect_makeMethodValue(string op, reflect_Value v)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_FuncType *v5; // r2
  int v6; // r0
  reflect_methodValue *p_reflect_methodValue; // r2
  reflect_bitVector *stackPtrs; // r4
  int methodIndex; // r1
  reflect_flag v10; // r3
  internal_abi_Type *typ; // r4
  unsafe_Pointer ptr; // r5
  int Size_low; // r11
  interface__0 v14; // [sp+4h] [bp-134h]
  reflect_Value v15; // [sp+Ch] [bp-12Ch]
  reflect_Type_0 have; // [sp+10h] [bp-128h]
  reflect_flag fl; // [sp+74h] [bp-C4h]
  internal_abi_Type *data; // [sp+78h] [bp-C0h]
  reflect_methodValue *fv; // [sp+7Ch] [bp-BCh]
  reflect_abiDesc_0 abid; // [sp+80h] [bp-B8h] BYREF
  _BYTE v21[92]; // [sp+DCh] [bp-5Ch] BYREF
  reflect_Value result; // [sp+150h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (v.flag & 0x200) == 0 )
  {
    v14._type = (internal_abi_Type *)&RTYPE_string;
    v14.data = &sReflectInterna_0;
    runtime_gopanic(v14);
  }

  fl = v.typ_->Kind_ & 0x1F | v.flag & 0x1E0;
  have = reflect_Value_typeSlow(v);
  if ( have.tab != &go_itab__ptr_reflect_rtype_comma_reflect_Type )
  {
    runtime_panicdottypeI(have.tab, &RTYPE__ptr_reflect_rtype, (internal_abi_Type *)&RTYPE_reflect_Type);
  }

  data = (internal_abi_Type *)have.data;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC74)(0, v21);
  reflect_funcLayout(v5, nullptr);
  v6 = ((int (*)(void))loc_8F01C)();
  ((void (__fastcall *)(int, _BYTE *, reflect_abiDesc_0 *))loc_8F01C)(v6, v21, &abid);
  p_reflect_methodValue = (reflect_methodValue *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_methodValue);
  p_reflect_methodValue->makeFuncCtxt.fn = (uintptr)reflect_methodValueCall;
  stackPtrs = abid.stackPtrs;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v2 = stackPtrs;
  }

  p_reflect_methodValue->makeFuncCtxt.stack = stackPtrs;
  p_reflect_methodValue->makeFuncCtxt.argLen = abid.stackCallArgsSize;
  methodIndex = (int)v.flag >> 10;
  p_reflect_methodValue->method = (int)v.flag >> 10;
  v10 = fl;
  p_reflect_methodValue->rcvr.flag = fl;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    typ = v.typ_;
    *v2 = v.typ_;
    ptr = v.ptr;
    v2[1] = v.ptr;
  }
  else
  {
    typ = v.typ_;
    ptr = v.ptr;
  }

  fv = p_reflect_methodValue;
  p_reflect_methodValue->rcvr.typ_ = typ;
  p_reflect_methodValue->rcvr.ptr = ptr;
  v15.typ_ = typ;
  *(_QWORD *)&v15.ptr = __PAIR64__(v10, (unsigned int)ptr);
  reflect_methodReceiver(op, v15, methodIndex);
  Size_low = SLOBYTE(data->Size_);
  result.typ_ = data;
  result.ptr = fv;
  result.flag = v.flag & 0x60 | 0x13;
  return result;
}
