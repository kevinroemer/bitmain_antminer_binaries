// runtime.getitab
internal_abi_ITab *__gostk runtime_getitab(internal_abi_InterfaceType *inter, internal_abi_Type *typ, bool canfail)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *v6; // r0
  internal_abi_ITab *v7; // r0
  char v8; // t1
  internal_abi_InterfaceType *v9; // r1
  internal_abi_Type *v10; // r2
  string v11; // kr00_8
  runtime_TypeAssertionError *p_TypeAssertionError; // r1
  string v13; // kr08_8
  runtime_TypeAssertionError *v14; // r1
  interface__0 size; // [sp+4h] [bp-20h]
  interface__0 sizea; // [sp+4h] [bp-20h]
  string sizeb; // [sp+4h] [bp-20h]
  runtime_itabTableType *align; // [sp+8h] [bp-1Ch]
  internal_abi_Name n; // [sp+Ch] [bp-18h]
  internal_abi_ITab *v20; // [sp+10h] [bp-14h]
  internal_abi_ITab *v21; // [sp+20h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !inter->Methods.len )
  {
    sizeb.str = (uint8 *)"internal error - misuse of itab";
    sizeb.len = 31;
    runtime_throw(sizeb);
  }

  if ( (typ->TFlag & 1) != 0 )
  {
    internal_runtime_atomic_Loadp();
    v6 = runtime__ptr_itabTableType_find(align, inter, typ);
    if ( !v6 )
    {
      runtime_lock2(&runtime_itabLock);
      v20 = runtime__ptr_itabTableType_find(runtime_itabTable, inter, typ);
      if ( v20 )
      {
        runtime_unlock2(&runtime_itabLock);
        v6 = v20;
      }
      else
      {
        v7 = (internal_abi_ITab *)runtime_persistentalloc(
                                    4 * (inter->Methods.len - 1) + 16,
                                    0,
                                    &runtime_memstats.other_sys);
        v8 = (char)v7->Inter;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          v9 = inter;
          *v3 = inter;
          v3[1] = v7->Inter;
          v10 = typ;
          v3[2] = typ;
          v3[3] = v7->Type;
        }
        else
        {
          v9 = inter;
          v10 = typ;
        }

        v21 = v7;
        v7->Inter = v9;
        v7->Type = v10;
        v7->Hash = 0;
        runtime_itabInit(v7, 1);
        runtime_itabAdd(v21);
        runtime_unlock2(&runtime_itabLock);
        v6 = v21;
      }
    }

    if ( v6->Fun[0] )
    {
      return v6;
    }
    else
    {
      if ( !canfail )
      {
        v11 = runtime_itabInit(v6, 0);
        p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          goto LABEL_x628;
        }

        while ( 1 )
        {
          p_TypeAssertionError->concrete = typ;
          p_TypeAssertionError->asserted = &inter->Type;
          p_TypeAssertionError->missingMethod = v11;
          size._type = &RTYPE__ptr_runtime_TypeAssertionError;
          size.data = p_TypeAssertionError;
          runtime_gopanic(size);

LABEL_x628:
          runtime_gcWriteBarrier3();
          *v3 = typ;
          v3[1] = inter;
          v3[2] = v11.str;
        }
      }

      return nullptr;
    }
  }
  else
  {
    if ( !canfail )
    {
      n.Bytes = runtime_resolveNameOff(inter, inter->Methods.array->Name).Bytes;
      v13 = internal_abi_Name_Name(n);
      v14 = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        goto LABEL_x6C8;
      }

      while ( 1 )
      {
        v14->concrete = typ;
        v14->asserted = &inter->Type;
        v14->missingMethod = v13;
        sizea._type = &RTYPE__ptr_runtime_TypeAssertionError;
        sizea.data = v14;
        runtime_gopanic(sizea);

LABEL_x6C8:
        runtime_gcWriteBarrier3();
        *v3 = typ;
        v3[1] = inter;
        v3[2] = v13.str;
      }
    }

    return nullptr;
  }
}
