// os/exec.(*Cmd).childStdin
retval_2A5A5C __gostk os_exec__ptr_Cmd_childStdin(os_exec_Cmd_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  os_File_0 *w; // r1
  os_File_0 *r; // r2
  os_exec_Cmd_0 *v7; // r0
  unsigned int oldCap; // r3
  unsigned int newLen; // r4
  io_Closer_0 *array; // r5
  io_Closer_0 *v11; // r1
  int len; // r2
  os_exec_Cmd_0 *v13; // r3
  io_Closer_0 *v14; // r3
  unsigned int cap; // r3
  unsigned int v16; // r5
  io_Closer_0 *v17; // r6
  io_Closer_0 *v18; // r1
  int v19; // r2
  os_exec_Cmd_0 *v20; // r3
  io_Closer_0 *v21; // r3
  _DWORD *v22; // r0
  os_File_0 *v23; // r1
  os_exec_Cmd_0 *v24; // r2
  unsigned int v25; // r1
  unsigned int v26; // r3
  PTR_func_error *v27; // r4
  PTR_func_error *v28; // r1
  int v29; // r2
  os_exec_Cmd_0 *v30; // r3
  unsigned int v31; // r5
  unsigned int v32; // r2
  os_File_0 *r0; // r1
  os_exec_Cmd_0 *v34; // r0
  unsigned int v35; // r2
  unsigned int v36; // r3
  io_Closer *v37; // r4
  io_Closer *v38; // r1
  int v39; // r2
  os_exec_Cmd_0 *v40; // r3
  io_Closer *v41; // r0
  retval_F2370 oldPtr; // [sp+4h] [bp-34h]
  string oldPtra; // [sp+4h] [bp-34h]
  retval_EF80C et; // [sp+14h] [bp-24h]
  runtime_slice v45; // [sp+18h] [bp-20h]
  runtime_slice v46; // [sp+18h] [bp-20h]
  runtime_slice v47; // [sp+18h] [bp-20h]
  runtime_slice v48; // [sp+18h] [bp-20h]
  os_File_0 *f; // [sp+28h] [bp-10h]
  os_File_0 *pw; // [sp+2Ch] [bp-Ch]
  os_File_0 *pr; // [sp+30h] [bp-8h]
  _DWORD *v52; // [sp+34h] [bp-4h]
  retval_2A5A5C result; // [sp+40h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  tab = c->Stdin.tab;
  if ( tab )
  {
    if ( tab == (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader )
    {
      result._r0 = (os_File_0 *)c->Stdin.data;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      oldPtr = os_Pipe();
      w = oldPtr.w;
      r = oldPtr.r;
      if ( oldPtr.err.tab )
      {
        result._r0 = nullptr;
        result._r1 = oldPtr.err;
      }
      else
      {
        pr = oldPtr.r;
        pw = oldPtr.w;
        v7 = c;
        oldCap = c->childIOFiles.cap;
        newLen = c->childIOFiles.len + 1;
        array = c->childIOFiles.array;
        if ( oldCap < newLen )
        {
          v45 = runtime_growslice(c->childIOFiles.array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_io_Closer);
          v11 = (io_Closer_0 *)v45.array;
          len = v45.len;
          v13 = c;
          c->childIOFiles.cap = v45.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v11;
            v1[1] = v13->childIOFiles.array;
          }

          v13->childIOFiles.array = v11;
          v7 = v13;
          newLen = len;
          array = v11;
          w = pw;
          r = pr;
        }

        v7->childIOFiles.len = newLen;
        array[newLen - 1].tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Closer;
        v14 = &array[newLen - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = r;
          v1[1] = v14->data;
        }

        v14->data = r;
        cap = v7->parentIOPipes.cap;
        v16 = v7->parentIOPipes.len + 1;
        v17 = v7->parentIOPipes.array;
        if ( cap < v16 )
        {
          v46 = runtime_growslice(v7->parentIOPipes.array, v16, cap, 1, (internal_abi_Type *)&RTYPE_io_Closer);
          v18 = (io_Closer_0 *)v46.array;
          v19 = v46.len;
          v20 = c;
          c->parentIOPipes.cap = v46.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v18;
            v1[1] = v20->parentIOPipes.array;
          }

          v20->parentIOPipes.array = v18;
          v7 = v20;
          v16 = v19;
          v17 = v18;
          w = pw;
        }

        v7->parentIOPipes.len = v16;
        v17[v16 - 1].tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Closer;
        v21 = &v17[v16 - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = w;
          v1[1] = v21->data;
        }

        v21->data = w;
        v22 = runtime_newobject((internal_abi_Type *)&stru_2DC868);
        *v22 = os_exec__ptr_Cmd_childStdin_func1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v23 = pw;
          *v1 = pw;
          v24 = c;
          v1[1] = c;
        }
        else
        {
          v23 = pw;
          v24 = c;
        }

        v22[1] = v23;
        v22[2] = v24;
        v25 = v24->goroutine.cap;
        v26 = v24->goroutine.len + 1;
        v27 = (PTR_func_error *)v24->goroutine.array;
        if ( v25 < v26 )
        {
          v52 = v22;
          v47 = runtime_growslice(v27, v26, v25, 1, (internal_abi_Type *)&RTYPE_PTR_func_error);
          v28 = (PTR_func_error *)v47.array;
          v29 = v47.len;
          v30 = c;
          c->goroutine.cap = v47.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v28;
            v1[1] = v30->goroutine.array;
          }

          v30->goroutine.array = (func_error *)v28;
          v22 = v52;
          v27 = v28;
          v31 = v29;
          v24 = v30;
          v26 = v31;
        }

        v24->goroutine.len = v26;
        v32 = v26 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v22;
          v1[1] = v27[v32];
        }

        v27[v32] = (PTR_func_error)v22;
        result._r0 = pr;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
  }
  else
  {
    oldPtra.str = (uint8 *)"/dev/null";
    oldPtra.len = 9;
    et = os_OpenFile(oldPtra, 0, 0);
    r0 = et._r0;
    if ( et._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = et._r1;
    }
    else
    {
      v34 = c;
      v35 = c->childIOFiles.cap;
      v36 = c->childIOFiles.len + 1;
      v37 = (io_Closer *)c->childIOFiles.array;
      if ( v35 < v36 )
      {
        f = et._r0;
        v48 = runtime_growslice(v37, v36, v35, 1, (internal_abi_Type *)&RTYPE_io_Closer);
        v38 = (io_Closer *)v48.array;
        v39 = v48.len;
        v40 = c;
        c->childIOFiles.cap = v48.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v38;
          v1[1] = v40->childIOFiles.array;
        }

        v40->childIOFiles.array = (io_Closer_0 *)v38;
        v34 = v40;
        v36 = v39;
        v37 = v38;
        r0 = f;
      }

      v34->childIOFiles.len = v36;
      v37[v36 - 1].tab = go_itab__ptr_os_File_comma_io_Closer;
      v41 = &v37[v36 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = r0;
        v1[1] = v41->data;
      }

      v41->data = r0;
      result._r0 = r0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
