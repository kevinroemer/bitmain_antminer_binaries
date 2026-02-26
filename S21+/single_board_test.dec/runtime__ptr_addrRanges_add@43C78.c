// runtime.(*addrRanges).add
void __gostk runtime__ptr_addrRanges_add(runtime_addrRanges *a, runtime_addrRange r)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // r2
  unsigned int v5; // r0
  runtime_addrRanges *v6; // r3
  uintptr v7; // r5
  _BOOL4 v8; // r4
  unsigned int len; // r1
  runtime_addrRange *array; // r6
  uintptr v11; // r8
  _BOOL4 v12; // r7
  unsigned int v13; // r1
  unsigned int v14; // r1
  bool v15; // cf
  bool v16; // zf
  unsigned int cap; // r2
  unsigned int v18; // r4
  runtime_addrRange *v19; // r0
  runtime_addrRanges *v20; // r1
  unsigned int v21; // r3
  unsigned int v22; // r2
  runtime_addrRange *v23; // r4
  int v24; // r7
  runtime_addrRange *v25; // r1
  uintptr v26; // r0
  int v27; // r1
  uintptr size; // [sp+4h] [bp-20h]
  string sizea; // [sp+4h] [bp-20h]
  string sizeb; // [sp+4h] [bp-20h]
  unsigned int sysStat; // [sp+Ch] [bp-18h]
  unsigned int i; // [sp+14h] [bp-10h]
  int v33; // [sp+18h] [bp-Ch]
  unsigned int v34; // [sp+1Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( r.base.a >= r.limit.a )
  {
    v4 = 0;
  }
  else
  {
    v4 = r.limit.a - r.base.a;
  }

  if ( !v4 )
  {
    runtime_printlock();
    sizea.str = (uint8 *)"runtime: range = {";
    sizea.len = 18;
    runtime_printstring(sizea);
    runtime_printhex(r.base.a);
    runtime_printstring((string)(*(unsigned int *)asc_4415C | 0x200000000LL));
    runtime_printhex(r.limit.a);
    runtime_printstring((string)(*(unsigned int *)"K\x89" | 0x200000000LL));
    runtime_printunlock();
    sizeb.str = (uint8 *)"attempted to add zero-sized address range";
    sizeb.len = 41;
    runtime_throw(sizeb);
  }

  sysStat = runtime__ptr_addrRanges_findSucc(a, r.base.a);
  v5 = sysStat;
  if ( (int)sysStat <= 0 )
  {
    v6 = a;
    v7 = r.base.a;
    v8 = 0;
  }
  else
  {
    v6 = a;
    if ( a->ranges.len <= sysStat - 1 )
    {
      runtime_panicIndex();
    }

    v7 = r.base.a;
    v8 = r.base.a == a->ranges.array[sysStat - 1].limit.a;
  }

  len = v6->ranges.len;
  array = v6->ranges.array;
  if ( (int)len <= (int)sysStat )
  {
    v11 = r.limit.a;
    v12 = 0;
  }
  else
  {
    if ( len <= sysStat )
    {
      runtime_panicIndex();
    }

    v11 = r.limit.a;
    v12 = r.limit.a == array[sysStat].base.a;
  }

  if ( v12 )
  {
    if ( v8 )
    {
      if ( len <= sysStat )
      {
        runtime_panicIndex();
      }

      if ( len <= sysStat - 1 )
      {
        runtime_panicIndex();
      }

      array[sysStat - 1].limit.a = array[sysStat].limit.a;
      v13 = v6->ranges.len;
      if ( v13 < sysStat )
      {
        runtime_panicSliceB();
      }

      if ( v13 < sysStat + 1 )
      {
        runtime_panicSliceB();
      }

      if ( (char *)v6->ranges.array + (((int)(1 - (v6->ranges.cap - sysStat)) >> 31) & (8 * (sysStat + 1))) != (char *)v6->ranges.array + (((int)(sysStat - v6->ranges.cap) >> 31) & (8 * sysStat)) )
      {
        runtime_memmove();
        v6 = a;
        v7 = r.base.a;
        v11 = r.limit.a;
      }

      v14 = v6->ranges.len - 1;
      if ( v6->ranges.cap < v14 )
      {
        runtime_panicSliceAcap();
      }

      v6->ranges.len = v14;
      v15 = v7 >= v11;
      goto LABEL_x4038;
    }

    v16 = !v12;
    goto LABEL_x3E44;
  }

  if ( !v8 )
  {
    v16 = 1;

LABEL_x3E44:
    if ( v16 )
    {
      i = sysStat;
      cap = v6->ranges.cap;
      v18 = len + 1;
      if ( (int)cap < (int)(len + 1) )
      {
        v34 = v6->ranges.cap;
        v33 = v6->ranges.len;
        v6->ranges.len = v18;
        v6->ranges.cap = 2 * cap;
        v19 = (runtime_addrRange *)runtime_persistentalloc(16 * cap, 4u, v6->sysStat);
        v20 = a;
        a->ranges.array = v19;
        v21 = i;
        if ( a->ranges.cap < i )
        {
          runtime_panicSliceAcap();
        }

        v22 = v34;
        if ( v34 < i )
        {
          runtime_panicSliceAcap();
        }

        v23 = array;
        if ( v19 != array )
        {
          runtime_memmove();
          v20 = a;
          v22 = v34;
          v21 = i;
          v23 = array;
        }

        if ( v20->ranges.len < v21 + 1 )
        {
          v27 = v20->ranges.len;
          runtime_panicSliceB();
        }

        v24 = ((int)(1 - (v20->ranges.cap - v21)) >> 31) & (8 * (v21 + 1));
        if ( (char *)v23 + (((int)(v21 - v22) >> 31) & (8 * v21)) != (char *)v20->ranges.array + v24 )
        {
          size = (uintptr)v20->ranges.array + v24;
          runtime_memmove();
          v20 = a;
          v21 = i;
        }

        v5 = v21;
        v6 = v20;
        v7 = r.base.a;
        v11 = r.limit.a;
      }
      else
      {
        if ( cap < len + 1 )
        {
          runtime_panicSliceAcap();
        }

        v6->ranges.len = v18;
        if ( sysStat + 1 > v18 )
        {
          runtime_panicSliceB();
        }

        if ( sysStat > v18 )
        {
          runtime_panicSliceB();
        }

        if ( (char *)v6->ranges.array + (((int)(sysStat - v6->ranges.cap) >> 31) & (8 * sysStat)) != (char *)v6->ranges.array + (((int)(1 - (v6->ranges.cap - sysStat)) >> 31) & (8 * (sysStat + 1))) )
        {
          runtime_memmove();
          v5 = sysStat;
          v6 = a;
          v7 = r.base.a;
          v11 = r.limit.a;
        }
      }

      if ( v6->ranges.len <= v5 )
      {
        runtime_panicIndex();
      }

      v25 = v6->ranges.array;
      v6->ranges.array[v5].base.a = v7;
      v25[v5].limit.a = v11;
      v15 = v7 >= v11;
    }
    else
    {
      if ( len <= sysStat )
      {
        runtime_panicIndex();
      }

      array[sysStat].base.a = v7;
      v15 = v7 >= v11;
    }

    goto LABEL_x4038;
  }

  if ( len <= sysStat - 1 )
  {
    runtime_panicIndex();
  }

  array[sysStat - 1].limit.a = v11;
  v15 = v7 >= v11;

LABEL_x4038:
  if ( v15 )
  {
    v26 = 0;
  }
  else
  {
    v26 = v11 - v7;
  }

  v6->totalBytes += v26;
}
