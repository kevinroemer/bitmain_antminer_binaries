// runtime.modulesinit
void __gostk runtime_modulesinit()
{
  _ptr_uint8 *v0; // r8
  int v1; // r10
  int v2; // r1
  _slice__ptr_runtime_moduledata *p__slice__ptr_runtime_moduledata; // r0
  runtime_moduledata_1 *i; // r1
  unsigned __int32 cap; // r2
  unsigned int newLen; // r3
  _ptr_runtime_moduledata *array; // r4
  _ptr_runtime_moduledata *v8; // r1
  int len; // r2
  _slice__ptr_runtime_moduledata *v10; // r3
  _ptr_uint8 bytedata; // r1
  runtime_moduledata_0 *v12; // r2
  _ptr_uint8 v13; // r1
  runtime_moduledata_0 *v14; // r2
  _ptr_runtime_moduledata *v15; // r2
  signed __int32 j; // r1
  _ptr_runtime_moduledata v17; // r4
  runtime_bitvector oldCap; // [sp+Ch] [bp-2Ch]
  runtime_bitvector oldCapa; // [sp+Ch] [bp-2Ch]
  runtime_slice v20; // [sp+18h] [bp-20h]
  runtime_moduledata_0 *md; // [sp+30h] [bp-8h]
  _slice__ptr_runtime_moduledata *modules; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__slice__ptr_runtime_moduledata = (_slice__ptr_runtime_moduledata *)runtime_newobject((internal_abi_Type *)&RTYPE__slice__ptr_runtime_moduledata);
  modules = p__slice__ptr_runtime_moduledata;
  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    if ( !i->bad )
    {
      md = i;
      cap = p__slice__ptr_runtime_moduledata->cap;
      newLen = p__slice__ptr_runtime_moduledata->len + 1;
      array = p__slice__ptr_runtime_moduledata->array;
      if ( cap < newLen )
      {
        v20 = runtime_growslice(
                p__slice__ptr_runtime_moduledata->array,
                newLen,
                cap,
                1,
                (internal_abi_Type *)&RTYPE__ptr_runtime_moduledata);
        v8 = (_ptr_runtime_moduledata *)v20.array;
        len = v20.len;
        v10 = modules;
        modules->cap = v20.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = (_ptr_uint8)v8;
          v0[1] = (_ptr_uint8)v10->array;
        }

        v10->array = v8;
        p__slice__ptr_runtime_moduledata = v10;
        newLen = len;
        array = v8;
        i = md;
      }

      p__slice__ptr_runtime_moduledata->len = newLen;
      array[newLen - 1] = (_ptr_runtime_moduledata)i;
      if ( !i->gcdatamask.n && !i->gcdatamask.bytedata )
      {
        oldCap = runtime_progToPointerMask((uint8 *)i->gcdata, i->edata - i->data);
        bytedata = oldCap.bytedata;
        v12 = md;
        md->gcdatamask.n = oldCap.n;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = bytedata;
          v0[1] = v12->gcdatamask.bytedata;
        }

        v12->gcdatamask.bytedata = bytedata;
        oldCapa = runtime_progToPointerMask((uint8 *)v12->gcbss, v12->ebss - v12->bss);
        v13 = oldCapa.bytedata;
        v14 = md;
        md->gcbssmask.n = oldCapa.n;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = v13;
          v0[1] = v14->gcbssmask.bytedata;
        }

        v14->gcbssmask.bytedata = v13;
        internal_runtime_atomic_Xadd64();
        p__slice__ptr_runtime_moduledata = modules;
        i = md;
      }
    }
  }

  v15 = p__slice__ptr_runtime_moduledata->array;
  for ( j = 0; j < p__slice__ptr_runtime_moduledata->len; ++j )
  {
    v17 = v15[j];
    if ( v17->hasmain )
    {
      *v15 = v17;
      if ( (unsigned int)j >= p__slice__ptr_runtime_moduledata->len )
      {
        runtime_panicIndex();
      }

      p__slice__ptr_runtime_moduledata->array[j] = (_ptr_runtime_moduledata)&runtime_firstmoduledata;
      break;
    }
  }

  runtime_atomicstorep(&runtime_modulesSlice, p__slice__ptr_runtime_moduledata);
}
