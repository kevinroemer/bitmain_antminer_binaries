// runtime.sysauxv
int __gostk runtime_sysauxv(_slice_uintptr auxv)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uintptr *array; // r2
  unsigned __int32 len; // r3
  unsigned __int32 v6; // r0
  uintptr tag; // r4
  unsigned __int32 v8; // r5
  uint8 *v9; // r1
  uint8 *v10; // r5
  uint8 v11; // t1
  uintptr v12; // [sp+Ch] [bp-Ch]
  int i; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  array = auxv.array;
  len = auxv.len;
  v6 = 0;
  while ( 1 )
  {
    if ( len <= v6 )
    {
      runtime_panicIndex();
    }

    tag = array[v6];
    if ( !tag )
    {
      break;
    }

    v8 = v6 + 1;
    if ( len <= v6 + 1 )
    {
      runtime_panicIndex();
    }

    i = v6;
    v9 = (uint8 *)array[v8];
    switch ( tag )
    {
      case 6u:
        runtime_physPageSize = array[v8];
        break;

      case 23u:
        runtime_secureMode = v9 == (uint8 *)1;
        break;

      case 25u:
        v10 = (uint8 *)array[v8];
        v11 = *v9;
        runtime_startupRand.len = 16;
        runtime_startupRand.cap = 16;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v9;
          v1[1] = runtime_startupRand.array;
        }

        runtime_startupRand.array = v9;
        v9 = v10;
        break;
    }

    v12 = (uintptr)v9;
    runtime_archauxv(tag, (uintptr)v9);
    runtime_vdsoauxv(tag, v12);
    v6 = i + 2;
    array = auxv.array;
    len = auxv.len;
  }

  return (int)v6 / 2;
}
