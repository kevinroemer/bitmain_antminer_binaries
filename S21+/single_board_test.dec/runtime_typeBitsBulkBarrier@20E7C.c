// runtime.typeBitsBulkBarrier
// local variable allocation has failed, the output may be wrong!
void __gostk runtime_typeBitsBulkBarrier(internal_abi_Type *typ, uintptr dst, uintptr src, uintptr size)
{
  int v4; // r10
  internal_abi_Type *v5; // r0
  char *v6; // r1
  int v7; // r11
  _ptr_uint8 GCData; // r2
  uintptr v9; // r3
  uintptr v10; // r4
  unsigned int v11; // r5
  unsigned int v12; // r6
  uintptr *v13; // r7
  uintptr *v14; // r8
  uintptr *v15; // r9
  const char *v16; // [sp+4h] [bp-30h]
  const char *v17; // [sp+4h] [bp-30h]
  const char *v18; // [sp+4h] [bp-30h]
  const char *v19; // [sp+4h] [bp-30h]
  const char *v20; // [sp+4h] [bp-30h]
  const char *v21; // [sp+4h] [bp-30h]
  const char *v22; // [sp+4h] [bp-30h]
  string v23; // [sp+4h] [bp-30h]
  string v24; // [sp+8h] [bp-2Ch] OVERLAPPED
  string v25; // [sp+8h] [bp-2Ch] OVERLAPPED
  uintptr v; // [sp+18h] [bp-1Ch]
  uint8 *ptrmask; // [sp+20h] [bp-14h]
  uint8 *s; // [sp+24h] [bp-10h]
  uint8 *sa; // [sp+24h] [bp-10h]
  uintptr *s_4; // [sp+28h] [bp-Ch]
  uintptr *dstx; // [sp+2Ch] [bp-8h]
  char *v32; // [sp+30h] [bp-4h]

  v5 = typ;
  if ( !typ )
  {
LABEL_x10C4:
    v23.str = (uint8 *)"runtime: typeBitsBulkBarrier without type";
    v23.len = 41;
    runtime_throw(v23);
    while ( 1 )
    {
      ;
    }
  }

  if ( size != typ->Size_ )
  {
LABEL_x1008:
    v25 = runtime_rtype_string((runtime_rtype)v5);
    sa = v25.str;
    v = typ->Size_;
    runtime_printlock();
    v19 = "runtime: typeBitsBulkBarrier with type  ";
    v25.str = (uint8 *)40;
    runtime_printstring(*(string *)((char *)&v25 - 4));
    runtime_printstring((string)__PAIR64__(v25.len, (unsigned int)sa));
    v20 = "  of size  ";
    v25.str = (uint8 *)11;
    runtime_printstring(*(string *)((char *)&v25 - 4));
    runtime_printuint(v);
    v21 = "  but memory size ";
    v25.str = (uint8 *)18;
    runtime_printstring(*(string *)((char *)&v25 - 4));
    runtime_printuint(size);
    runtime_printnl();
    runtime_printunlock();
    v22 = "runtime: invalid typeBitsBulkBarrier";
    v25.str = (uint8 *)36;
    runtime_throw(*(string *)((char *)&v25 - 4));
    goto LABEL_x10C4;
  }

  if ( (typ->Kind_ & 0x40) != 0 )
  {
    v24 = runtime_rtype_string((runtime_rtype)typ);
    s = v24.str;
    runtime_printlock();
    v16 = "runtime: typeBitsBulkBarrier with type  ";
    v24.str = (uint8 *)40;
    runtime_printstring(*(string *)((char *)&v24 - 4));
    runtime_printstring((string)__PAIR64__(v24.len, (unsigned int)s));
    v17 = "  with GC prog\n";
    v24.str = (uint8 *)15;
    runtime_printstring(*(string *)((char *)&v24 - 4));
    runtime_printunlock();
    v18 = "runtime: invalid typeBitsBulkBarrier";
    v24.str = (uint8 *)36;
    runtime_throw(*(string *)((char *)&v24 - 4));
    goto LABEL_x1008;
  }

  if ( runtime_writeBarrier.enabled )
  {
    v6 = *(char **)(*(_DWORD *)(v4 + 24) + 116);
    v32 = v6;
    v7 = *v6;
    GCData = typ->GCData;
    v9 = src;
    v10 = dst;
    v11 = 0;
    v12 = 0;
    while ( v11 < v5->PtrBytes )
    {
      if ( (v11 & 0x1F) != 0 )
      {
        v12 >>= 1;
      }
      else
      {
        v12 = *GCData++;
      }

      if ( (v12 & 1) != 0 )
      {
        v13 = (uintptr *)(v11 + v10);
        v14 = (uintptr *)(v11 + v9);
        if ( *((_DWORD *)v6 + 611) < (unsigned int)(*((_DWORD *)v6 + 610) + 8) )
        {
          dstx = (uintptr *)(v11 + v10);
          s_4 = (uintptr *)(v11 + v9);
          ptrmask = GCData;
          runtime_wbBufFlush();
          v5 = typ;
          v6 = v32;
          GCData = ptrmask;
          v9 = src;
          v10 = dst;
          v13 = dstx;
          v14 = s_4;
        }

        v15 = *((uintptr **)v6 + 610);
        *((_DWORD *)v6 + 610) = v15 + 2;
        *v15 = *v13;
        v15[1] = *v14;
      }

      v11 += 4;
    }
  }
}
