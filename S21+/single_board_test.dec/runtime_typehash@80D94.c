// runtime.typehash
uintptr __gostk runtime_typehash(internal_abi_Type *t, void *p, uintptr h)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // r0
  unsigned int v6; // r1
  uintptr v7; // r1
  uintptr v8; // r2
  internal_abi_Name *PtrBytes; // r1
  signed __int32 Hash; // r0
  uintptr v11; // r2
  string v12; // r0
  interface__0 v13; // [sp+4h] [bp-34h]
  string v14; // [sp+8h] [bp-30h]
  uintptr v15; // [sp+Ch] [bp-2Ch]
  uintptr Size; // [sp+Ch] [bp-2Ch]
  void *v17; // [sp+Ch] [bp-2Ch]
  uintptr a1; // [sp+10h] [bp-28h]
  string val; // [sp+18h] [bp-20h]
  uintptr i; // [sp+20h] [bp-18h]
  _ptr_uint8 v21; // [sp+24h] [bp-14h]
  uintptr h_0; // [sp+28h] [bp-10h]
  signed __int32 v23; // [sp+2Ch] [bp-Ch]
  internal_abi_Type *Bytes; // [sp+30h] [bp-8h]
  internal_abi_Name *v25; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = t;
  if ( (t->TFlag & 8) != 0 )
  {
    if ( t->Size_ == 4 )
    {
      runtime_memhash32();
      return v15;
    }

    else if ( t->Size_ == 8 )
    {
      runtime_memhash64();
      return v15;
    }
    else
    {
      Size = t->Size_;
      runtime_memhash();
      return a1;
    }
  }
  else
  {
    v6 = t->Kind_ & 0x1F;
    if ( v6 <= 16 )
    {
      if ( v6 > 14 )
      {
        if ( v6 == 15 )
        {
          return runtime_c64hash(p, h);
        }
        else
        {
          return runtime_c128hash(p, h);
        }
      }

      if ( v6 == 13 )
      {
        return runtime_f32hash(p, h);
      }

      if ( v6 == 14 )
      {
        return runtime_f64hash(p, h);
      }
    }

    else if ( v6 > 20 )
    {
      if ( v6 == 24 )
      {
        runtime_strhash();
        return v15;
      }

      if ( v6 == 25 )
      {
        PtrBytes = (internal_abi_Name *)t[1].PtrBytes;
        Hash = t[1].Hash;
        v11 = h;
        goto LABEL_xFF8;
      }
    }
    else
    {
      if ( v6 == 17 )
      {
        v7 = 0;
        v8 = h;
        while ( v7 < v5[1].Hash )
        {
          i = v7 + 1;
          v8 = runtime_typehash((internal_abi_Type *)v5[1].Size_, (char *)p + *(_DWORD *)v5[1].Size_ * v7, v8);
          v5 = t;
          v7 = i;
        }

        return v8;
      }

      if ( v6 == 20 )
      {
        if ( t[1].Hash )
        {
          return runtime_interhash(p, h);
        }
        else
        {
          return runtime_nilinterhash(p, h);
        }
      }
    }

    v12 = runtime_rtype_string((runtime_rtype)t);
    v14.str = (uint8 *)"hash of unhashable type ";
    v14.len = 24;
    val = runtime_concatstring2(nullptr, v14, v12);
    v17 = runtime_convTstring(val);
    v13._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    v13.data = v17;
    runtime_gopanic(v13);
    while ( 1 )
    {
      PtrBytes = v25 + 3;
      Hash = v23 - 1;

LABEL_xFF8:
      if ( Hash <= 0 )
      {
        break;
      }

      v23 = Hash;
      h_0 = v11;
      v25 = PtrBytes;
      Bytes = (internal_abi_Type *)PtrBytes[1].Bytes;
      v21 = PtrBytes[2].Bytes;
      if ( internal_abi_Name_IsBlank((internal_abi_Name)PtrBytes->Bytes) )
      {
        v11 = h_0;
      }
      else
      {
        v11 = runtime_typehash(Bytes, &v21[(_DWORD)p], h_0);
      }
    }

    return v11;
  }
}
