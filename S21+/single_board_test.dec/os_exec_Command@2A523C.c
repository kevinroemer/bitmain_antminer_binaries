// os/exec.Command
os_exec_Cmd_0 *__gostk os_exec_Command(string name, _slice_string arg)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  _1_string *p__1_string; // r0
  uint8 *str; // r2
  signed __int32 len; // r3
  signed __int32 v8; // r4
  signed __int32 cap; // r5
  os_exec_Cmd *p_os_exec_Cmd; // r0
  uint8 *v11; // r2
  string *v12; // r3
  __int64 i; // r0
  os_exec_Cmd_0 *v14; // r4
  internal_abi_ITab *tab; // r1
  uint8 *data; // r2
  uint8 *v17; // r3
  uint8 *v18; // r0
  int v19; // r1
  int v20; // r2
  os_exec_Cmd_0 *v21; // r3
  interface__0 typ; // [sp+4h] [bp-3Ch]
  _slice_uint8 typa; // [sp+4h] [bp-3Ch]
  _slice_uint8 typb; // [sp+4h] [bp-3Ch]
  string newLen; // [sp+8h] [bp-38h]
  retval_2A923C oldCap; // [sp+Ch] [bp-34h]
  interface__0 oldCapa; // [sp+Ch] [bp-34h]
  int num; // [sp+10h] [bp-30h]
  _slice_uint8 numa; // [sp+10h] [bp-30h]
  internal_abi_Type *et; // [sp+14h] [bp-2Ch]
  runtime_slice v31; // [sp+18h] [bp-28h]
  int v32; // [sp+1Ch] [bp-24h]
  signed __int32 stack_len; // [sp+24h] [bp-1Ch]
  unsigned int n; // [sp+28h] [bp-18h]
  uint8 *stack_array; // [sp+34h] [bp-Ch]
  os_exec_Cmd_0 *cmd; // [sp+38h] [bp-8h]
  string *v37; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = name.str;
    *v2 = name.str;
  }
  else
  {
    str = name.str;
  }

  (*p__1_string)[0].str = str;
  len = arg.len;
  v8 = arg.len + 1;
  if ( (unsigned int)(arg.len + 1) > 1 )
  {
    v31 = runtime_growslice(p__1_string, arg.len + 1, 1, arg.len, (internal_abi_Type *)&RTYPE_string);
    p__1_string = (_1_string *)v31.array;
    v8 = v31.len;
    len = arg.len;
    cap = v31.cap;
  }
  else
  {
    cap = 1;
  }

  v37 = (string *)p__1_string;
  runtime_typedslicecopy(
    (internal_abi_Type *)&RTYPE_string,
    (char *)p__1_string + (((1 - cap) >> 31) & 8),
    v8 - 1,
    arg.array,
    len);
  p_os_exec_Cmd = (os_exec_Cmd *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_Cmd);
  p_os_exec_Cmd->Path.len = name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = name.str;
    *v2 = name.str;
    v12 = v37;
    v2[1] = (uint8 *)v37;
  }
  else
  {
    v11 = name.str;
    v12 = v37;
  }

  cmd = (os_exec_Cmd_0 *)p_os_exec_Cmd;
  p_os_exec_Cmd->Path.str = v11;
  p_os_exec_Cmd->Args.len = v8;
  p_os_exec_Cmd->Args.cap = cap;
  p_os_exec_Cmd->Args.array = v12;
  newLen = internal_godebug__ptr_Setting_Value(os_exec_execwait);
  if ( newLen.len )
  {
    if ( newLen.len == 1 && *newLen.str == 50 )
    {
      for ( i = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 1024, 1024) | 0x40000000000LL;
            ;
            HIDWORD(i) = 2 * stack_len )
      {
        stack_len = HIDWORD(i);
        stack_array = (uint8 *)i;
        *(_QWORD *)&typa.array = i;
        typa.cap = HIDWORD(i);
        et = (internal_abi_Type *)runtime_Stack(typa, 0);
        if ( stack_len > (int)et )
        {
          break;
        }

        LODWORD(i) = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2 * stack_len, 2 * stack_len);
      }

      if ( stack_len < (unsigned int)et )
      {
        runtime_panicSliceAcap();
      }

      n = (unsigned int)et;
      typb.array = stack_array;
      *(_QWORD *)&typb.len = __PAIR64__(stack_len, (unsigned int)et);
      numa.array = (uint8 *)"\nos/exec.Command(";
      *(_QWORD *)&numa.len = 73014444049LL;
      v32 = bytes_Index(typb, numa);
      if ( v32 < 0 )
      {
        v19 = n;
        v20 = stack_len;
        v18 = stack_array;
      }
      else
      {
        if ( n < v32 + 1 )
        {
          runtime_panicSliceB();
        }

        v18 = &stack_array[(v32 + 1) & ((1 - (stack_len - v32)) >> 31)];
        v19 = n - v32 - 1;
        v20 = stack_len - v32 - 1;
      }

      v21 = cmd;
      cmd->createdByStack.len = v19;
      cmd->createdByStack.cap = v20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v18;
        v2[1] = v21->createdByStack.array;
      }

      v21->createdByStack.array = v18;
    }

    typ._type = &RTYPE__ptr_os_exec_Cmd;
    typ.data = cmd;
    oldCapa._type = &RTYPE_PTR_func_ptr_os_exec_Cmd;
    oldCapa.data = &off_3232D8;
    runtime_SetFinalizer(typ, oldCapa);
  }

  num = internal_filepathlite_Base(name).len;
  if ( name.len != num )
  {
    return cmd;
  }

  runtime_memequal();
  if ( !(_BYTE)num )
  {
    return cmd;
  }

  oldCap = os_exec_LookPath(name);
  tab = oldCap._r1.tab;
  data = (uint8 *)oldCap._r1.data;
  if ( oldCap._r0.len )
  {
    v17 = oldCap._r0.str;
    v14 = cmd;
    cmd->Path.len = oldCap._r0.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v17;
      v2[1] = cmd->Path.str;
    }

    cmd->Path.str = v17;
  }
  else
  {
    v14 = cmd;
  }

  if ( tab )
  {
    v14->Err.tab = tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = data;
      v2[1] = (uint8 *)v14->Err.data;
    }

    v14->Err.data = data;
  }

  return v14;
}
