// os/exec.Command.func1
void __gostk os_exec_Command_func1(os_exec_Cmd_0 *c)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  const char *i; // r1
  interface__0 buf; // [sp+4h] [bp-24h]
  string a0; // [sp+8h] [bp-20h]
  _slice_uint8 a0a; // [sp+8h] [bp-20h]
  _slice_uint8 a0b; // [sp+8h] [bp-20h]
  void *a0_4b; // [sp+Ch] [bp-1Ch]
  string a0_4; // [sp+Ch] [bp-1Ch]
  string a0_4a; // [sp+Ch] [bp-1Ch]
  string val; // [sp+18h] [bp-10h]
  os_File_0 *v13; // [sp+20h] [bp-8h]
  os_File_0 *f; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( c->Process && !c->ProcessState )
  {
    if ( c->createdByStack.array )
    {
      goto LABEL_x9720;
    }

    v3 = 57;
    for ( i = " (set GODEBUG=execwait=2 to capture stacks for debugging)"; ; i = nullptr )
    {
      a0.str = (uint8 *)"exec: Cmd started a Process but leaked without a call to Wait";
      a0.len = 61;
      val = runtime_concatstring2(nullptr, a0, (string)__PAIR64__(v3, (unsigned int)i));
      a0_4b = runtime_convTstring(val);
      buf._type = (internal_abi_Type *)&RTYPE_string;
      buf.data = a0_4b;
      runtime_gopanic(buf);

LABEL_x9720:
      f = os_Stderr;
      a0_4 = (string)runtime_internal_math_MulUintptr(1u, 58u);
      if ( LOBYTE(a0_4.len) || a0_4.str > (uint8 *)-(int)"GODEBUG=execwait=2 detected a leaked exec.Cmd created by:\n" )
      {
        runtime_panicunsafeslicelen();
      }

      a0a.array = (uint8 *)"GODEBUG=execwait=2 detected a leaked exec.Cmd created by:\n";
      *(_QWORD *)&a0a.len = 249108103226LL;
      os__ptr_File_Write(f, a0a);
      os__ptr_File_Write(os_Stderr, c->createdByStack);
      v13 = os_Stderr;
      a0_4a = (string)runtime_internal_math_MulUintptr(1u, 1u);
      if ( LOBYTE(a0_4a.len) || a0_4a.str > (uint8 *)-(int)"\n" )
      {
        runtime_panicunsafeslicelen();
      }

      a0b.array = (uint8 *)"\n";
      *(_QWORD *)&a0b.len = 4294967297LL;
      os__ptr_File_Write(v13, a0b);
      v3 = 0;
    }
  }
}
