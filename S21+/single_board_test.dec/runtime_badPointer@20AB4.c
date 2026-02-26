// runtime.badPointer
void __gostk __noreturn runtime_badPointer(runtime_mspan_0 *s, uintptr p, uintptr refBase, uintptr refOff)
{
  int v4; // r10
  int v5; // r1
  string labela; // [sp+4h] [bp-1Ch]
  string labelb; // [sp+4h] [bp-1Ch]
  string labelc; // [sp+4h] [bp-1Ch]
  string labeld; // [sp+4h] [bp-1Ch]
  string label; // [sp+4h] [bp-1Ch]
  string labele; // [sp+4h] [bp-1Ch]
  string labelf; // [sp+4h] [bp-1Ch]
  string labelg; // [sp+4h] [bp-1Ch]
  unsigned __int8 label_4; // [sp+8h] [bp-18h]
  uintptr v; // [sp+14h] [bp-Ch]
  uintptr v_4; // [sp+18h] [bp-8h]
  unsigned int v17; // [sp+1Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  runtime_printlock();
  runtime_printlock();
  labela.str = (uint8 *)"runtime: pointer ";
  labela.len = 17;
  runtime_printstring(labela);
  runtime_printhex(p);
  runtime_printunlock();
  if ( s )
  {
    internal_runtime_atomic_Load8();
    v17 = label_4;
    runtime_printlock();
    if ( label_4 == 1 )
    {
      label.str = (uint8 *)" to unused region of span";
      label.len = 25;
    }
    else
    {
      label.str = (uint8 *)" to unallocated span";
      label.len = 20;
    }

    runtime_printstring(label);
    runtime_printunlock();
    v_4 = s->limit;
    v = s->startAddr;
    runtime_printlock();
    labele.str = (uint8 *)" span.base()=";
    labele.len = 13;
    runtime_printstring(labele);
    runtime_printhex(v);
    labelf.str = (uint8 *)" span.limit=";
    labelf.len = 12;
    runtime_printstring(labelf);
    runtime_printhex(v_4);
    labelg.str = (uint8 *)" span.state=";
    labelg.len = 12;
    runtime_printstring(labelg);
    runtime_printuint(v17);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  if ( refBase )
  {
    goto LABEL_xB3C;
  }

  while ( 1 )
  {
    *(_BYTE *)(*(_DWORD *)(v4 + 24) + 178) = 2;
    labelb.str = (uint8 *)"found bad pointer in Go heap (incorrect use of unsafe or cgo?)";
    labelb.len = 62;
    runtime_throw(labelb);

LABEL_xB3C:
    runtime_printlock();
    labelc.str = (uint8 *)"runtime: found in object at *(";
    labelc.len = 30;
    runtime_printstring(labelc);
    runtime_printhex(refBase);
    runtime_printstring((string)(*(unsigned int *)asc_20CE4 | 0x100000000LL));
    runtime_printhex(refOff);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    labeld.str = (uint8 *)"object";
    labeld.len = 6;
    runtime_gcDumpObject(labeld, refBase, refOff);
  }
}
