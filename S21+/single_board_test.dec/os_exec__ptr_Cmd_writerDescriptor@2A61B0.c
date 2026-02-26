// os/exec.(*Cmd).writerDescriptor
retval_2A61B0 __gostk os_exec__ptr_Cmd_writerDescriptor(os_exec_Cmd_0 *c, io_Writer_0 w)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  os_File_0 *r; // r1
  os_File_0 *v6; // r2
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
  void *data; // r1
  os_File_0 *v24; // r2
  os_exec_Cmd_0 *v25; // r1
  unsigned int v26; // r2
  unsigned int v27; // r3
  PTR_func_error *v28; // r4
  PTR_func_error *v29; // r1
  int v30; // r2
  os_exec_Cmd_0 *v31; // r3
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
  os_File_0 *pw; // [sp+28h] [bp-10h]
  os_File_0 *pr; // [sp+2Ch] [bp-Ch]
  os_File_0 *f; // [sp+30h] [bp-8h]
  _DWORD *v52; // [sp+34h] [bp-4h]
  retval_2A61B0 result; // [sp+48h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( w.tab )
  {
    if ( (char *)w.tab == "xW-" )
    {
      result._r0 = (os_File_0 *)w.data;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      oldPtr = os_Pipe();
      r = oldPtr.r;
      v6 = oldPtr.w;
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
            *v2 = v11;
            v2[1] = v13->childIOFiles.array;
          }

          v13->childIOFiles.array = v11;
          v7 = v13;
          newLen = len;
          array = v11;
          r = pr;
          v6 = pw;
        }

        v7->childIOFiles.len = newLen;
        array[newLen - 1].tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Closer;
        v14 = &array[newLen - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v6;
          v2[1] = v14->data;
        }

        v14->data = v6;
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
            *v2 = v18;
            v2[1] = v20->parentIOPipes.array;
          }

          v20->parentIOPipes.array = v18;
          v7 = v20;
          v16 = v19;
          v17 = v18;
          r = pr;
        }

        v7->parentIOPipes.len = v16;
        v17[v16 - 1].tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Closer;
        v21 = &v17[v16 - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = r;
          v2[1] = v21->data;
        }

        v21->data = r;
        v22 = runtime_newobject((internal_abi_Type *)&stru_2DC918);
        *v22 = os_exec__ptr_Cmd_writerDescriptor_func1;
        v22[1] = w.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          data = w.data;
          *v2 = w.data;
          v24 = pr;
          v2[1] = pr;
        }
        else
        {
          data = w.data;
          v24 = pr;
        }

        v22[2] = data;
        v22[3] = v24;
        v25 = c;
        v26 = c->goroutine.cap;
        v27 = c->goroutine.len + 1;
        v28 = (PTR_func_error *)c->goroutine.array;
        if ( v26 < v27 )
        {
          v52 = v22;
          v47 = runtime_growslice(v28, v27, v26, 1, (internal_abi_Type *)&RTYPE_PTR_func_error);
          v29 = (PTR_func_error *)v47.array;
          v30 = v47.len;
          v31 = c;
          c->goroutine.cap = v47.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v2 = v29;
            v2[1] = v31->goroutine.array;
          }

          v31->goroutine.array = (func_error *)v29;
          v22 = v52;
          v28 = v29;
          v25 = v31;
          v27 = v30;
        }

        v25->goroutine.len = v27;
        v32 = v27 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v22;
          v2[1] = v28[v32];
        }

        v28[v32] = (PTR_func_error)v22;
        result._r0 = pw;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
  }
  else
  {
    oldPtra.str = (uint8 *)"/dev/null";
    oldPtra.len = 9;
    et = os_OpenFile(oldPtra, 1, 0);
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
          *v2 = v38;
          v2[1] = v40->childIOFiles.array;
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
        *v2 = r0;
        v2[1] = v41->data;
      }

      v41->data = r0;
      result._r0 = r0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
