// reflect.methodValueCall
void __gostk reflect_methodValueCall()
{
  reflect_methodValue_0 *v0; // r7
  int v1; // r10
  reflect_methodValue_0 ***v2; // r1
  reflect_methodValue_0 *ctxt; // [sp+4h] [bp-14h] BYREF
  bool retValid; // [sp+14h] [bp-4h] BYREF
  char frame; // [sp+1Ch] [bp+4h] BYREF

  v2 = *(reflect_methodValue_0 ****)(v1 + 16);
  if ( v2 )
  {
    if ( &frame == (char *)*v2 )
    {
      *v2 = &ctxt;
    }
  }

  retValid = 0;
  reflect_callMethod(v0, &frame, &retValid, nullptr);
}
