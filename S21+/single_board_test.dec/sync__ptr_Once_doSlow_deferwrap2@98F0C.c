// sync.(*Once).doSlow.deferwrap2
void __gostk sync__ptr_Once_doSlow_deferwrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  int v4; // r11
  _DWORD v5[2]; // [sp+4h] [bp-8h] BYREF
  char v6; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = (char *)v5;
    }
  }

  v4 = **(char **)(v0 + 4);
  v5[0] = *(_DWORD *)(v0 + 4);
  v5[1] = 1;
  sync_atomic_StoreUint32();
}
