// net/http.(*onceCloseListener).close-fm
void __gostk net_http__ptr_onceCloseListener_close_fm()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  char **v4; // r1
  void (__fastcall *v5)(_DWORD *); // r1
  int v6; // r1
  _DWORD *v7; // r2
  _DWORD v8[3]; // [sp+4h] [bp-10h] BYREF
  _DWORD *v9; // [sp+10h] [bp-4h]
  char v10; // [sp+18h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(char ***)(v2 + 16);
  if ( v4 )
  {
    if ( &v10 == *v4 )
    {
      *v4 = (char *)v8;
    }
  }

  v9 = *(_DWORD **)(v0 + 4);
  v5 = *(void (__fastcall **)(_DWORD *))(*v9 + 20);
  v8[0] = v9[1];
  v5(v9);
  v6 = v8[2];
  v7 = v9;
  v9[5] = v8[1];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v6;
    v1[1] = v7[6];
  }

  v7[6] = v6;
}
