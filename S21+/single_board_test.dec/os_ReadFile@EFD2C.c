// os.ReadFile
retval_EFD2C __gostk os_ReadFile(string name)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  char *v5; // r0
  unsigned int v6; // r1
  signed __int32 i; // r2
  signed __int32 v8; // r1
  unsigned __int32 cap; // r2
  internal_abi_ITab *v10; // r0
  int len; // r0
  char *array; // r3
  void *data; // r4
  retval_F2994 name_4; // [sp+8h] [bp-4Ch]
  _slice_uint8 name_4a; // [sp+8h] [bp-4Ch]
  retval_EF80C v16; // [sp+14h] [bp-40h]
  retval_EEECC v17; // [sp+14h] [bp-40h]
  runtime_slice tab; // [sp+18h] [bp-3Ch]
  int size; // [sp+2Ch] [bp-28h]
  signed __int32 data_len; // [sp+34h] [bp-20h]
  signed __int32 data_lena; // [sp+34h] [bp-20h]
  unsigned int oldCap; // [sp+38h] [bp-1Ch]
  os_File_0 *f; // [sp+3Ch] [bp-18h]
  char *oldPtr; // [sp+44h] [bp-10h]
  _DWORD v25[2]; // [sp+48h] [bp-Ch] BYREF
  void (**v26)(void); // [sp+50h] [bp-4h]
  retval_EFD2C result; // [sp+60h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v26 = nullptr;
  v16 = os_OpenFile(name, 0, 0);
  if ( v16._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = v16._r1;
  }
  else
  {
    f = v16._r0;
    v25[0] = os_ReadFile_deferwrap1;
    v25[1] = v16._r0;
    v26 = (void (**)(void))v25;
    name_4 = os__ptr_File_Stat(v16._r0);
    if ( name_4._r1.tab )
    {
      v3 = 0;
    }
    else
    {
      v3 = ((int (__gostk *)(void *))name_4._r0.tab[1].Fun[0])(name_4._r0.data);
      if ( name_4._r0.data != (void *)(v3 >> 31) )
      {
        v3 = 0;
      }
    }

    v4 = v3 + 1;
    if ( v4 < 512 )
    {
      v4 = 512;
    }

    size = v4;
    v5 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v4);
    v6 = size;
    for ( i = 0; ; i = data_lena )
    {
      oldCap = v6;
      data_len = i;
      oldPtr = v5;
      name_4a.array = (uint8 *)&v5[i & ((int)(i - v6) >> 31)];
      name_4a.len = v6 - i;
      name_4a.cap = v6 - i;
      v17 = os__ptr_File_Read(f, name_4a);
      v8 = data_len + v17.n;
      cap = oldCap;
      if ( oldCap < data_len + v17.n )
      {
        runtime_panicSliceAcap();
      }

      data_lena = data_len + v17.n;
      v10 = v17.err.tab;
      if ( v17.err.tab )
      {
        break;
      }

      if ( (int)oldCap > v8 )
      {
        array = oldPtr;
      }
      else
      {
        len = oldCap + 1;
        if ( oldCap < oldCap + 1 )
        {
          tab = runtime_growslice(oldPtr, oldCap + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
          cap = tab.cap;
          array = (char *)tab.array;
          len = tab.len;
          v8 = data_lena;
        }
        else
        {
          array = oldPtr;
        }

        array[len - 1] = 0;
        if ( cap < v8 )
        {
          runtime_panicSliceAcap();
        }
      }

      v6 = cap;
      v5 = array;
    }

    data = v17.err.data;
    if ( io_EOF.tab == v17.err.tab )
    {
      if ( runtime_ifaceeq(v17.err.tab, v17.err.data, io_EOF.data) )
      {
        v8 = data_lena;
        cap = oldCap;
        v10 = nullptr;
        data = nullptr;
      }
      else
      {
        v8 = data_lena;
        cap = oldCap;
        v10 = v17.err.tab;
        data = v17.err.data;
      }
    }

    result._r0.array = (uint8 *)oldPtr;
    result._r0.len = v8;
    result._r0.cap = cap;
    result._r1.tab = v10;
    result._r1.data = data;
    (*v26)();
  }

  return result;
}
