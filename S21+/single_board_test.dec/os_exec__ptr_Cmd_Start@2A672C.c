// os/exec.(*Cmd).Start
error_0 __gostk os_exec__ptr_Cmd_Start(os_exec_Cmd_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hchan_0 *v4; // r0
  os_exec_Cmd_0 *v5; // r2
  __int32 v6; // r3
  uint8 *str; // r4
  internal_abi_ITab *tab; // r0
  _DWORD *array; // r0
  int v10; // r4
  os_File_0 *v11; // r1
  os_File_0 *v12; // r1
  int v13; // r0
  _DWORD *v14; // r2
  os_File *r0; // r1
  unsigned int v16; // r0
  _ptr_os_File *v17; // r2
  int num; // r3
  int v19; // r4
  _ptr_os_File *v20; // r5
  signed __int32 v21; // r5
  string *v22; // r6
  signed __int32 v23; // r7
  uint8 *v24; // r12
  _DWORD *p_str; // r8
  uint8 *v26; // r9
  signed __int32 v27; // r2
  signed __int32 v28; // r3
  os_Process_0 *v29; // r3
  os_exec_Cmd_0 *v30; // r0
  chan_error *p_chan_error; // r1
  os_exec_Cmd_0 *v32; // r0
  int v33; // r2
  func_error *v34; // r1
  int v35; // r2
  int v36; // r3
  internal_abi_ITab *v37; // r1
  chan_os_exec_ctxResult *p_chan_os_exec_ctxResult; // r1
  os_exec_Cmd_0 *v39; // r0
  runtime_funcval *v40; // r0
  os_exec_Cmd_0 *v41; // r1
  chan_os_exec_ctxResult_0 v42; // r2
  _DWORD *v43; // r0
  chan_os_exec_goroutineStatus_1 v44; // r2
  __int32 v45; // r3
  runtime_funcval *v46; // r0
  uintptr v47; // r2
  func_error v48; // r3
  func_error *v49; // r2
  int v50; // r2
  internal_abi_Type *typ; // [sp+4h] [bp-B8h]
  runtime_hchan_0 *len; // [sp+8h] [bp-B4h]
  _DWORD *lenc; // [sp+8h] [bp-B4h]
  retval_2A5A5C lena; // [sp+8h] [bp-B4h]
  retval_2A8928 lenb; // [sp+8h] [bp-B4h]
  _DWORD *lend; // [sp+8h] [bp-B4h]
  void *cap; // [sp+Ch] [bp-B0h]
  retval_2A60EC capa; // [sp+Ch] [bp-B0h]
  _slice_string capb; // [sp+Ch] [bp-B0h]
  runtime_slice attr; // [sp+18h] [bp-A4h]
  runtime_slice attra; // [sp+18h] [bp-A4h]
  runtime_slice attrb; // [sp+18h] [bp-A4h]
  runtime_slice attrc; // [sp+18h] [bp-A4h]
  retval_EDE84 started; // [sp+1Ch] [bp-A0h]
  char v65; // [sp+2Ah] [bp-92h] BYREF
  char v66; // [sp+2Bh] [bp-91h]
  __int32 v67; // [sp+2Ch] [bp-90h]
  int v68; // [sp+30h] [bp-8Ch]
  int oldCap; // [sp+34h] [bp-88h]
  int v70; // [sp+38h] [bp-84h]
  int v71; // [sp+3Ch] [bp-80h]
  os_File_0 *stdout; // [sp+40h] [bp-7Ch]
  os_File_0 *stdin; // [sp+44h] [bp-78h]
  os_File_0 *stderr; // [sp+48h] [bp-74h]
  chan_os_exec_goroutineStatus_1 statusc; // [sp+4Ch] [bp-70h]
  chan_os_exec_ctxResult_0 resultc; // [sp+50h] [bp-6Ch]
  string name; // [sp+54h] [bp-68h]
  func_error fn; // [sp+5Ch] [bp-60h]
  void *v79; // [sp+60h] [bp-5Ch]
  os_ProcAttr v80; // [sp+64h] [bp-58h] BYREF
  uint8 *v81; // [sp+88h] [bp-34h] BYREF
  __int32 v82; // [sp+8Ch] [bp-30h]
  _DWORD v83[3]; // [sp+90h] [bp-2Ch] BYREF
  _DWORD elem[3]; // [sp+9Ch] [bp-20h] BYREF
  _DWORD *v85; // [sp+A8h] [bp-14h]
  func_error *v86; // [sp+ACh] [bp-10h]
  _ptr_os_File *v87; // [sp+B0h] [bp-Ch]
  void *oldPtr; // [sp+B4h] [bp-8h]
  void (**v89)(void); // [sp+B8h] [bp-4h]
  error_0 result; // [sp+C4h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v89 = nullptr;
  v66 = 0;
  if ( c->Process )
  {
    lend = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    lend[1] = 21;
    *lend = "exec: already started";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = lend;
  }
  else
  {
    v65 = 0;
    v83[0] = os_exec__ptr_Cmd_Start_func1;
    v83[1] = c;
    v83[2] = &v65;
    v89 = (void (**)(void))v83;
    v66 = 1;
    if ( c->Path.len || c->Err.tab || c->lookPathErr.tab )
    {
      v5 = c;
    }
    else
    {
      len = (runtime_hchan_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v4 = len;
      len->dataqsiz = 16;
      len->qcount = (uint)"exec: no command";
      v5 = c;
      c->Err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v4;
        v1[1] = v5->Err.data;
      }

      v5->Err.data = v4;
    }

    if ( v5->Err.tab || v5->lookPathErr.tab )
    {
      if ( v5->lookPathErr.tab )
      {
        result = v5->lookPathErr;
      }
      else
      {
        result = v5->Err;
      }

      v66 = 0;
      (*v89)();
    }
    else
    {
      v6 = v5->Path.len;
      str = v5->Path.str;
      if ( v5->Cancel && !v5->ctx.tab )
      {
        lenc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        lenc[1] = 71;
        *lenc = "exec: command with a non-nil Cancel was not created with CommandContext";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = lenc;
        v66 = 0;
        (*v89)();
        return result;
      }

      v67 = v5->Path.len;
      name.str = str;
      tab = v5->ctx.tab;
      if ( tab )
      {
        typ = (internal_abi_Type *)v5->ctx.data;
        ((void (*)(void))tab[1].Inter)();
        LOWORD(cap) = runtime_selectnbrecv(nullptr, len);
        if ( (_BYTE)cap )
        {
          result.tab = (internal_abi_ITab *)((int (__gostk *)(void *))c->ctx.tab[1].Type)(c->ctx.data);
          result.data = cap;
          v66 = 0;
          (*v89)();
          return result;
        }

        v5 = c;
      }

      v71 = v5->ExtraFiles.len;
      oldCap = v71 + 3;
      oldPtr = runtime_makeslice((internal_abi_Type *)&RTYPE__ptr_os_File, 0, v71 + 3);
      lena = os_exec__ptr_Cmd_childStdin(c);
      if ( lena._r1.tab )
      {
        v66 = 0;
        (*v89)();
        return lena._r1;
      }
      else
      {
        stdin = lena._r0;
        if ( v71 == -3 )
        {
          attr = runtime_growslice(oldPtr, 1, 0, 1, (internal_abi_Type *)&RTYPE__ptr_os_File);
          array = attr.array;
          v10 = attr.cap;
        }
        else
        {
          array = oldPtr;
          v10 = oldCap;
        }

        oldCap = v10;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v11 = stdin;
          *v1 = stdin;
          v1[1] = *array;
        }
        else
        {
          v11 = stdin;
        }

        v79 = array;
        *array = v11;
        *(retval_2A61B0 *)&lenb._r0.cap = os_exec__ptr_Cmd_writerDescriptor(c, c->Stdout);
        v12 = (os_File_0 *)lenb._r0.cap;
        if ( lenb._r1.tab )
        {
          goto LABEL_x6DD4;
        }

        v13 = oldCap;
        if ( (unsigned int)oldCap < 2 )
        {
          stdout = (os_File_0 *)lenb._r0.cap;
          attra = runtime_growslice(v79, 2, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_os_File);
          v12 = stdout;
          v14 = attra.array;
          v13 = attra.cap;
        }
        else
        {
          v14 = v79;
        }

        oldCap = v13;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v12;
          v1[1] = v14[1];
        }

        v79 = v14;
        v14[1] = v12;
        capa = os_exec__ptr_Cmd_childStderr(c, v12);
        r0 = (os_File *)capa._r0;
        if ( capa._r1.tab )
        {
          v66 = 0;
          (*v89)();
          return capa._r1;
        }

        v16 = oldCap;
        if ( (unsigned int)oldCap < 3 )
        {
          stderr = capa._r0;
          attrb = runtime_growslice(v79, 3, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_os_File);
          v17 = (_ptr_os_File *)attrb.array;
          v16 = attrb.cap;
          r0 = (os_File *)stderr;
        }
        else
        {
          v17 = (_ptr_os_File *)v79;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = r0;
          v1[1] = v17[2];
        }

        v17[2] = r0;
        num = c->ExtraFiles.len;
        v19 = num + 3;
        v20 = (_ptr_os_File *)c->ExtraFiles.array;
        if ( v16 < num + 3 )
        {
          v71 = c->ExtraFiles.len;
          v87 = v20;
          attrc = runtime_growslice(v17, num + 3, v16, num, (internal_abi_Type *)&RTYPE__ptr_os_File);
          v17 = (_ptr_os_File *)attrc.array;
          v19 = attrc.len;
          v16 = attrc.cap;
          num = v71;
          v20 = v87;
        }

        oldCap = v16;
        v68 = v19;
        v79 = v17;
        runtime_typedslicecopy(
          (internal_abi_Type *)&RTYPE__ptr_os_File,
          (char *)v17 + (((int)(3 - v16) >> 31) & 0xC),
          v19 - 3,
          v20,
          num);
        lenb = os_exec__ptr_Cmd_environ(c);
        if ( lenb._r1.tab )
        {
LABEL_x6DD4:
          v66 = 0;
          (*v89)();
          return lenb._r1;
        }

        v21 = c->Args.len;
        if ( v21 )
        {
          v22 = c->Args.array;
          v23 = c->Args.cap;
        }
        else
        {
          v81 = nullptr;
          v82 = 0;
          v24 = c->Path.str;
          v82 = c->Path.len;
          v81 = v24;
          v23 = 1;
          v21 = 1;
          v22 = (string *)&v81;
        }

        p_str = &lenb._r0.array->str;
        ((void (__fastcall *)(_DWORD, os_ProcAttr *))loc_8ECAC)(0, &v80);
        v26 = c->Dir.str;
        v80.Dir.len = c->Dir.len;
        v80.Dir.str = v26;
        v80.Files.len = v68;
        v80.Files.cap = oldCap;
        v80.Files.array = (os_File_0 **)v79;
        v80.Env.len = v27;
        v80.Env.cap = v28;
        v80.Env.array = lenb._r0.array;
        v80.Sys = c->SysProcAttr;
        capb.array = v22;
        *(_QWORD *)&capb.len = __PAIR64__(v23, v21);
        started = os_StartProcess((string)__PAIR64__(v67, (unsigned int)name.str), capb, &v80);
        v29 = started._r0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *p_str = v29;
          v30 = c;
          p_str[1] = c->Process;
        }
        else
        {
          v30 = c;
        }

        v30->Process = v29;
        if ( started._r1.tab )
        {
          v66 = 0;
          (*v89)();
          return started._r1;
        }
        else
        {
          v65 = 1;
          if ( v30->goroutine.len )
          {
            p_chan_error = (chan_error *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_error, 1);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *p_str = p_chan_error;
              v32 = c;
              p_str[1] = c->goroutineErr;
            }
            else
            {
              v32 = c;
            }

            name.len = (__int32)p_chan_error;
            v32->goroutineErr = (_chan_left_chan_error_0)p_chan_error;
            statusc = (chan_os_exec_goroutineStatus_1)runtime_makechan(
                                                        (internal_abi_ChanType *)&RTYPE_chan_os_exec_goroutineStatus,
                                                        1);
            v33 = c->goroutine.len;
            elem[1] = 0;
            elem[2] = 0;
            elem[0] = v33;
            runtime_chansend1((runtime_hchan_0 *)statusc, elem);
            v30 = c;
            v34 = c->goroutine.array;
            v86 = v34;
            v35 = c->goroutine.len;
            v71 = v35;
            v36 = 0;
            while ( v36 < v35 )
            {
              v70 = v36;
              fn = v34[v36];
              v43 = runtime_newobject((internal_abi_Type *)&stru_2DC8C0);
              *v43 = os_exec__ptr_Cmd_Start_func2;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v44 = statusc;
                *p_str = statusc;
                v45 = name.len;
                p_str[1] = name.len;
              }
              else
              {
                v44 = statusc;
                v45 = name.len;
              }

              v85 = v43;
              v43[1] = v44;
              v43[2] = v45;
              v46 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DC9C8);
              v46->fn = (uintptr)os_exec__ptr_Cmd_Start_gowrap1;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v47 = (uintptr)v85;
                *p_str = v85;
                v48 = fn;
                p_str[1] = fn;
              }
              else
              {
                v47 = (uintptr)v85;
                v48 = fn;
              }

              v46[1].fn = v47;
              v46[2].fn = (uintptr)v48;
              runtime_newproc(v46);
              v36 = v70 + 1;
              v30 = c;
              v34 = v86;
              v35 = v71;
            }

            v30->goroutine.len = 0;
            v30->goroutine.cap = 0;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v49 = v30->goroutine.array;
              runtime_gcWriteBarrier1();
              *p_str = v50;
            }

            v30->goroutine.array = nullptr;
          }

          if ( v30->Cancel || HIDWORD(v30->WaitDelay) != 0 || LODWORD(v30->WaitDelay) != 0 )
          {
            v37 = v30->ctx.tab;
            if ( v37 )
            {
              if ( ((int (__gostk *)(void *))v37[1].Inter)(v30->ctx.data) )
              {
                p_chan_os_exec_ctxResult = (chan_os_exec_ctxResult *)runtime_makechan(
                                                                       (internal_abi_ChanType *)&RTYPE_chan_os_exec_ctxResult,
                                                                       0);
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *p_str = p_chan_os_exec_ctxResult;
                  v39 = c;
                  p_str[1] = c->ctxResult;
                }
                else
                {
                  v39 = c;
                }

                resultc = (chan_os_exec_ctxResult_0)p_chan_os_exec_ctxResult;
                v39->ctxResult = (_chan_left_chan_os_exec_ctxResult_0)p_chan_os_exec_ctxResult;
                v40 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DC970);
                v40->fn = (uintptr)os_exec__ptr_Cmd_Start_gowrap2;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v41 = c;
                  *p_str = c;
                  v42 = resultc;
                  p_str[1] = resultc;
                }
                else
                {
                  v41 = c;
                  v42 = resultc;
                }

                v40[1].fn = (uintptr)v41;
                v40[2].fn = (uintptr)v42;
                runtime_newproc(v40);
              }
            }
          }

          result.tab = nullptr;
          result.data = nullptr;
          v66 = 0;
          (*v89)();
        }
      }
    }
  }

  return result;
}
