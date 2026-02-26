// runtime.mstartm0
void __gostk runtime_mstartm0()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_iscgo && !runtime_cgoHasExtraM )
  {
    runtime_cgoHasExtraM = 1;
    runtime_newextram();
  }

  runtime_initsig(0);
}
