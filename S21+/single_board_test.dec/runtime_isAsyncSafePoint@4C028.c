// runtime.isAsyncSafePoint
retval_4C028 __gostk runtime_isAsyncSafePoint(runtime_g_0 *gp, uintptr pc, uintptr sp, uintptr lr)
{
  int v4; // r10
  int v5; // r1
  runtime_m_0 *m; // r1
  unsigned int p; // r2
  int v8; // r3
  int v9; // r3
  runtime_moduledata_0 *v10; // r1
  int32 v11; // r0
  int v12; // r11
  __int64 v13; // r0
  int v14; // r2
  int v15; // r2
  int v16; // r0
  string v17; // [sp+4h] [bp-38h]
  runtime_funcInfo_1 f; // [sp+8h] [bp-34h]
  _BYTE f_4[24]; // [sp+Ch] [bp-30h]
  retval_8B310 md; // [sp+14h] [bp-28h]
  int v21; // [sp+24h] [bp-18h]
  runtime_moduledata_0 *datap; // [sp+30h] [bp-Ch]
  runtime__func *func; // [sp+34h] [bp-8h]
  retval_4C028 result; // [sp+50h] [bp+14h]
  retval_8B310 up; // 0:^28.8

  v5 = *(_DWORD *)(v4 + 8);
  m = gp->m;
  if ( gp == m->curg )
  {
    p = m->p;
    if ( !p || m->locks || m->mallocing || m->preemptoff.len || *(_DWORD *)(p + 4) != 1 )
    {
      result._r0 = 0;
      result._r1 = 0;
    }
    else
    {
      if ( sp < gp->stack.lo || runtime_asyncPreemptStack > sp - gp->stack.lo )
      {
        result._r0 = 0;
        result._r1 = 0;
        return result;
      }

      f = runtime_findfunc(pc);
      if ( f._func )
      {
        func = f._func;
        datap = f.datap;
        md = runtime_pcdatavalue2(f, 0, pc);
        if ( md._r0 == -2 )
        {
          result._r0 = 0;
          result._r1 = 0;
        }
        else
        {
          if ( func->nfuncdata > 1u )
          {
            v9 = *(&func[1].nameOff + func->npcdata);
            v8 = v9 == -1 ? 0 : v9 + datap->gofunc;
          }
          else
          {
            v8 = 0;
          }

          if ( !v8 || (func->flag & 4) != 0 )
          {
            result._r0 = 0;
            result._r1 = 0;
          }
          else
          {
            up = md;
            *(retval_8B56C *)&f_4[4] = runtime_newInlineUnwinder(
                                         (runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)func),
                                         pc);
            v10 = *(runtime_moduledata_0 **)&f_4[8];
            if ( *(int *)&f_4[20] >= 0 )
            {
              if ( *(_DWORD *)&f_4[20] >= 1048576u )
              {
                goto LABEL_x3EC;
              }

              v12 = (char)**(_BYTE **)&f_4[12];
              v11 = *(_DWORD *)(*(_DWORD *)&f_4[12] + 16 * *(_DWORD *)&f_4[20] + 4);
            }

            else if ( *(_DWORD *)&f_4[4] )
            {
              v11 = *(_DWORD *)(*(_DWORD *)&f_4[4] + 4);
            }
            else
            {
              v11 = 0;
              v10 = nullptr;
            }

            if ( v10 )
            {
              *(string *)f_4 = runtime__ptr_moduledata_funcName(v10, v11);
              v13 = *(_QWORD *)f_4;
            }
            else
            {
              HIDWORD(v13) = 0;
            }

            v21 = HIDWORD(v13);
            if ( SHIDWORD(v13) >= 8 )
            {
              runtime_memequal();
              HIDWORD(v13) = v21;
              v14 = f_4[4];
            }
            else
            {
              v14 = 0;
            }

            if ( v14 )
            {
              v15 = 1;
            }

            else if ( SHIDWORD(v13) >= 17 )
            {
              runtime_memequal();
              HIDWORD(v13) = v21;
              v15 = f_4[4];
            }
            else
            {
              v15 = 0;
            }

            if ( v15 || (SHIDWORD(v13) >= 8 ? (runtime_memequal(), v16 = f_4[4]) : (v16 = 0), v16) )
            {
              result._r0 = 0;
              result._r1 = 0;
              return result;
            }

            if ( up._r0 == -5 )
            {
              result._r0 = 1;
              result._r1 = runtime__ptr_moduledata_textAddr(datap, func->entryOff);
            }
            else
            {
              if ( (unsigned int)(up._r0 + 4) <= 1 )
              {
                if ( up._r1 && pc >= up._r1 && pc - up._r1 <= 20 )
                {
                  result._r0 = 1;
                  result._r1 = up._r1;
                  return result;
                }

                v17.str = (uint8 *)"bad restart PC";
                v17.len = 14;
                runtime_throw(v17);

LABEL_x3EC:
                runtime_panicIndex();
              }

              result._r0 = 1;
              result._r1 = pc;
            }
          }
        }
      }
      else
      {
        result._r0 = 0;
        result._r1 = 0;
      }
    }
  }
  else
  {
    result._r0 = 0;
    result._r1 = 0;
  }

  return result;
}
