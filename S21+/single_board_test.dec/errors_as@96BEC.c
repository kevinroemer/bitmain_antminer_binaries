// errors.as
bool __gostk errors_as(
        error_0 err,
        interface__0 target,
        internal_reflectlite_Value targetVal,
        internal_reflectlite_Type_0 targetType)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  void *i; // r1
  _ptr_internal_abi_Type Type; // r2
  RTYPE **v9; // r3
  internal_abi_ITab *v10; // r0
  internal_abi_ITab *v11; // r1
  bool v12; // zf
  int v13; // r0
  internal_abi_ITab *v14; // r1
  int j; // r2
  internal_abi_Type *v16; // r3
  __int64 v17; // r4
  interface__0 targeta; // [sp+Ch] [bp-44h]
  internal_abi_ITab *targetb; // [sp+Ch] [bp-44h]
  internal_abi_ITab *targetc; // [sp+Ch] [bp-44h]
  internal_reflectlite_Value target_4; // [sp+10h] [bp-40h]
  internal_reflectlite_Value target_4a; // [sp+10h] [bp-40h]
  internal_abi_ITab *err_tab_0; // [sp+2Ch] [bp-24h]
  int v24; // [sp+30h] [bp-20h]
  internal_abi_ITab *v25; // [sp+34h] [bp-1Ch]
  void *err_data_0; // [sp+38h] [bp-18h]
  int v27; // [sp+4Ch] [bp-4h]
  internal_reflectlite_Value s; // 0:^4.12

  v5 = *(_DWORD *)(v4 + 8);
  tab = err.tab;
  for ( i = err.data; ; i = targetb )
  {
    if ( tab )
    {
      Type = tab->Type;
    }
    else
    {
      Type = nullptr;
    }

    err_tab_0 = tab;
    err_data_0 = i;
    if ( Type )
    {
      v9 = go_itab_internal_reflectlite_rtype_comma_internal_reflectlite_Type;
    }
    else
    {
      v9 = nullptr;
    }

    ((void (*)(void))v9[3])();
    if ( LOBYTE(targeta.data) )
    {
      target_4 = internal_reflectlite_Value_Elem(targetVal);
      v16 = (internal_abi_Type *)err_tab_0;
      if ( err_tab_0 )
      {
        v16 = err_tab_0->Type;
      }

      if ( v16 )
      {
        HIDWORD(v17) = v16->Kind_ & 0x1F;
        if ( (v16->Kind_ & 0x20) == 0 )
        {
          HIDWORD(v17) |= 128u;
        }

        LODWORD(v17) = err_data_0;
      }
      else
      {
        v16 = nullptr;
        v17 = 0;
      }

      s = target_4;
      target_4a.typ_ = v16;
      *(_QWORD *)&target_4a.ptr = v17;
      internal_reflectlite_Value_Set(s, target_4a);
      return 1;
    }

    v10 = err_tab_0;
    if ( err_tab_0 )
    {
      v10 = runtime_typeAssert(&errors__typeAssert_4, err_tab_0->Type);
      v11 = err_tab_0;
    }
    else
    {
      v11 = nullptr;
    }

    if ( v10 )
    {
      ((void (*)(void))v10->Fun[0])();
      v12 = err_tab_0 == nullptr;
      v11 = err_tab_0;
    }
    else
    {
      v12 = v11 == nullptr;
    }

    if ( v12 )
    {
      return 0;
    }

    targeta = (interface__0)runtime_interfaceSwitch(&errors__interfaceSwitch_1, v11->Type);
    if ( targeta._type )
    {
      break;
    }

    if ( !err_tab_0 )
    {
      runtime_panicnildottype((internal_abi_Type *)&RTYPE_interface__Unwrap_error_);
    }

    targetb = runtime_typeAssert(&errors__typeAssert_5, err_tab_0->Type);
    tab = (internal_abi_ITab *)((int (__gostk *)(void *))targetb->Fun[0])(err_data_0);
    if ( !tab )
    {
      return 0;
    }
  }

  if ( targeta._type != (internal_abi_Type *)1 )
  {
    return 0;
  }

  if ( !err_tab_0 )
  {
    runtime_panicnildottype((internal_abi_Type *)&want);
  }

  targetc = runtime_typeAssert(&errors__typeAssert_6, err_tab_0->Type);
  v13 = ((int (__gostk *)(void *))targetc->Fun[0])(err_data_0);
  v27 = v13;
  v14 = targetc;
  v25 = targetc;
  for ( j = 0; j < (int)v14; ++j )
  {
    if ( *(_DWORD *)(v13 + 8 * j) )
    {
      v24 = j;
      if ( errors_as(*(error_0 *)(v13 + 8 * j), target, targetVal, targetType) )
      {
        return 1;
      }

      v13 = v27;
      v14 = v25;
      j = v24;
    }
  }

  return 0;
}
