// runtime.(*boundsError).Error
string __gostk runtime__ptr_boundsError_Error(runtime_boundsError *e)
{
  int v1; // r10
  int v2; // r1
  runtime_boundsError **v3; // r1
  int x_high; // r2
  signed __int32 y; // r3
  bool v6; // r4
  runtime_boundsErrorCode code; // r0
  runtime_boundsError v8; // [sp+4h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_boundsError ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (runtime_boundsError **)*v3 )
    {
      *v3 = &v8;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  x_high = HIDWORD(e->x);
  y = e->y;
  v6 = e->signed;
  code = e->code;
  LODWORD(v8.x) = e->x;
  HIDWORD(v8.x) = x_high;
  v8.y = y;
  v8.signed = v6;
  v8.code = code;
  return runtime_boundsError_Error(v8);
}
