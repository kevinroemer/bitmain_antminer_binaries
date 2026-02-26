// os/exec.(*Cmd).String
string __gostk os_exec__ptr_Cmd_String(os_exec_Cmd_0 *c)
{
  int v1; // r10
  int v2; // r1
  int num; // r2
  uint8 *str; // r3
  int cap; // r5
  int len; // r7
  void *array; // r8
  signed __int32 v8; // r1
  char *v9; // r0
  signed __int32 v10; // r1
  signed __int32 v11; // r2
  int v12; // r5
  int v13; // r3
  int v14; // r7
  _BYTE *v15; // r8
  int v16; // r4
  int v17; // r9
  void *v18; // r12
  interface__0 oldPtr; // [sp+4h] [bp-5Ch]
  interface__0 oldPtra; // [sp+4h] [bp-5Ch]
  runtime_slice v21; // [sp+18h] [bp-48h]
  runtime_slice v22; // [sp+18h] [bp-48h]
  runtime_slice v23; // [sp+18h] [bp-48h]
  __int32 a_len; // [sp+2Ch] [bp-34h]
  signed __int32 v25; // [sp+38h] [bp-28h]
  signed __int32 v26; // [sp+3Ch] [bp-24h]
  char *v27; // [sp+48h] [bp-18h]
  unsigned int v28; // [sp+4Ch] [bp-14h]
  _DWORD *v29; // [sp+50h] [bp-10h] BYREF
  string v30; // [sp+54h] [bp-Ch]
  int oldCap; // [sp+5Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( c->Err.tab || c->lookPathErr.tab )
  {
    return strings_Join(c->Args, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
  }

  v29 = nullptr;
  v30 = 0;
  oldCap = 0;
  num = c->Path.len;
  str = c->Path.str;
  v29 = &v29;
  cap = 0;
  len = num;
  array = nullptr;
  if ( num )
  {
    v21 = runtime_growslice(v30.str, v30.len + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
    array = v21.array;
    len = v21.len;
    cap = v21.cap;
  }

  runtime_memmove();
  oldCap = cap;
  v30 = (string)__PAIR64__(len, (unsigned int)array);
  v8 = c->Args.len;
  if ( !v8 )
  {
    goto LABEL_x5988;
  }

  v9 = (char *)c->Args.array + (((1 - c->Args.cap) >> 31) & 8);
  v27 = v9;
  v10 = v8 - 1;
  v26 = v10;
  v11 = 0;
  while ( v11 < v10 )
  {
    v12 = *(_DWORD *)&v9[8 * v11];
    v13 = *(_DWORD *)&v9[8 * v11 + 4];
    if ( v29 )
    {
      if ( v29 != &v29 )
      {
        goto LABEL_x5974;
      }
    }
    else
    {
      v29 = &v29;
    }

    v25 = v11;
    a_len = v13;
    v14 = v30.len + 1;
    v15 = v30.str;
    if ( oldCap < (unsigned int)(v30.len + 1) )
    {
      v22 = runtime_growslice(v30.str, v30.len + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v15 = v22.array;
      v14 = v22.len;
      oldCap = v22.cap;
      v30.str = (uint8 *)v22.array;
      v13 = a_len;
    }

    v30.len = v14;
    v15[v14 - 1] = 32;
    if ( v29 )
    {
      if ( v29 != &v29 )
      {
        oldPtr._type = (internal_abi_Type *)&RTYPE_string;
        oldPtr.data = (void *)&stru_375928;
        runtime_gopanic(oldPtr);

LABEL_x5974:
        oldPtra._type = (internal_abi_Type *)&RTYPE_string;
        oldPtra.data = (void *)&stru_375928;
        runtime_gopanic(oldPtra);

LABEL_x5988:
        runtime_panicSliceB();
      }
    }
    else
    {
      v29 = &v29;
    }

    v16 = oldCap;
    v17 = v13 + v30.len;
    v18 = v30.str;
    if ( oldCap < (unsigned int)(v13 + v30.len) )
    {
      v23 = runtime_growslice(v30.str, v13 + v30.len, oldCap, v13, (internal_abi_Type *)&RTYPE_uint8);
      v18 = v23.array;
      v17 = v23.len;
      v16 = v23.cap;
    }

    v28 = (unsigned int)v18;
    runtime_memmove();
    oldCap = v16;
    v30 = (string)__PAIR64__(v17, v28);
    v11 = v25 + 1;
    v9 = v27;
    v10 = v26;
  }

  if ( v30.len > (unsigned int)-(int)v30.str )
  {
    if ( v30.str )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  return v30;
}
