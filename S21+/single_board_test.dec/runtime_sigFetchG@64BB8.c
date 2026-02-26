// runtime.sigFetchG
runtime_g_0 *__gostk runtime_sigFetchG(runtime_sigctxt *c)
{
  runtime_g_0 *v1; // r10
  runtime_vdsoSymbolKey *array; // r0
  int len; // r4
  int v4; // r3
  uintptr v5; // r3
  uintptr v6; // r0
  _BOOL4 v7; // r0
  int v8; // r11
  runtime_heapArena *v9; // r1
  runtime_mspan_0 *v10; // r1
  _BOOL4 v11; // r2
  runtime_g_0 **startAddr; // r2
  char v13; // [sp+8h] [bp-24h]
  runtime_mspan_0 *s; // [sp+Ch] [bp-20h]
  _DWORD *v15; // [sp+24h] [bp-8h]
  runtime_vdsoSymbolKey *v16; // [sp+28h] [bp-4h]
  char v17; // [sp+2Ch] [bp+0h] BYREF

  if ( runtime_iscgo )
  {
    return v1;
  }

  array = runtime_vdsoSymbolKeys.array;
  len = runtime_vdsoSymbolKeys.len;
  v4 = *((_DWORD *)c->ctxt + 23);
  while ( 1 )
  {
    if ( len <= 0 )
    {
      v7 = 0;
      goto LABEL_xC68;
    }

    v16 = array;
    ((void (*)(void))loc_8F0AC)();
    if ( *v15 )
    {
      break;
    }

    array = v16 + 1;
    --len;
  }

  v6 = -runtime_physPageSize & *v15;
  v7 = v5 >= v6 && v5 < v6 + runtime_physPageSize;

LABEL_xC68:
  if ( !v7 )
  {
    return v1;
  }

  v8 = *(char *)runtime_mheap_.arenas[0];
  v9 = (*runtime_mheap_.arenas[0])[(unsigned int)&v17 >> 22];
  if ( v9 )
  {
    v10 = v9->spans[((unsigned int)&v17 >> 13) & 0x1FF];
  }
  else
  {
    v10 = nullptr;
  }

  if ( v10 )
  {
    s = v10;
    internal_runtime_atomic_Load8();
    v10 = s;
    v11 = v13 == 2;
  }
  else
  {
    v11 = 0;
  }

  if ( v11 && (startAddr = (runtime_g_0 **)v10->startAddr, &v17 > (char *)startAddr) && (unsigned int)&v17 < v10->limit )
  {
    return *startAddr;
  }
  else
  {
    return nullptr;
  }
}
