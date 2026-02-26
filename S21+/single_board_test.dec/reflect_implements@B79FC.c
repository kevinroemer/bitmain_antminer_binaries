// reflect.implements
bool __gostk reflect_implements(internal_abi_Type *T, internal_abi_Type *V)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *ptrInModule; // r4
  internal_abi_Type *v5; // r5
  unsigned int v6; // r6
  signed __int32 v7; // r0
  uint32 v8; // r1
  internal_abi_Type *v9; // r6
  unsigned int PtrBytes_low; // r2
  char *v11; // r7
  int v12; // r0
  uint32 v13; // r1
  _BOOL4 v14; // r0
  __int32 v15; // r0
  __int32 v16; // r0
  int v17; // r2
  internal_abi_Type *v18; // r3
  uint32 v19; // r1
  _BOOL4 v20; // r0
  __int32 len; // r0
  __int32 v22; // r0
  uint32 v23; // r2
  internal_abi_Type *v24; // r3
  uint32 Hash; // r1
  _BYTE *n; // [sp+Ch] [bp-58h]
  __int32 nb; // [sp+Ch] [bp-58h]
  void *nc; // [sp+Ch] [bp-58h]
  _BYTE *na; // [sp+Ch] [bp-58h]
  __int32 nd; // [sp+Ch] [bp-58h]
  char v31; // [sp+10h] [bp-54h]
  unsigned int v32; // [sp+14h] [bp-50h]
  __int32 v33; // [sp+18h] [bp-4Ch]
  __int32 v34; // [sp+1Ch] [bp-48h]
  unsigned int v35; // [sp+20h] [bp-44h]
  uint32 j; // [sp+24h] [bp-40h]
  int i; // [sp+28h] [bp-3Ch]
  uint32 v38; // [sp+2Ch] [bp-38h]
  int32 off; // [sp+34h] [bp-30h]
  internal_abi_UncommonType *v; // [sp+3Ch] [bp-28h]
  internal_abi_Imethod *vm; // [sp+40h] [bp-24h]
  int32 *v42; // [sp+4Ch] [bp-18h]
  internal_abi_Imethod *tm; // [sp+50h] [bp-14h]
  void *v44; // [sp+54h] [bp-10h]
  void *v45; // [sp+54h] [bp-10h]
  void *vmName; // [sp+5Ch] [bp-8h]
  void *vmNamea; // [sp+5Ch] [bp-8h]
  _BYTE *tmName; // [sp+60h] [bp-4h]
  _BYTE *tmNamea; // [sp+60h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ptrInModule = T;
  if ( (T->Kind_ & 0x1F) != 20 )
  {
    return 0;
  }

  if ( !T[1].Hash )
  {
    return 1;
  }

  v5 = V;
  v6 = V->Kind_ & 0x1F;
  if ( v6 == 20 )
  {
    v7 = 0;
    v8 = 0;
    while ( v7 < (signed __int32)v5[1].Hash )
    {
      if ( v8 >= ptrInModule[1].Hash )
      {
        Hash = ptrInModule[1].Hash;
        runtime_panicIndex();
      }

      j = v7;
      v38 = v8;
      tm = (internal_abi_Imethod *)(ptrInModule[1].PtrBytes + 8 * v8);
      na = reflect_resolveNameOff(ptrInModule, tm->Name);
      if ( j >= V[1].Hash )
      {
        runtime_panicIndex();
      }

      tmNamea = na;
      vm = (internal_abi_Imethod *)(V[1].PtrBytes + 8 * j);
      vmNamea = reflect_resolveNameOff(V, vm->Name);
      nd = internal_abi_Name_Name((internal_abi_Name)vmNamea).len;
      if ( nd == internal_abi_Name_Name((internal_abi_Name)tmNamea).len )
      {
        runtime_memequal();
        if ( v31 )
        {
          v45 = reflect_resolveTypeOff(V, vm->Typ);
          v20 = reflect_resolveTypeOff(T, tm->Typ) == v45;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        v20 = 0;
      }

      if ( v20 )
      {
        if ( (*tmNamea & 1) != 0 )
        {
          goto LABEL_xB7FE4;
        }

        len = reflect_pkgPath((internal_abi_Name)tmNamea).len;
        if ( !len )
        {
          len = internal_abi_Name_Name((internal_abi_Name)T[1].Size_).len;
        }

        v34 = len;
        v22 = reflect_pkgPath((internal_abi_Name)vmNamea).len;
        if ( !v22 )
        {
          v22 = internal_abi_Name_Name((internal_abi_Name)V[1].Size_).len;
        }

        if ( v34 == v22 && (runtime_memequal(), v31) )
        {
LABEL_xB7FE4:
          v23 = v38 + 1;
          v24 = T;
          if ( (signed __int32)T[1].Hash <= (signed __int32)(v38 + 1) )
          {
            return 1;
          }
        }
        else
        {
          v24 = T;
          v23 = v38;
        }
      }
      else
      {
        v24 = T;
        v23 = v38;
      }

      v7 = j + 1;
      v5 = V;
      ptrInModule = v24;
      v8 = v23;
    }

    return 0;
  }

  if ( (V->TFlag & 1) == 0 )
  {
    v9 = nullptr;
    goto LABEL_xB7AEC;
  }

  if ( v6 <= 20 )
  {
    if ( v6 > 18 )
    {
      v9 = (internal_abi_Type *)((char *)V + 36);
      goto LABEL_xB7AEC;
    }

    if ( v6 == 17 )
    {
      v9 = (internal_abi_Type *)((char *)V + 44);
      goto LABEL_xB7AEC;
    }

    if ( v6 == 18 )
    {
      v9 = (internal_abi_Type *)((char *)V + 40);
      goto LABEL_xB7AEC;
    }

LABEL_xB7AE8:
    v9 = V + 1;
    goto LABEL_xB7AEC;
  }

  if ( v6 > 22 )
  {
    if ( v6 == 23 )
    {
      v9 = (internal_abi_Type *)((char *)V + 36);
      goto LABEL_xB7AEC;
    }

    if ( v6 == 25 )
    {
      v9 = (internal_abi_Type *)((char *)V + 48);
      goto LABEL_xB7AEC;
    }

    goto LABEL_xB7AE8;
  }

  if ( v6 == 21 )
  {
    v9 = (internal_abi_Type *)((char *)V + 56);
  }
  else
  {
    v9 = (internal_abi_Type *)((char *)V + 36);
  }

LABEL_xB7AEC:
  if ( !v9 )
  {
    return 0;
  }

  if ( LOWORD(v9->PtrBytes) )
  {
    PtrBytes_low = LOWORD(v9->PtrBytes);
    v11 = (char *)v9 + v9->Hash;
  }
  else
  {
    PtrBytes_low = 0;
    v11 = nullptr;
  }

  v = (internal_abi_UncommonType *)v9;
  v32 = PtrBytes_low;
  v12 = 0;
  v13 = 0;
  while ( v12 < LOWORD(v9->PtrBytes) )
  {
    if ( v13 >= ptrInModule[1].Hash )
    {
      v19 = ptrInModule[1].Hash;
      runtime_panicIndex();
    }

    v35 = v12;
    i = v13;
    v42 = (int32 *)(ptrInModule[1].PtrBytes + 8 * v13);
    n = reflect_resolveNameOff(ptrInModule, *v42);
    if ( v35 >= v32 )
    {
      runtime_panicIndex();
    }

    tmName = n;
    off = *(_DWORD *)&v11[16 * v35 + 4];
    vmName = reflect_resolveNameOff(V, *(_DWORD *)&v11[16 * v35]);
    nb = internal_abi_Name_Name((internal_abi_Name)vmName).len;
    if ( internal_abi_Name_Name((internal_abi_Name)tmName).len == nb )
    {
      runtime_memequal();
      if ( v31 )
      {
        v44 = reflect_resolveTypeOff(V, off);
        v14 = reflect_resolveTypeOff(T, v42[1]) == v44;
      }
      else
      {
        v14 = 0;
      }
    }
    else
    {
      v14 = 0;
    }

    if ( v14 )
    {
      if ( (*tmName & 1) != 0 )
      {
        goto LABEL_xB7D84;
      }

      v15 = reflect_pkgPath((internal_abi_Name)tmName).len;
      if ( !v15 )
      {
        v15 = internal_abi_Name_Name((internal_abi_Name)T[1].Size_).len;
      }

      v33 = v15;
      v16 = reflect_pkgPath((internal_abi_Name)vmName).len;
      if ( !v16 )
      {
        nc = reflect_resolveNameOff(V, v->PkgPath);
        v16 = internal_abi_Name_Name((internal_abi_Name)nc).len;
      }

      if ( v16 == v33 && (runtime_memequal(), v31) )
      {
LABEL_xB7D84:
        v17 = i + 1;
        v18 = T;
        if ( (signed __int32)T[1].Hash <= i + 1 )
        {
          return 1;
        }
      }
      else
      {
        v18 = T;
        v17 = i;
      }
    }
    else
    {
      v18 = T;
      v17 = i;
    }

    v12 = v35 + 1;
    v9 = (internal_abi_Type *)v;
    ptrInModule = v18;
    v13 = v17;
  }

  return 0;
}
