// os/exec.(*Cmd).Start.gowrap2
void __gostk os_exec__ptr_Cmd_Start_gowrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  os_exec_Cmd_0 ***v3; // r1
  os_exec_Cmd_0 *c; // [sp+4h] [bp-8h] BYREF
  char v5; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_exec_Cmd_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  os_exec__ptr_Cmd_watchCtx(*(os_exec_Cmd_0 **)(v0 + 4), *(chan_chan_left__os_exec_ctxResult_0 *)(v0 + 8));
}
