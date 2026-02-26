// runtime.vdsoCall
void __gostk runtime_vdsoCall()
{
  void (*v0)(void); // r4
  int v1; // r10
  int v2; // lr
  _DWORD *v3; // r6
  int v4; // t1
  _DWORD **v5; // r7
  _DWORD *v6; // r7
  int v7; // [sp+4h] [bp-8h]
  int v8; // [sp+8h] [bp-4h]
  char v9; // [sp+Ch] [bp+0h] BYREF

  v3 = *(_DWORD **)(v1 + 24);
  v7 = v3[125];
  v8 = v3[124];
  v3[125] = v2;
  v3[124] = &v9;
  if ( v3[27] == v1 )
  {
    v4 = *(_DWORD *)(*v3 + 28);
  }

  if ( runtime_iscgo || (v5 = (_DWORD **)v3[12]) == nullptr || v5 == (_DWORD **)v1 || (v6 = *v5) == nullptr )
  {
    v0();
  }
  else
  {
    *v6 = v1;
    v0();
    *v6 = 0;
  }

  v3[124] = v8;
  v3[125] = v7;
}
