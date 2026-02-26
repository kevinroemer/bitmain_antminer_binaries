// sync.(*Once).doSlow
void __gostk sync__ptr_Once_doSlow(sync_Once_1 *o, func f)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  char v5; // r0
  int v6; // [sp+8h] [bp-24h]
  char v7; // [sp+Eh] [bp-1Eh]
  _DWORD v8[3]; // [sp+10h] [bp-1Ch] BYREF
  _DWORD v9[2]; // [sp+1Ch] [bp-10h] BYREF
  void (**v10)(void); // [sp+24h] [bp-8h]
  void (**v11)(void); // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v10 = nullptr;
  v11 = nullptr;
  v_low = SLOBYTE(o->done.v);
  v8[2] = &o->m;
  sync__ptr_Mutex_Lock(&o->m);
  v8[0] = sync__ptr_Once_doSlow_deferwrap1;
  v8[1] = &o->m;
  v10 = (void (**)(void))v8;
  sync_atomic_LoadUint32();
  if ( v6 )
  {
    v5 = 1;
  }
  else
  {
    v9[0] = sync__ptr_Once_doSlow_deferwrap2;
    v9[1] = o;
    v11 = (void (**)(void))v9;
    ((void (__gostk *)(sync_Once_1 *))*f)(o);
    v5 = 3;
  }

  if ( (v5 & 2) != 0 )
  {
    v7 = v5 & 0xFD;
    (*v11)();
    v5 = v7;
  }

  if ( (v5 & 1) != 0 )
  {
    (*v10)();
  }
}
