// time.readFile
retval_DF4E8 __gostk time_readFile(string name)
{
  int v1; // r10
  int v2; // r1
  uintptr r0; // r0
  _BYTE *v4; // r1
  signed __int32 v5; // r1
  signed __int32 v6; // r2
  uint8 *i; // r3
  int v8; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  bool v11; // zf
  int v12; // r1
  signed __int32 v13; // r3
  uint8 *v14; // r4
  signed __int32 v15; // r3
  signed __int32 len; // r4
  signed __int32 cap; // r5
  uint8 *array; // r6
  uint8 *namea; // [sp+4h] [bp-104Ch]
  _slice_uint8 name_4a; // [sp+8h] [bp-1048h]
  _BYTE *name_4; // [sp+8h] [bp-1048h]
  retval_D6F08 oldCap; // [sp+Ch] [bp-1044h]
  int oldCapa; // [sp+Ch] [bp-1044h]
  retval_CCEF8 et; // [sp+14h] [bp-103Ch]
  runtime_slice v25; // [sp+18h] [bp-1038h]
  _BYTE v26[4095]; // [sp+27h] [bp-1029h] BYREF
  __int16 v27; // [sp+1026h] [bp-2Ah] BYREF
  signed __int32 ret_len; // [sp+1028h] [bp-28h]
  signed __int32 ret_cap; // [sp+102Ch] [bp-24h]
  int n; // [sp+1030h] [bp-20h]
  uintptr f; // [sp+1034h] [bp-1Ch]
  internal_abi_ITab *v32; // [sp+1038h] [bp-18h]
  _DWORD v33[2]; // [sp+103Ch] [bp-14h] BYREF
  uint8 *ret_array; // [sp+1044h] [bp-Ch]
  void *v35; // [sp+1048h] [bp-8h]
  void (**v36)(void); // [sp+104Ch] [bp-4h]
  retval_DF4E8 result; // [sp+105Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v36 = nullptr;
  HIBYTE(v27) = 0;
  oldCap = time_open(name);
  if ( oldCap._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = oldCap._r1;
  }
  else
  {
    r0 = oldCap._r0;
    f = oldCap._r0;
    v33[0] = time_readFile_deferwrap1;
    v33[1] = oldCap._r0;
    v36 = (void (**)(void))v33;
    HIBYTE(v27) = 1;
    v4 = v26;
    do
    {
      *v4++ = 0;
    }
    while ( (int)v4 <= (int)&v27 );

    v5 = 0;
    v6 = 0;
    for ( i = nullptr; ; i = v14 )
    {
      ret_cap = v5;
      ret_len = v6;
      ret_array = i;
      name_4a.array = v26;
      *(_QWORD *)&name_4a.len = 17592186048512LL;
      et = syscall_read(r0, name_4a);
      v8 = et.n;
      tab = et.err.tab;
      data = et.err.data;
      v11 = et.n == 0;
      if ( et.n > 0 )
      {
        if ( et.n > 4096u )
        {
          runtime_panicSliceAlen();
        }

        v32 = et.err.tab;
        n = et.n;
        v35 = et.err.data;
        v15 = ret_len;
        len = ret_len + et.n;
        cap = ret_cap;
        if ( ret_cap < (unsigned int)(ret_len + et.n) )
        {
          v25 = runtime_growslice(ret_array, ret_len + et.n, ret_cap, et.n, (internal_abi_Type *)&RTYPE_uint8);
          len = v25.len;
          array = (uint8 *)v25.array;
          cap = v25.cap;
          v8 = n;
          v15 = ret_len;
        }
        else
        {
          array = ret_array;
        }

        ret_cap = cap;
        ret_len = len;
        ret_array = array;
        namea = &array[v15];
        name_4 = v26;
        oldCapa = v8;
        runtime_memmove();
        v11 = n == 0;
        tab = v32;
        data = v35;
        v12 = ret_len;
        v13 = ret_cap;
        v14 = ret_array;
      }
      else
      {
        v12 = ret_len;
        v13 = ret_cap;
        v14 = ret_array;
      }

      if ( v11 || tab )
      {
        break;
      }

      if ( v12 > 10485760 )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = runtime_convTstring(name);
        HIBYTE(v27) = 0;
        (*v36)();
        return result;
      }

      r0 = f;
      v6 = v12;
      v5 = v13;
    }

    result._r0.array = v14;
    result._r0.len = v12;
    result._r0.cap = v13;
    result._r1.tab = tab;
    result._r1.data = data;
    HIBYTE(v27) = 0;
    ((void (__gostk *)(uint8 *, _BYTE *, int))*v36)(namea, name_4, oldCapa);
  }

  return result;
}
