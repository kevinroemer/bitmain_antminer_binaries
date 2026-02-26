// runtime.mapKeyError2
error_0 __gostk runtime_mapKeyError2(internal_abi_Type *t, void *p)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *v4; // r0
  internal_abi_Kind Kind; // r1
  unsigned int v6; // r2
  internal_abi_Name *PtrBytes; // r1
  signed __int32 j; // r0
  internal_abi_Type *v9; // r1
  void **v10; // r0
  string a1; // r0
  uintptr v12; // r1
  string v13; // r0
  string pa; // [sp+8h] [bp-2Ch]
  string pb; // [sp+8h] [bp-2Ch]
  error_0 v16; // [sp+Ch] [bp-28h]
  error_0 v17; // [sp+Ch] [bp-28h]
  string val; // [sp+18h] [bp-1Ch]
  string vala; // [sp+18h] [bp-1Ch]
  uintptr i; // [sp+20h] [bp-14h]
  _ptr_uint8 v21; // [sp+24h] [bp-10h]
  signed __int32 v22; // [sp+28h] [bp-Ch]
  internal_abi_Type *Bytes; // [sp+2Ch] [bp-8h]
  internal_abi_Name *v24; // [sp+30h] [bp-4h]
  error_0 result; // [sp+40h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = t;
  if ( (t->TFlag & 8) != 0 )
  {
    return 0;
  }

  Kind = t->Kind_;
  v6 = Kind & 0x1F;
  if ( v6 <= 17 )
  {
    if ( (unsigned __int8)((Kind & 0x1F) - 13) <= 3u )
    {
      return 0;
    }

    if ( v6 != 17 )
    {
      goto LABEL_xB14;
    }

    v12 = 0;
    while ( v12 < v4[1].Hash )
    {
      i = v12;
      v16 = runtime_mapKeyError2((internal_abi_Type *)v4[1].Size_, (char *)p + *(_DWORD *)v4[1].Size_ * v12);
      if ( v16.tab )
      {
        return v16;
      }

      v12 = i + 1;
      v4 = t;
    }

    return 0;
  }
  else
  {
    if ( v6 != 20 )
    {
      if ( v6 != 24 )
      {
        if ( v6 == 25 )
        {
          PtrBytes = (internal_abi_Name *)t[1].PtrBytes;
          for ( j = t[1].Hash; j > 0; j = v22 - 1 )
          {
            v22 = j;
            v24 = PtrBytes;
            Bytes = (internal_abi_Type *)PtrBytes[1].Bytes;
            v21 = PtrBytes[2].Bytes;
            if ( !internal_abi_Name_IsBlank((internal_abi_Name)PtrBytes->Bytes) )
            {
              v17 = runtime_mapKeyError2(Bytes, &v21[(_DWORD)p]);
              if ( v17.tab )
              {
                return v17;
              }
            }

            PtrBytes = v24 + 3;
          }

          return 0;
        }

LABEL_xB14:
        v13 = runtime_rtype_string((runtime_rtype)t);
        pb.str = (uint8 *)"hash of unhashable type ";
        pb.len = 24;
        vala = runtime_concatstring2(nullptr, pb, v13);
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convTstring(vala);
        return result;
      }

      return 0;
    }

    if ( t[1].Hash )
    {
      if ( !*(_DWORD *)p )
      {
        return 0;
      }

      v9 = *(internal_abi_Type **)(*(_DWORD *)p + 4);
      v10 = (void **)((char *)p + 4);
    }
    else
    {
      v9 = *(internal_abi_Type **)p;
      if ( !*(_DWORD *)p )
      {
        return 0;
      }

      v10 = (void **)((char *)p + 4);
    }

    if ( v9->Equal )
    {
      if ( (v9->Kind_ & 0x20) != 0 )
      {
        return runtime_mapKeyError2(v9, v10);
      }
      else
      {
        return runtime_mapKeyError2(v9, *v10);
      }
    }
    else
    {
      a1 = runtime_rtype_string((runtime_rtype)v9);
      pa.str = (uint8 *)"hash of unhashable type ";
      pa.len = 24;
      val = runtime_concatstring2(nullptr, pa, a1);
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convTstring(val);
    }
  }

  return result;
}
