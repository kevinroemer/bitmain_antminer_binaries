// os/exec.(*Cmd).childStderr
retval_2A60EC __gostk os_exec__ptr_Cmd_childStderr(os_exec_Cmd_0 *c, os_File_0 *childStdout)
{
  int v2; // r10
  int v3; // r1
  os_exec_Cmd_0 *v4; // r0
  internal_abi_ITab *tab; // r1
  internal_abi_Type *Type; // r1
  internal_abi_Type *v7; // r2
  interface__0 a; // [sp+4h] [bp-18h]
  interface__0 b; // [sp+Ch] [bp-10h]
  retval_2A60EC result; // [sp+28h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  tab = c->Stderr.tab;
  if ( tab )
  {
    Type = tab->Type;
    v7 = (internal_abi_Type *)c->Stdout.tab;
    if ( v7 )
    {
      v7 = (internal_abi_Type *)v7->PtrBytes;
    }

    a._type = Type;
    a.data = c->Stderr.data;
    b._type = v7;
    b.data = c->Stdout.data;
    if ( os_exec_interfaceEqual(a, b) )
    {
      result._r0 = childStdout;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v4 = c;
  }

  return os_exec__ptr_Cmd_writerDescriptor(v4, v4->Stderr);
}
