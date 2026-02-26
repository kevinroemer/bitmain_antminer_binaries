// internal/reflectlite.implements
bool __gostk internal_reflectlite_implements(internal_abi_Type *T, internal_abi_Type *V)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *ptrInModule; // r4
  internal_abi_Type *p_Type; // r0
  internal_abi_Type *v6; // r5
  unsigned int v7; // r6
  signed __int32 v8; // r1
  uint32 v9; // r2
  internal_abi_Type *v10; // r6
  unsigned int PtrBytes_low; // r2
  char *v12; // r7
  int v13; // r1
  uint32 v14; // r3
  _BOOL4 v15; // r0
  __int32 v16; // r0
  __int32 v17; // r0
  int v18; // r2
  internal_abi_InterfaceType *v19; // r3
  _BOOL4 v20; // r0
  __int32 len; // r0
  __int32 v22; // r0
  internal_abi_InterfaceType *v23; // r3
  _BYTE *n; // [sp+Ch] [bp-5Ch]
  __int32 nb; // [sp+Ch] [bp-5Ch]
  void *nc; // [sp+Ch] [bp-5Ch]
  _BYTE *na; // [sp+Ch] [bp-5Ch]
  __int32 nd; // [sp+Ch] [bp-5Ch]
  char v29; // [sp+10h] [bp-58h]
  unsigned int v30; // [sp+14h] [bp-54h]
  __int32 v31; // [sp+18h] [bp-50h]
  __int32 v32; // [sp+1Ch] [bp-4Ch]
  unsigned int v33; // [sp+20h] [bp-48h]
  uint32 j; // [sp+24h] [bp-44h]
  int i; // [sp+28h] [bp-40h]
  uint32 v36; // [sp+2Ch] [bp-3Ch]
  int32 off; // [sp+34h] [bp-34h]
  internal_abi_UncommonType *v; // [sp+3Ch] [bp-2Ch]
  internal_abi_InterfaceType *t; // [sp+40h] [bp-28h]
  internal_abi_Imethod *vm; // [sp+44h] [bp-24h]
  int32 *v41; // [sp+50h] [bp-18h]
  internal_abi_Imethod *tm; // [sp+54h] [bp-14h]
  void *v43; // [sp+58h] [bp-10h]
  void *v44; // [sp+58h] [bp-10h]
  void *vmName; // [sp+60h] [bp-8h]
  void *vmNamea; // [sp+60h] [bp-8h]
  _BYTE *tmName; // [sp+64h] [bp-4h]
  _BYTE *tmNamea; // [sp+64h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ptrInModule = T;
  if ( (T->Kind_ & 0x1F) == 20 )
  {
    p_Type = T;
  }
  else
  {
    p_Type = nullptr;
  }

  if ( !p_Type )
  {
    return 0;
  }

  if ( !p_Type[1].Hash )
  {
    return 1;
  }

  t = (internal_abi_InterfaceType *)p_Type;
  v6 = V;
  v7 = V->Kind_ & 0x1F;
  if ( v7 == 20 )
  {
    v8 = 0;
    v9 = 0;
    while ( v8 < (signed __int32)v6[1].Hash )
    {
      if ( v9 >= p_Type[1].Hash )
      {
        runtime_panicIndex();
      }

      j = v8;
      v36 = v9;
      tm = (internal_abi_Imethod *)(p_Type[1].PtrBytes + 8 * v9);
      na = internal_reflectlite_resolveNameOff(ptrInModule, tm->Name);
      if ( j >= V[1].Hash )
      {
        runtime_panicIndex();
      }

      tmNamea = na;
      vm = (internal_abi_Imethod *)(V[1].PtrBytes + 8 * j);
      vmNamea = internal_reflectlite_resolveNameOff(V, vm->Name);
      nd = internal_abi_Name_Name((internal_abi_Name)vmNamea).len;
      if ( nd == internal_abi_Name_Name((internal_abi_Name)tmNamea).len )
      {
        runtime_memequal();
        if ( v29 )
        {
          v44 = internal_reflectlite_resolveTypeOff(V, vm->Typ);
          v20 = internal_reflectlite_resolveTypeOff(T, tm->Typ) == v44;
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
          goto LABEL_x44C4;
        }

        len = internal_reflectlite_pkgPath((internal_abi_Name)tmNamea).len;
        if ( !len )
        {
          len = internal_abi_Name_Name(t->PkgPath).len;
        }

        v32 = len;
        v22 = internal_reflectlite_pkgPath((internal_abi_Name)vmNamea).len;
        if ( !v22 )
        {
          v22 = internal_abi_Name_Name((internal_abi_Name)V[1].Size_).len;
        }

        if ( v22 == v32 && (runtime_memequal(), v29) )
        {
LABEL_x44C4:
          v9 = v36 + 1;
          v23 = t;
          if ( t->Methods.len <= (signed __int32)(v36 + 1) )
          {
            return 1;
          }
        }
        else
        {
          v23 = t;
          v9 = v36;
        }
      }
      else
      {
        v23 = t;
        v9 = v36;
      }

      v8 = j + 1;
      ptrInModule = T;
      v6 = V;
      p_Type = &v23->Type;
    }

    return 0;
  }

  if ( (V->TFlag & 1) == 0 )
  {
    v10 = nullptr;
    goto LABEL_x3FEC;
  }

  if ( v7 <= 20 )
  {
    if ( v7 > 18 )
    {
      v10 = (internal_abi_Type *)((char *)V + 36);
      goto LABEL_x3FEC;
    }

    if ( v7 == 17 )
    {
      v10 = (internal_abi_Type *)((char *)V + 44);
      goto LABEL_x3FEC;
    }

    if ( v7 == 18 )
    {
      v10 = (internal_abi_Type *)((char *)V + 40);
      goto LABEL_x3FEC;
    }

LABEL_x3FE8:
    v10 = V + 1;
    goto LABEL_x3FEC;
  }

  if ( v7 > 22 )
  {
    if ( v7 == 23 )
    {
      v10 = (internal_abi_Type *)((char *)V + 36);
      goto LABEL_x3FEC;
    }

    if ( v7 == 25 )
    {
      v10 = (internal_abi_Type *)((char *)V + 48);
      goto LABEL_x3FEC;
    }

    goto LABEL_x3FE8;
  }

  if ( v7 == 21 )
  {
    v10 = (internal_abi_Type *)((char *)V + 56);
  }
  else
  {
    v10 = (internal_abi_Type *)((char *)V + 36);
  }

