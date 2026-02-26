// syscall.formatIDMappings
_slice_uint8 __gostk syscall_formatIDMappings(_slice_syscall_SysProcIDMap idMap)
{
  int v1; // r10
  int v2; // r1
  syscall_SysProcIDMap *array; // r0
  signed __int32 len; // r1
  signed __int32 v5; // r2
  signed __int32 v6; // r3
  uint8 *v7; // r4
  int val; // r1
  string v9; // kr00_8
  string v10; // kr08_8
  int v11; // r2
  int v12; // r3
  signed __int32 v13; // r2
  signed __int32 cap; // r4
  uint8 *v15; // r5
  _slice_string a; // [sp+8h] [bp-94h]
  string et; // [sp+14h] [bp-88h]
  runtime_slice num; // [sp+18h] [bp-84h]
  runtime_tmpBuf buf; // [sp+24h] [bp-78h] BYREF
  signed __int32 data_len; // [sp+44h] [bp-58h]
  signed __int32 data_cap; // [sp+48h] [bp-54h]
  __int32 v22; // [sp+4Ch] [bp-50h]
  int Size; // [sp+50h] [bp-4Ch]
  int HostID; // [sp+54h] [bp-48h]
  signed __int32 v25; // [sp+58h] [bp-44h]
  uint8 *data_array; // [sp+5Ch] [bp-40h]
  _DWORD v27[12]; // [sp+60h] [bp-3Ch] BYREF
  uint8 *v28; // [sp+90h] [bp-Ch]
  uint8 *str; // [sp+94h] [bp-8h]
  syscall_SysProcIDMap *v30; // [sp+98h] [bp-4h]
  _slice_uint8 result; // [sp+ACh] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  array = idMap.array;
  len = idMap.len;
  v5 = 0;
  v6 = 0;
  v7 = nullptr;
  while ( len > 0 )
  {
    v25 = len;
    data_array = v7;
    data_len = v6;
    data_cap = v5;
    v30 = array;
    val = array->ContainerID;
    HostID = array->HostID;
    Size = array->Size;
    v9 = internal_itoa_Itoa(val);
    v22 = v9.len;
    str = v9.str;
    v10 = internal_itoa_Itoa(HostID);
    HostID = v10.len;
    v28 = v10.str;
    *(string *)&a.array = internal_itoa_Itoa(Size);
    ((void (__fastcall *)(_DWORD, _DWORD *, signed __int32, string *))loc_8ECA0)(0, v27, a.len, a.array);
    v27[1] = v22;
    v27[0] = str;
    v27[3] = 1;
    v27[2] = " ";
    v27[5] = HostID;
    v27[4] = v28;
    v27[7] = 1;
    v27[6] = " ";
    v27[9] = v11;
    v27[8] = v12;
    v27[11] = 1;
    v27[10] = "\n";
    a.array = (string *)v27;
    *(_QWORD *)&a.len = 25769803782LL;
    et = runtime_concatstrings((runtime_tmpBuf *)buf, a);
    v13 = data_len + et.len;
    cap = data_cap;
    if ( data_cap < (unsigned int)(data_len + et.len) )
    {
      str = et.str;
      HostID = et.len;
      num = runtime_growslice(data_array, data_len + et.len, data_cap, et.len, (internal_abi_Type *)&RTYPE_uint8);
      v13 = num.len;
      v15 = (uint8 *)num.array;
      cap = num.cap;
    }
    else
    {
      v15 = data_array;
    }

    data_array = v15;
    data_len = v13;
    data_cap = cap;
    runtime_memmove();
    array = v30 + 1;
    len = v25 - 1;
    v5 = data_cap;
    v6 = data_len;
    v7 = data_array;
  }

  result.array = v7;
  result.len = v6;
  result.cap = v5;
  return result;
}
