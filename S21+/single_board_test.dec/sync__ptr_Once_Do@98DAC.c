// sync.(*Once).Do
void __gostk sync__ptr_Once_Do(sync_Once_1 *o, func f)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  func v5; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v_low = SLOBYTE(o->done.v);
  sync_atomic_LoadUint32();
  if ( !v5 )
  {
    sync__ptr_Once_doSlow(o, f);
  }
}