LABEL_x3FEC:
  if ( !v10 )
  {
    return 0;
  }

  if ( LOWORD(v10->PtrBytes) )
  {
    PtrBytes_low = LOWORD(v10->PtrBytes);
    v12 = (char *)v10 + v10->Hash;
  }
  else
  {
    PtrBytes_low = 0;
    v12 = nullptr;
  }

  v = (internal_abi_UncommonType *)v10;
  v30 = PtrBytes_low;
  v13 = 0;
  v14 = 0;
  while ( v13 < LOWORD(v10->PtrBytes) )
  {
    if ( v14 >= p_Type[1].Hash )
    {
      runtime_panicIndex();
    }

    v33 = v13;
    i = v14;
    v41 = (int32 *)(p_Type[1].PtrBytes + 8 * v14);
    n = internal_reflectlite_resolveNameOff(ptrInModule, *v41);
    if ( v33 >= v30 )
    {
      runtime_panicIndex();
    }

    tmName = n;
    off = *(_DWORD *)&v12[16 * v33 + 4];
    vmName = internal_reflectlite_resolveNameOff(V, *(_DWORD *)&v12[16 * v33]);
    nb = internal_abi_Name_Name((internal_abi_Name)vmName).len;
    if ( internal_abi_Name_Name((internal_abi_Name)tmName).len == nb )
    {
      runtime_memequal();
      if ( v29 )
      {
        v43 = internal_reflectlite_resolveTypeOff(V, off);
        v15 = internal_reflectlite_resolveTypeOff(T, v41[1]) == v43;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = 0;
    }

    if ( v15 )
    {
      if ( (*tmName & 1) != 0 )
      {
        goto LABEL_x4274;
      }

      v16 = internal_reflectlite_pkgPath((internal_abi_Name)tmName).len;
      if ( !v16 )
      {
        v16 = internal_abi_Name_Name(t->PkgPath).len;
      }

      v31 = v16;
      v17 = internal_reflectlite_pkgPath((internal_abi_Name)vmName).len;
      if ( !v17 )
      {
        nc = internal_reflectlite_resolveNameOff(V, v->PkgPath);
        v17 = internal_abi_Name_Name((internal_abi_Name)nc).len;
      }

      if ( v31 == v17 && (runtime_memequal(), v29) )
      {
LABEL_x4274:
        v18 = i + 1;
        v19 = t;
        if ( t->Methods.len <= i + 1 )
        {
          return 1;
        }
      }
      else
      {
        v19 = t;
        v18 = i;
      }
    }
    else
    {
      v19 = t;
      v18 = i;
    }

    v13 = v33 + 1;
    ptrInModule = T;
    v10 = (internal_abi_Type *)v;
    p_Type = &v19->Type;
    v14 = v18;
  }

  return 0;
}
