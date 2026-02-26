// runtime.findfunc
runtime_funcInfo_1 __gostk runtime_findfunc(uintptr pc)
{
  runtime_moduledata_1 *i; // r0
  uintptr text; // r3
  int len; // r4
  uint32 v4; // r5
  runtime_textsect *array; // r6
  int j; // r1
  unsigned int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r2
  _DWORD *v10; // r3
  unsigned int k; // r2
  unsigned int v12; // r1
  runtime_functab *v13; // r4
  unsigned __int32 funcoff; // r2
  runtime_textsect *v15; // r7
  uintptr baseaddr; // r8
  uintptr vaddr; // r9
  uintptr v18; // r6
  runtime_funcInfo_1 result; // [sp+14h] [bp+8h]

  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    if ( pc >= i->minpc && pc < i->maxpc )
    {
      goto LABEL_x7C;
    }
  }

  i = nullptr;

LABEL_x7C:
  if ( i )
  {
    text = i->text;
    len = i->textsectmap.len;
    v4 = pc - text;
    if ( len > 1 )
    {
      array = i->textsectmap.array;
      for ( j = 0; j < len; ++j )
      {
        v15 = array;
        baseaddr = array->baseaddr;
        if ( pc < baseaddr )
        {
          result._func = nullptr;
          result.datap = nullptr;
          return result;
        }

        vaddr = array->vaddr;
        v18 = baseaddr + array->end - array->vaddr;
        if ( j == len - 1 )
        {
          ++v18;
        }

        if ( pc < v18 )
        {
          v4 = vaddr + pc - baseaddr;
          break;
        }

        array = v15 + 1;
      }
    }

    v7 = v4 + text - i->minpc;
    v8 = v7 >> 12;
    v9 = v7 & 0xFFF;
    v10 = (_DWORD *)(i->findfunctab + 20 * v8);
    if ( v9 >> 8 >= 16 )
    {
      runtime_panicIndexU();
    }

    for ( k = *((unsigned __int8 *)v10 + (v9 >> 8) + 4) + *v10; ; ++k )
    {
      v12 = i->ftab.len;
      if ( v12 <= k + 1 )
      {
        runtime_panicIndexU();
      }

      v13 = i->ftab.array;
      if ( v4 < v13[k + 1].entryoff )
      {
        break;
      }
    }

    if ( k >= v12 )
    {
      runtime_panicIndexU();
    }

    funcoff = v13[k].funcoff;
    if ( i->pclntable.len <= funcoff )
    {
      runtime_panicIndexU();
    }

    result._func = (runtime__func *)&i->pclntable.array[funcoff];
    result.datap = i;
  }
  else
  {
    result._func = nullptr;
    result.datap = nullptr;
  }

  return result;
}
