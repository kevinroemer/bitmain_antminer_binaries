// runtime.handoff
runtime_workbuf *__gostk runtime_handoff(runtime_workbuf *b)
{
  int v1; // r10
  int v2; // r1
  runtime_workbuf *v3; // r0
  signed __int32 nobj; // r2
  signed __int32 v5; // r0
  runtime_workbuf *b1; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_getempty();
  nobj = b->workbufhdr.nobj;
  b->workbufhdr.nobj = nobj - nobj / 2;
  v3->workbufhdr.nobj = nobj / 2;
  if ( b->workbufhdr.nobj >= 508u )
  {
    v5 = b->workbufhdr.nobj;
    runtime_panicIndex();
  }

  b1 = v3;
  runtime_memmove();
  runtime_putfull(b);
  return b1;
}
