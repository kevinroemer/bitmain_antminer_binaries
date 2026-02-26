// runtime.itabInit
string __gostk runtime_itabInit(internal_abi_ITab *m, bool firstTime)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r4
  _ptr_internal_abi_Type Type; // r5
  _ptr_internal_abi_Type v6; // r6
  unsigned int v7; // r6
  char *v8; // r7
  _ptr_internal_abi_InterfaceType ptrInModule; // r8
  signed __int32 len; // r9
  signed __int32 v11; // r0
  int v12; // r1
  void *v13; // r12
  signed __int32 v14; // lr
  string v15; // kr00_8
  __int32 v16; // r0
  _ptr_internal_abi_Type v17; // r2
  char *v18; // r3
  int v19; // r4
  int v20; // r5
  void *v21; // r0
  int v22; // r1
  uintptr *Fun; // r3
  int v24; // r0
  __int32 v25; // r0
  int v26; // r0
  signed __int32 v27; // r1
  signed __int32 v28; // r2
  internal_abi_Name n; // [sp+Ch] [bp-50h]
  unsigned __int8 v30; // [sp+10h] [bp-4Ch]
  int xmhdr_len; // [sp+14h] [bp-48h]
  signed __int32 methods_len; // [sp+18h] [bp-44h]
  int k; // [sp+1Ch] [bp-40h]
  int j; // [sp+20h] [bp-3Ch]
  __int32 v35; // [sp+24h] [bp-38h]
  internal_abi_Type *itype; // [sp+2Ch] [bp-30h]
  char *v37; // [sp+30h] [bp-2Ch]
  _ptr_internal_abi_Type rtyp; // [sp+38h] [bp-24h]
  internal_abi_Method *t; // [sp+3Ch] [bp-20h]
  internal_abi_InterfaceType *inter; // [sp+44h] [bp-18h]
  void *fun0; // [sp+4Ch] [bp-10h]
  _ptr_uint8 Bytes; // [sp+50h] [bp-Ch]
  internal_abi_Name v43; // [sp+50h] [bp-Ch]
  internal_abi_Imethod *array; // [sp+54h] [bp-8h]
  string result; // [sp+68h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = m;
  Type = m->Type;
  if ( (Type->TFlag & 1) != 0 )
  {
    v7 = Type->Kind_ & 0x1F;
    if ( v7 > 20 )
    {
      if ( v7 <= 22 )
      {
        if ( v7 == 21 )
        {
          v6 = (_ptr_internal_abi_Type)((char *)Type + 56);
        }
        else
        {
          v6 = (_ptr_internal_abi_Type)((char *)Type + 36);
        }

        goto LABEL_x9890;
      }

      if ( v7 == 23 )
      {
        v6 = (_ptr_internal_abi_Type)((char *)Type + 36);
        goto LABEL_x9890;
      }

      if ( v7 == 25 )
      {
        v6 = (_ptr_internal_abi_Type)((char *)Type + 48);
        goto LABEL_x9890;
      }
    }
    else
    {
      if ( v7 > 18 )
      {
        if ( v7 == 19 )
        {
          v6 = (_ptr_internal_abi_Type)((char *)Type + 36);
        }
        else
        {
          v6 = (_ptr_internal_abi_Type)((char *)Type + 48);
        }

        goto LABEL_x9890;
      }

      if ( v7 == 17 )
      {
        v6 = (_ptr_internal_abi_Type)((char *)Type + 44);
        goto LABEL_x9890;
      }

      if ( v7 == 18 )
      {
        v6 = (_ptr_internal_abi_Type)((char *)Type + 40);
        goto LABEL_x9890;
      }
    }

    v6 = Type + 1;
    goto LABEL_x9890;
  }

  v6 = nullptr;

LABEL_x9890:
  v8 = (char *)v6 + v6->Hash;
  ptrInModule = m->Inter;
  len = m->Inter->Methods.len;
  if ( (unsigned int)len > 65536 )
  {
    v28 = m->Inter->Methods.len;
    runtime_panicSlice3Alen();
  }

  inter = m->Inter;
  rtyp = m->Type;
  xmhdr_len = LOWORD(v6->PtrBytes);
  v37 = (char *)v6 + v6->Hash;
  methods_len = m->Inter->Methods.len;
  v11 = 0;
  v12 = 0;
  v13 = nullptr;
  while ( v11 < len )
  {
    if ( (unsigned int)v11 >= ptrInModule->Methods.len )
    {
      v27 = ptrInModule->Methods.len;
      runtime_panicIndex();
    }

    k = v11;
    fun0 = v13;
    j = v12;
    array = ptrInModule->Methods.array;
    itype = runtime_resolveTypeOff(ptrInModule, array[v11].Typ);
    Bytes = runtime_resolveNameOff(inter, array[k].Name).Bytes;
    v15 = internal_abi_Name_Name((internal_abi_Name)Bytes);
    v16 = runtime_pkgPath((internal_abi_Name)Bytes).len;
    if ( !v16 )
    {
      v16 = internal_abi_Name_Name(inter->PkgPath).len;
    }

    v35 = v16;
    v17 = rtyp;
    v18 = v8;
    v19 = xmhdr_len;
    v20 = j;
    while ( 1 )
    {
      if ( v20 >= v19 )
      {
        return v15;
      }

      if ( v20 >= (unsigned int)v19 )
      {
        runtime_panicIndex();
      }

      t = (internal_abi_Method *)&v18[16 * v20];
      v43.Bytes = runtime_resolveNameOff(v17, t->Name).Bytes;
      if ( runtime_resolveTypeOff(rtyp, t->Mtyp) == itype )
      {
        if ( internal_abi_Name_Name(v43).len == v15.len )
        {
          runtime_memequal();
          v24 = v30;
        }
        else
        {
          v24 = 0;
        }
      }
      else
      {
        v24 = 0;
      }

      if ( v24 )
      {
        v25 = runtime_pkgPath(v43).len;
        if ( !v25 )
        {
          n.Bytes = runtime_resolveNameOff(rtyp, v6->Size_).Bytes;
          v25 = internal_abi_Name_Name(n).len;
        }

        if ( (*v43.Bytes & 1) != 0 )
        {
          v26 = 1;
        }

        else if ( v35 == v25 )
        {
          runtime_memequal();
          v26 = v30;
        }
        else
        {
          v26 = 0;
        }

        if ( v26 )
        {
          break;
        }
      }

      ++v20;
      v17 = rtyp;
      v18 = v8;
      v19 = xmhdr_len;
    }

    v21 = runtime_rtype_textOff((runtime_rtype)rtyp, t->Ifn);
    v22 = k;
    if ( k )
    {
      if ( firstTime )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          ptrInModule->Type.Size_ = (uintptr)v21;
          Fun = m->Fun;
          ptrInModule->Type.PtrBytes = m->Fun[v22];
        }
        else
        {
          Fun = m->Fun;
        }

        Fun[v22] = (uintptr)v21;
      }

      v21 = fun0;
    }

    v14 = v22 + 1;
    len = methods_len;
    ptrInModule = inter;
    v12 = v20;
    v4 = m;
    v13 = v21;
    v11 = v14;
  }

  if ( firstTime )
  {
    v4->Fun[0] = (uintptr)v13;
  }

  result.str = nullptr;
  result.len = 0;
  return result;
}
