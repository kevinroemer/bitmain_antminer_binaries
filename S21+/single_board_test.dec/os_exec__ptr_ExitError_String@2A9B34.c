// os/exec.(*ExitError).String
string __gostk os_exec__ptr_ExitError_String(os_exec_ExitError *p)
{
  int v1; // r10
  int v2; // r1
  os_ProcessState ***v3; // r1
  os_ProcessState *v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_ProcessState ****)(v1 + 16);
  if ( v3 )
  {
    if ( &p == (os_exec_ExitError **)*v3 )
    {
      *v3 = &v4;
    }
  }

  return os__ptr_ProcessState_String(p->ProcessState);
}
