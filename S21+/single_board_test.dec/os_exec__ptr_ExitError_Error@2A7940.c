// os/exec.(*ExitError).Error
string __gostk os_exec__ptr_ExitError_Error(os_exec_ExitError *e)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return os__ptr_ProcessState_String(e->ProcessState);
}
