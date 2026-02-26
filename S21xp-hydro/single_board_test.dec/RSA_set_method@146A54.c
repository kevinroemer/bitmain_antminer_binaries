int __fastcall RSA_set_method(int a1, int a2)
{
  void (*v4)(void); // r3
  int v5; // r0
  void (__fastcall *v6)(int); // r3

  v4 = *(void (**)(void))(*(_DWORD *)(a1 + 8) + 32);
  if ( v4 )
  {
    v4();
  }

  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 )
  {
    ENGINE_finish(v5);
    *(_DWORD *)(a1 + 12) = 0;
  }

  v6 = *(void (__fastcall **)(int))(a2 + 28);
  *(_DWORD *)(a1 + 8) = a2;
  if ( v6 )
  {
    v6(a1);
  }

  return 1;
}
