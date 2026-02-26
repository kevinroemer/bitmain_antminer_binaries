// net.(*sysDialer).dialParallel.deferwrap3
void __gostk net__ptr_sysDialer_dialParallel_deferwrap3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  interface__0 **v3; // r1
  runtime_timeTimer_0 *v4; // r0
  interface__0 e; // [sp+4h] [bp-8h] BYREF
  char v6; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(interface__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &e;
    }
  }

  v4 = *(runtime_timeTimer_0 **)(v0 + 4);
  if ( !v4->init )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sTimeStopCalled;
    runtime_gopanic(e);
  }

  LOBYTE(e.data) = time_stopTimer(v4);
}
