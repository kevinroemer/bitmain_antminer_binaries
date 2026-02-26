// os/exec.(*Cmd).environ
retval_2A8928 __gostk os_exec__ptr_Cmd_environ(os_exec_Cmd_0 *c)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string *array; // r1
  unsigned __int64 v5; // r2
  internal_abi_ITab *v6; // r0
  void *data; // r4
  signed __int32 len; // r4
  internal_abi_ITab *tab; // r1
  void *v10; // r0
  _DWORD *p_str; // r4
  int v12; // r0
  uint8 *str; // r1
  int v14; // r5
  _DWORD *v15; // r5
  string *v16; // r5
  internal_abi_ITab *v17; // r0
  _slice_string path; // [sp+4h] [bp-40h]
  _slice_string path_4; // [sp+8h] [bp-3Ch]
  retval_F6670 a1; // [sp+Ch] [bp-38h]
  retval_2A8B40 et; // [sp+14h] [bp-30h]
  string v22; // [sp+18h] [bp-2Ch]
  runtime_slice v23; // [sp+18h] [bp-2Ch]
  internal_abi_ITab *v24; // [sp+28h] [bp-1Ch]
  signed __int32 v25; // [sp+2Ch] [bp-18h]
  unsigned __int32 oldCap; // [sp+30h] [bp-14h]
  __int32 v27; // [sp+34h] [bp-10h]
  string *oldPtr; // [sp+3Ch] [bp-8h]
  uint8 *v29; // [sp+40h] [bp-4h]
  retval_2A8928 result; // [sp+4Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  array = c->Env.array;
  v5 = *(_QWORD *)&c->Env.len;
  if ( array )
  {
    v6 = nullptr;
    data = nullptr;
  }
  else
  {
    path = syscall_Environ();
    v5 = __PAIR64__(path.cap, (unsigned int)path.array);
    len = path.len;
    if ( c->Dir.len )
    {
      oldCap = path.cap;
      oldPtr = path.array;
      v25 = path.len;
      a1 = path_filepath_Abs(c->Dir);
      if ( a1._r1.tab )
      {
        p_str = &oldPtr->str;
        v5 = __PAIR64__(oldCap, (unsigned int)a1._r1.data);
        tab = a1._r1.tab;
        v12 = v25;
      }
      else
      {
        v22 = runtime_concatstring2(nullptr, (string)(*(unsigned int *)"C\x8B0" | 0x400000000LL), a1._r0);
        v12 = v25 + 1;
        v5 = __PAIR64__(oldCap, v22.len);
        str = v22.str;
        if ( oldCap < v25 + 1 )
        {
          v27 = v22.len;
          v29 = v22.str;
          v23 = runtime_growslice(oldPtr, v25 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_string);
          v12 = v23.len;
          str = v29;
          p_str = v23.array;
          v5 = __PAIR64__(v23.cap, v27);
        }
        else
        {
          p_str = &oldPtr->str;
        }

        v14 = v12 - 1;
        p_str[2 * v12 - 1] = v5;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = str;
          v1[1] = (uint8 *)p_str[2 * v14];
        }

        p_str[2 * v14] = str;
        tab = nullptr;
        LODWORD(v5) = 0;
      }

      v15 = p_str;
      len = v12;
      v10 = (void *)v5;
      LODWORD(v5) = v15;
    }
    else
    {
      tab = nullptr;
      v10 = nullptr;
    }

    v16 = (string *)v5;
    LODWORD(v5) = len;
    data = v10;
    v6 = tab;
    array = v16;
  }

  v24 = v6;
  path_4.array = array;
  *(_QWORD *)&path_4.len = v5;
  et = os_exec_dedupEnvCase(0, 0, path_4);
  v17 = v24;
  if ( !v24 )
  {
    v17 = et._r1.tab;
    data = et._r1.data;
  }

  result._r0 = et._r0;
  result._r1.tab = v17;
  result._r1.data = data;
  return result;
}
