// runtime.(*mspan).reportZombies
void __gostk __noreturn runtime__ptr_mspan_reportZombies(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  runtime_mspan_0 *v3; // r0
  uint8 x; // t1
  unsigned int v5; // r2
  int v6; // r11
  _BOOL4 v7; // r1
  int v8; // r0
  uintptr elemsize; // r1
  string v10; // [sp+4h] [bp-34h]
  string v11; // [sp+4h] [bp-34h]
  string v12; // [sp+4h] [bp-34h]
  string v13; // [sp+4h] [bp-34h]
  string v14; // [sp+4h] [bp-34h]
  string v15; // [sp+4h] [bp-34h]
  string v16; // [sp+4h] [bp-34h]
  string v17; // [sp+4h] [bp-34h]
  bool zombie; // [sp+10h] [bp-28h]
  bool alloc; // [sp+11h] [bp-27h]
  uint16 freeindex; // [sp+12h] [bp-26h]
  unsigned int v21; // [sp+14h] [bp-24h]
  uintptr v22; // [sp+18h] [bp-20h]
  uintptr v; // [sp+1Ch] [bp-1Ch]
  runtime_gcBits *v_4; // [sp+20h] [bp-18h]
  unsigned __int8 v25; // [sp+24h] [bp-14h]
  int v26; // [sp+28h] [bp-10h]
  runtime_gcBits *abits; // [sp+2Ch] [bp-Ch]
  unsigned __int8 abits_4; // [sp+30h] [bp-8h]
  int abits_8; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  v = s->elemsize;
  freeindex = s->freeindex;
  runtime_printlock();
  v10.str = (uint8 *)"runtime: marked free object in span ";
  v10.len = 36;
  runtime_printstring(v10);
  runtime_printuintptr((uintptr)s);
  v11.str = (uint8 *)", elemsize=";
  v11.len = 11;
  runtime_printstring(v11);
  runtime_printuint(v);
  v12.str = (uint8 *)" freeindex=";
  v12.len = 11;
  runtime_printstring(v12);
  runtime_printuint(freeindex);
  v13.str = (uint8 *)" (bad use of unsafe.Pointer? try -d=checkptr)\n";
  v13.len = 46;
  runtime_printstring(v13);
  runtime_printunlock();
  v3 = s;
  x = s->gcmarkBits->x;
  v_4 = s->gcmarkBits;
  v25 = 1;
  v5 = 0;
  v26 = 0;
  v6 = s->allocBits->x;
  abits = s->allocBits;
  abits_4 = 1;
  abits_8 = 0;
  while ( v5 < v3->nelems )
  {
    v21 = v5;
    v22 = v3->startAddr + v3->elemsize * v5;
    runtime_printlock();
    runtime_printhex(v22);
    runtime_printunlock();
    v7 = v21 < s->freeindex || (abits_4 & abits->x) != 0;
    alloc = v7;
    if ( v7 )
    {
      runtime_printlock();
      v14.str = (uint8 *)" alloc";
    }
    else
    {
      runtime_printlock();
      v14.str = (uint8 *)" free ";
    }

    v14.len = 6;
    runtime_printstring(v14);
    runtime_printunlock();
    if ( (v_4->x & v25) != 0 )
    {
      runtime_printlock();
      v15.str = (uint8 *)" marked  ";
    }
    else
    {
      runtime_printlock();
      v15.str = (uint8 *)" unmarked";
    }

    v15.len = 9;
    runtime_printstring(v15);
    runtime_printunlock();
    v8 = (v_4->x & v25) != 0 && !alloc;
    zombie = v8;
    if ( v8 )
    {
      runtime_printlock();
      v16.str = (uint8 *)" zombie";
      v16.len = 7;
      runtime_printstring(v16);
      runtime_printunlock();
    }

    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    if ( zombie )
    {
      elemsize = s->elemsize;
      if ( elemsize > 1024 )
      {
        elemsize = 1024;
      }

      runtime_hexdumpWords(v22, elemsize + v22, nullptr);
    }

    if ( v25 == 128 )
    {
      ++v_4;
      v25 = 1;
    }
    else
    {
      v25 *= 2;
    }

    ++v26;
    if ( abits_4 == 128 )
    {
      ++abits;
      abits_4 = 1;
    }
    else
    {
      abits_4 *= 2;
    }

    ++abits_8;
    v5 = v21 + 1;
    v3 = s;
  }

  v17.str = (uint8 *)"found pointer to free object";
  v17.len = 28;
  runtime_throw(v17);
}
