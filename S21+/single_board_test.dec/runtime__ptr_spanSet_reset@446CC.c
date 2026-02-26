// runtime.(*spanSet).reset
void __gostk runtime__ptr_spanSet_reset(runtime_spanSet *b)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  runtime_spanSetBlock *v4; // r0
  string p; // [sp+4h] [bp-2Ch]
  string pa; // [sp+4h] [bp-2Ch]
  string pb; // [sp+4h] [bp-2Ch]
  string pc; // [sp+4h] [bp-2Ch]
  string pd; // [sp+4h] [bp-2Ch]
  runtime_spanSetBlock *v10; // [sp+8h] [bp-28h]
  unsigned int v11; // [sp+Ch] [bp-24h]
  runtime_spanSetBlock *v; // [sp+10h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(b->spineLock.key);
  internal_runtime_atomic_Load64();
  v4 = v10;
  if ( (unsigned int)v10 > v11 )
  {
    goto LABEL_x4854;
  }

  internal_runtime_atomic_Loaduintptr();
  if ( (unsigned int)v10 > v11 >> 9 )
  {
    internal_runtime_atomic_Loadp();
    internal_runtime_atomic_Loadp();
    if ( v10 )
    {
      internal_runtime_atomic_Load();
      internal_runtime_atomic_Load();
      if ( v10 != (runtime_spanSetBlock *)512 )
      {
        internal_runtime_atomic_StorepNoWB();
        runtime__ptr_spanSetBlockAlloc_free(&runtime_spanSetBlockPool, v10);
        goto LABEL_x47F8;
      }

      p.str = (uint8 *)"fully empty unfreed span set block found in reset";
      p.len = 49;
      runtime_throw(p);
      pa.str = (uint8 *)"span set block with unpopped elements found in reset";
      pa.len = 52;
      runtime_throw(pa);

LABEL_x4854:
      v = v4;
      runtime_printlock();
      pb.str = (uint8 *)"head = ";
      pb.len = 7;
      runtime_printstring(pb);
      runtime_printuint(v11);
      pc.str = (uint8 *)", tail = ";
      pc.len = 9;
      runtime_printstring(pc);
      runtime_printuint((unsigned int)v);
      runtime_printnl();
      runtime_printunlock();
      pd.str = (uint8 *)"attempt to clear non-empty span set";
      pd.len = 35;
      runtime_throw(pd);
    }
  }

LABEL_x47F8:
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Storeuintptr();
}
