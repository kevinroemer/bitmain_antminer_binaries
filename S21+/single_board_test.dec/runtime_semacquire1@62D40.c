// runtime.semacquire1
void __gostk runtime_semacquire1(uint32 *addr, bool lifo, int profile, int skipframes, unsigned __int8 reason)
{
  int v5; // r10
  int v6; // r1
  runtime_sudog_0 *v7; // r0
  _runtime_root_runtime_semaRoot_runtime_pad__20_uint8_ *v8; // r1
  char v9; // r3
  int32 v10; // r4
  runtime_sudog_0 *v11; // r5
  runtime_sudog_0 *v12; // r0
  unsigned int releasetime; // r1
  signed int releasetime_high; // r2
  runtime_sudog_0 *l; // [sp+4h] [bp-24h]
  string la; // [sp+4h] [bp-24h]
  int32 delta; // [sp+8h] [bp-20h]
  runtime_sudog_0 *s; // [sp+1Ch] [bp-Ch]
  internal_runtime_atomic_Uint32_0 *u; // [sp+20h] [bp-8h]
  runtime_semaRoot *root; // [sp+24h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( v5 != *(_DWORD *)(*(_DWORD *)(v5 + 24) + 108) )
  {
    la.str = (uint8 *)"semacquire not on the G stack";
    la.len = 29;
    runtime_throw(la);
  }

  LOBYTE(delta) = runtime_cansemacquire(addr);
  if ( !(_BYTE)delta )
  {
    l = runtime_acquireSudog();
    v7 = l;
    s = l;
    l->releasetime = 0;
    l->acquiretime = 0;
    l->ticket = 0;
    v8 = &runtime_semtable[((unsigned int)addr >> 3)
                         - 251
                         * ((unsigned int)((2190262207u * (unsigned __int64)((unsigned int)addr >> 3)) >> 32) >> 7)];
    root = &v8->root;
    v9 = profile;
    if ( (profile & 1) != 0 )
    {
      if ( HIDWORD(runtime_blockprofilerate) != 0
        || HIDWORD(runtime_blockprofilerate) == 0 && (_DWORD)runtime_blockprofilerate != 0 )
      {
        runtime_nanotime1();
        LODWORD(l->releasetime) = -1;
        HIDWORD(l->releasetime) = -1;
        v9 = profile;
        v10 = delta;
        v11 = l;
        v7 = l;
        v8 = &runtime_semtable[((unsigned int)addr >> 3)
                             - 251
                             * ((unsigned int)((2190262207u * (unsigned __int64)((unsigned int)addr >> 3)) >> 32) >> 7)];
      }
      else
      {
        v10 = 0;
        v11 = nullptr;
      }
    }
    else
    {
      v10 = 0;
      v11 = nullptr;
    }

    if ( (v9 & 2) != 0
      && (HIDWORD(runtime_mutexprofilerate) != 0
       || HIDWORD(runtime_mutexprofilerate) == 0 && (_DWORD)runtime_mutexprofilerate != 0) )
    {
      if ( v10 == 0 && v11 == nullptr )
      {
        runtime_nanotime1();
        v11 = l;
        v10 = delta;
        v7 = l;
        v8 = &runtime_semtable[((unsigned int)addr >> 3)
                             - 251
                             * ((unsigned int)((2190262207u * (unsigned __int64)((unsigned int)addr >> 3)) >> 32) >> 7)];
      }

      LODWORD(v7->acquiretime) = v11;
      HIDWORD(v7->acquiretime) = v10;
    }

    u = &v8->root.nwait;
    runtime_lock2(&v8->root.lock);
    internal_runtime_atomic__ptr_Uint32_Add(u, 1);
    if ( !runtime_cansemacquire(addr) )
    {
      runtime__ptr_semaRoot_queue(root, addr, s, lifo);
      runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, root, reason, 5u, skipframes + 4);
    }

    internal_runtime_atomic__ptr_Uint32_Add(u, -1);
    runtime_unlock2(&root->lock);
    v12 = s;
    releasetime = s->releasetime;
    releasetime_high = HIDWORD(s->releasetime);
    if ( releasetime_high > 0 || releasetime_high == 0 && releasetime != 0 )
    {
      runtime_blockevent(__PAIR64__(releasetime_high, releasetime) - __PAIR64__(v10, (unsigned int)v11), skipframes + 3);
      v12 = s;
    }

    runtime_releaseSudog(v12);
  }
}
