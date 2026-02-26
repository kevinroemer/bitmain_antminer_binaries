// fmt.(*pp).handleMethods.deferwrap2
void __gostk fmt__ptr_pp_handleMethods_deferwrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  fmt_pp_0 ***v3; // r1
  interface__0 arg; // r0
  int32 verb; // r2
  fmt_pp_0 *p; // [sp+4h] [bp-18h] BYREF
  string method; // [sp+14h] [bp-8h]
  char v8; // [sp+20h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(fmt_pp_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v8 == (char *)*v3 )
    {
      *v3 = &p;
    }
  }

  arg = *(interface__0 *)(v0 + 8);
  verb = *(_DWORD *)(v0 + 16);
  p = *(fmt_pp_0 **)(v0 + 4);
  method.str = (uint8 *)"GoString";
  method.len = 8;
  fmt__ptr_pp_catchPanic(p, arg, verb, method);
}
