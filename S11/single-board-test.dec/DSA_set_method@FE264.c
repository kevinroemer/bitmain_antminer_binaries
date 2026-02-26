int __fastcall DSA_set_method(int a1, int a2)
{
  void (*v4)(void); // r3
  _DWORD *v5; // r0
  void (__fastcall *v6)(int); // r3

  v4 = *(void (**)(void))(*(_DWORD *)(a1 + 60) + 28);
  if ( v4 )
  {
    v4();
  }

  v5 = *(_DWORD **)(a1 + 64);
  if ( v5 )
  {
    ENGINE_finish(v5);
    *(_DWORD *)(a1 + 64) = 0;
  }

  v6 = *(void (__fastcall **)(int))(a2 + 24);
  *(_DWORD *)(a1 + 60) = a2;
  if ( v6 )
  {
    v6(a1);
  }

  return 1;
}
