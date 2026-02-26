// runtime.funcMaxSPDelta
int32 __gostk runtime_funcMaxSPDelta(runtime_funcInfo_1 f)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r1
  uint32 pcsp; // r0
  uint8 *array; // r4
  uint32 off32; // r7
  __int64 v7; // r0
  uint8 *v8; // r2
  int32 v9; // r3
  uintptr v10; // r1
  int32 v11; // r0
  _slice_uint8 md; // [sp+4h] [bp-40h]
  retval_8B39C v13; // [sp+1Ch] [bp-28h]
  int32 val; // [sp+2Ch] [bp-18h] BYREF
  uintptr pc; // [sp+30h] [bp-14h] BYREF
  __int64 v16; // [sp+34h] [bp-10h]
  int32 most; // [sp+3Ch] [bp-8h]
  uint8 *v18; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  len = f.datap->pctab.len;
  pcsp = f._func->pcsp;
  if ( len < pcsp )
  {
    runtime_panicSliceBU();
  }

  array = f.datap->pctab.array;
  HIDWORD(v16) = f.datap->pctab.cap - pcsp;
  off32 = f._func->entryOff;
  LODWORD(v16) = len - pcsp;
  v18 = &array[pcsp & (-HIDWORD(v16) >> 31)];
  pc = runtime__ptr_moduledata_textAddr(f.datap, off32);
  val = -1;
  v7 = v16;
  v8 = v18;
  v9 = 0;
  while ( 1 )
  {
    most = v9;
    v18 = v8;
    v16 = v7;
    v10 = runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff);
    md.array = v18;
    *(_QWORD *)&md.len = v16;
    v13 = runtime_step(md, &pc, &val, v10 == pc);
    if ( !v13.ok )
    {
      break;
    }

    v11 = val;
    if ( most >= val )
    {
      v11 = most;
    }

    v8 = v13.newp.array;
    v9 = v11;
    v7 = *(_QWORD *)&v13.newp.len;
  }

  return most;
}
