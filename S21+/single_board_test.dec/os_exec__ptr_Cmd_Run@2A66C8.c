// os/exec.(*Cmd).Run
error_0 __gostk os_exec__ptr_Cmd_Run(os_exec_Cmd_0 *c)
{
  int v1; // r10
  int v2; // r1
  error_0 v3; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = os_exec__ptr_Cmd_Start(c);
  if ( v3.tab )
  {
    return v3;
  }
  else
  {
    return os_exec__ptr_Cmd_Wait(c);
  }
}
