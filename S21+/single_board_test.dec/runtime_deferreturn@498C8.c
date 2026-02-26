// runtime.deferreturn
void __gostk runtime_deferreturn()
{
  int v0; // r10
  uintptr v1; // lr
  int v2; // r1
  uintptr v3; // [sp+0h] [bp-44h]
  retval_49D7C pc; // [sp+8h] [bp-3Ch]
  runtime__panic_1 p; // [sp+10h] [bp-34h] BYREF
  char sp; // [sp+44h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v0 + 8);
  v3 = v1;
  ((void (__fastcall *)(_DWORD, runtime__panic_1 *))loc_8EC9C)(0, &p);
  p.deferreturn = 1;
  runtime__ptr__panic_start(&p, v3, &sp);
  while ( 1 )
  {
    pc = runtime__ptr__panic_nextDefer(&p);
    if ( !pc._r1 )
    {
      break;
    }

    (*pc._r0)();
  }
}
