// runtime.SetFinalizer
void __gostk runtime_SetFinalizer(interface__0 obj, interface__0 finalizer)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  int v5; // r11
  runtime_heapArena *v6; // r2
  runtime_mspan_0 *v7; // r2
  void *base; // r0
  runtime_moduledata_1 *i; // r1
  internal_abi_Type *v10; // r2
  _QWORD *Size; // r3
  internal_abi_Type *v12; // r3
  int v13; // r0
  internal_abi_InterfaceType *v14; // r4
  int v15; // r5
  _slice_internal_abi_Imethod *p_Methods; // r5
  internal_abi_Type *v17; // r5
  unsigned int v18; // r5
  internal_abi_ITab *v19; // r0
  __int16 Size_high; // r5
  int v21; // r1
  char *v22; // r0
  int v23; // r0
  unsigned int Size_low; // r6
  char *v25; // r3
  unsigned int v26; // r1
  int v27; // r3
  int v28; // r5
  int v29; // r6
  string v30; // kr00_8
  string v31; // r0
  string v32; // kr08_8
  string v33; // r0
  string v34; // kr10_8
  string v35; // r0
  string v36; // r0
  string v37; // r0
  string p; // [sp+4h] [bp-6Ch]
  string pa; // [sp+4h] [bp-6Ch]
  string pb; // [sp+4h] [bp-6Ch]
  string pc; // [sp+4h] [bp-6Ch]
  string pd; // [sp+4h] [bp-6Ch]
  string refBase; // [sp+8h] [bp-68h]
  string refBasea; // [sp+8h] [bp-68h]
  string refBaseb; // [sp+8h] [bp-68h]
  string refBasec; // [sp+8h] [bp-68h]
  string refBased; // [sp+8h] [bp-68h]
  retval_85BB0 a1; // [sp+10h] [bp-60h]
  string a2; // [sp+18h] [bp-58h]
  string a2a; // [sp+18h] [bp-58h]
  string a2b; // [sp+18h] [bp-58h]
  string a2c; // [sp+18h] [bp-58h]
  string a2d; // [sp+18h] [bp-58h]
  string a3; // [sp+20h] [bp-50h]
  string a3a; // [sp+20h] [bp-50h]
  string s; // [sp+28h] [bp-48h]
  string sa; // [sp+28h] [bp-48h]
  string sb; // [sp+28h] [bp-48h]
  string v59; // [sp+30h] [bp-40h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_debug.sbrk )
  {
    return;
  }

  type = obj._type;
  if ( !obj._type )
  {
    goto LABEL_x657C;
  }

  if ( (obj._type->Kind_ & 0x1F) != 22 )
  {
LABEL_x6524:
    v37 = runtime_rtype_string((runtime_rtype)type);
    refBased.str = (uint8 *)"runtime.SetFinalizer: first argument is ";
    refBased.len = 40;
    a2d.str = (uint8 *)", not pointer";
    a2d.len = 13;
    a3a = runtime_concatstring3(nullptr, refBased, v37, a2d);
    runtime_throw(a3a);

LABEL_x657C:
    pd.str = (uint8 *)"runtime.SetFinalizer: first argument is nil";
    pd.len = 43;
    runtime_throw(pd);
  }

  if ( !obj._type[1].Size_ )
  {
LABEL_x6510:
    pc.str = (uint8 *)"nil elem type!";
    pc.len = 14;
    runtime_throw(pc);
    goto LABEL_x6524;
  }

  v5 = *(char *)runtime_mheap_.arenas[0];
  v6 = (*runtime_mheap_.arenas[0])[(unsigned int)obj.data >> 22];
  if ( v6 )
  {
    v7 = v6->spans[((unsigned int)obj.data >> 13) & 0x1FF];
  }
  else
  {
    v7 = nullptr;
  }

  if ( v7 && v7->isUserArenaChunk )
  {
LABEL_x64FC:
    pb.str = (uint8 *)"runtime.SetFinalizer: first argument was allocated into an arena";
    pb.len = 64;
    runtime_throw(pb);
    goto LABEL_x6510;
  }

  a1 = runtime_findObject((uintptr)obj.data, 0, 0);
  base = (void *)a1.base;
  if ( a1.base )
  {
    if ( (a1.s->spanclass & 1) == 0 && a1.s->elemsize > 128 )
    {
      if ( a1.s->spanclass >> 1 )
      {
        base = (void *)(a1.base + 8);
      }
    }

    if ( obj.data == base )
    {
      v10 = obj._type;
    }
    else
    {
      v10 = obj._type;
      Size = (_QWORD *)obj._type[1].Size_;
      if ( !Size || *Size >= 16u )
      {
        goto LABEL_x6458;
      }
    }

    v12 = finalizer._type;
    if ( !finalizer._type )
    {
      runtime_systemstack();
      return;
    }

    if ( (finalizer._type->Kind_ & 0x1F) != 19 )
    {
LABEL_x6400:
      v36 = runtime_rtype_string((runtime_rtype)v12);
      refBasec.str = (uint8 *)"runtime.SetFinalizer: second argument is ";
      refBasec.len = 41;
      a2c.str = (uint8 *)", not a function";
      a2c.len = 16;
      a3 = runtime_concatstring3(nullptr, refBasec, v36, a2c);
      runtime_throw(a3);

LABEL_x6458:
      p.str = (uint8 *)"runtime.SetFinalizer: pointer not at beginning of allocated block";
      p.len = 65;
      runtime_throw(p);
      return;
    }

    if ( (finalizer._type[1].Size_ & 0x80000000) != 0 )
    {
LABEL_x636C:
      v34 = runtime_rtype_string((runtime_rtype)v10);
      v35 = runtime_rtype_string((runtime_rtype)finalizer._type);
      refBaseb.str = (uint8 *)"runtime.SetFinalizer: cannot pass ";
      refBaseb.len = 34;
      a2b.str = (uint8 *)" to finalizer ";
      a2b.len = 14;
      sb.str = (uint8 *)" because dotdotdot";
      sb.len = 18;
      v59 = runtime_concatstring5(nullptr, refBaseb, v34, a2b, v35, sb);
      runtime_throw(v59);
      goto LABEL_x6400;
    }

    if ( LOWORD(finalizer._type[1].Size_) != 1 )
    {
LABEL_x62E8:
      v32 = runtime_rtype_string((runtime_rtype)v10);
      v33 = runtime_rtype_string((runtime_rtype)finalizer._type);
      refBasea.str = (uint8 *)"runtime.SetFinalizer: cannot pass ";
      refBasea.len = 34;
      a2a.str = (uint8 *)" to finalizer ";
      a2a.len = 14;
      sa = runtime_concatstring4(nullptr, refBasea, v32, a2a, v33);
      runtime_throw(sa);
      goto LABEL_x636C;
    }

    if ( (finalizer._type->TFlag & 1) != 0 )
    {
      v13 = 52;
    }
    else
    {
      v13 = 36;
    }

    v14 = *(internal_abi_InterfaceType **)((char *)&finalizer._type->Size_ + v13);
    if ( v14 == (internal_abi_InterfaceType *)v10 )
    {
      goto LABEL_x6144;
    }

    v15 = v14->Type.Kind_ & 0x1F;
    if ( v15 != 22 )
    {
      if ( v15 != 20 )
      {
        goto LABEL_x6264;
      }

      if ( v14->Methods.len )
      {
        v19 = runtime_getitab(v14, obj._type, 1);
        v10 = obj._type;
        v12 = finalizer._type;
        if ( !v19 )
        {
          goto LABEL_x6264;
        }
      }

      goto LABEL_x6144;
    }

    if ( (v14->Type.TFlag & 1) != 0 )
    {
      p_Methods = &v14->Methods;
    }
    else
    {
      p_Methods = nullptr;
    }

    if ( !p_Methods )
    {
LABEL_x60DC:
      if ( (_ptr_uint8)v10[1].Size_ != v14->PkgPath.Bytes )
      {
        goto LABEL_x6264;
      }

LABEL_x6144:
      Size_high = HIWORD(v12[1].Size_);
      if ( (Size_high & 0x7FFF) != 0 )
      {
        if ( (v12->TFlag & 1) != 0 )
        {
          v23 = 52;
        }
        else
        {
          v23 = 36;
        }

        Size_low = LOWORD(v12[1].Size_);
        v25 = (char *)v12 + v23;
        v26 = (unsigned __int16)((Size_high & 0x7FFF) + Size_low);
        if ( Size_low > v26 )
        {
          runtime_panicSlice3C();
        }

        v21 = v26 - Size_low;
        v22 = &v25[(-v21 >> 31) & (4 * Size_low)];
      }
      else
      {
        v21 = 0;
        v22 = nullptr;
      }

      v27 = 0;
      v28 = 0;
      while ( v21 > v27 )
      {
        v29 = *(_DWORD *)&v22[4 * v27++];
        v28 = (-*(unsigned __int8 *)(v29 + 13) & (v28 + *(unsigned __int8 *)(v29 + 13) - 1)) + *(_DWORD *)v29;
      }

      runtime_createfing();
      runtime_systemstack();
      return;
    }

    if ( (v10->TFlag & 1) == 0 )
    {
      v17 = nullptr;
      goto LABEL_x60D4;
    }

    v18 = v10->Kind_ & 0x1F;
    if ( v18 > 20 )
    {
      if ( v18 > 22 )
      {
        if ( v18 == 23 )
        {
          v17 = (internal_abi_Type *)((char *)v10 + 36);
          goto LABEL_x60D4;
        }

        if ( v18 == 25 )
        {
          v17 = (internal_abi_Type *)((char *)v10 + 48);
          goto LABEL_x60D4;
        }

        goto LABEL_x60D0;
      }

      if ( v18 == 21 )
      {
        v17 = (internal_abi_Type *)((char *)v10 + 56);
      }
      else
      {
        v17 = (internal_abi_Type *)((char *)v10 + 36);
      }
    }
    else
    {
      if ( v18 <= 18 )
      {
        if ( v18 == 17 )
        {
          v17 = (internal_abi_Type *)((char *)v10 + 44);
          goto LABEL_x60D4;
        }

        if ( v18 == 18 )
        {
          v17 = (internal_abi_Type *)((char *)v10 + 40);
          goto LABEL_x60D4;
        }

LABEL_x60D0:
        v17 = v10 + 1;
        goto LABEL_x60D4;
      }

      if ( v18 == 19 )
      {
        v17 = (internal_abi_Type *)((char *)v10 + 36);
      }
      else
      {
        v17 = (internal_abi_Type *)((char *)v10 + 48);
      }
    }

LABEL_x60D4:
    if ( v17 )
    {
LABEL_x6264:
      v30 = runtime_rtype_string((runtime_rtype)v10);
      v31 = runtime_rtype_string((runtime_rtype)finalizer._type);
      refBase.str = (uint8 *)"runtime.SetFinalizer: cannot pass ";
      refBase.len = 34;
      a2.str = (uint8 *)" to finalizer ";
      a2.len = 14;
      s = runtime_concatstring4(nullptr, refBase, v30, a2, v31);
      runtime_throw(s);
      goto LABEL_x62E8;
    }

    goto LABEL_x60DC;
  }

  if ( obj.data != &internal_godebug_stderr )
  {
    for ( i = &runtime_firstmoduledata; i; i = i->next )
    {
      if ( obj.data >= (void *)i->noptrdata && obj.data < (void *)i->enoptrdata
        || obj.data >= (void *)i->data && obj.data < (void *)i->edata
        || obj.data >= (void *)i->bss && obj.data < (void *)i->ebss
        || obj.data >= (void *)i->noptrbss && obj.data < (void *)i->enoptrbss )
      {
        return;
      }
    }

    pa.str = (uint8 *)"runtime.SetFinalizer: pointer not in allocated block";
    pa.len = 52;
    runtime_throw(pa);
    goto LABEL_x64FC;
  }
}
