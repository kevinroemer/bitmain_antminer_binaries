// runtime.asmcgocall
void __gostk runtime_asmcgocall()
{
  _DWORD *v0; // r10
  _DWORD *v1; // r8
  int v2; // r0
  int v3; // r5
  int v4; // sp
  int v5; // r2
  void (__fastcall *v6)(int); // r1
  int v7; // r1
  int v10; // [sp+14h] [bp-8h]
  void (*v11)(void); // [sp+24h] [bp+8h]

  if ( v0 )
  {
    v1 = (_DWORD *)v0[6];
    if ( v0 != (_DWORD *)v1[12] && v0 != (_DWORD *)*v1 )
    {
      gosave_systemstack_switch();
      v3 = v2;
      setg();
      v4 = v0[7];
      v10 = v0[1] - v5;
      v6(v3);
      setg();
      v7 = v0[1] - v10;
      __asm { POP             {PC} }
    }
  }

  v11();
  __asm { POP             {PC} }
}
