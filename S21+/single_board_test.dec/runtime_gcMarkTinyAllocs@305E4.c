// runtime.gcMarkTinyAllocs
void __gostk runtime_gcMarkTinyAllocs()
{
  int v0; // r10
  int v1; // r1
  runtime_p_0 **array; // r0
  int len; // r1
  int i; // r2
  runtime_mcache_0 *mcache; // r4
  uintptr tiny; // r5
  retval_85BB0 Object; // [sp+10h] [bp-20h]
  int v8; // [sp+20h] [bp-10h]
  int v9; // [sp+24h] [bp-Ch]
  runtime_p_0 *p; // [sp+28h] [bp-8h]
  runtime_p_0 **v11; // [sp+2Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  array = runtime_allp.array;
  v11 = runtime_allp.array;
  len = runtime_allp.len;
  v9 = runtime_allp.len;
  for ( i = 0; i < len; ++i )
  {
    mcache = array[i]->mcache;
    if ( mcache )
    {
      tiny = mcache->tiny;
      if ( tiny )
      {
        v8 = i;
        p = array[i];
        Object = runtime_findObject(tiny, 0, 0);
        runtime_greyobject(mcache->tiny, 0, 0, Object.s, &p->gcw, Object.objIndex);
        array = v11;
        len = v9;
        i = v8;
      }
    }
  }
}
