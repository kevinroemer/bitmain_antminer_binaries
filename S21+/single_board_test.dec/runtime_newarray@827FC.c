// runtime.newarray
void *__gostk runtime_newarray(internal_abi_Type *typ, int n)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  internal_abi_Type *v5; // r3
  uintptr v6; // r0
  uintptr v7; // r0
  _BOOL4 v8; // r4
  uintptr v9; // r4
  int v10; // r3
  unsigned int v11; // r0
  interface__0 size; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = n;
  if ( n == 1 )
  {
    return runtime_mallocgc(typ->Size_, typ, 1);
  }

  v5 = typ;
  v6 = typ->Size_;
  if ( (typ->Size_ | n) >= 65536 && v6 )
  {
    v9 = typ->Size_;
    runtime_udiv();
    v4 = n;
    v10 = n * v9;
    v8 = v11 < n;
    v7 = v10;
    v5 = typ;
  }
  else
  {
    v7 = n * v6;
    v8 = 0;
  }

  if ( v8 || v4 < 0 )
  {
    size._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
    size.data = "3V1";
    runtime_gopanic(size);
  }

  return runtime_mallocgc(v7, v5, 1);
}
