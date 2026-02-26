// os/exec.(*prefixSuffixSaver).Bytes
_slice_uint8 __gostk os_exec__ptr_prefixSuffixSaver_Bytes(os_exec_prefixSuffixSaver *w)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r0
  unsigned __int32 cap; // r1
  signed __int32 v5; // r4
  signed __int32 v6; // r5
  void *array; // r2
  int v8; // r2
  int v9; // r3
  unsigned __int32 v10; // r1
  unsigned __int32 suffixOff; // r2
  unsigned __int32 v12; // r2
  unsigned __int32 v13; // r1
  signed __int32 v14; // r0
  interface__0 oldPtr; // [sp+4h] [bp-40h]
  string newLen; // [sp+8h] [bp-3Ch]
  string newLena; // [sp+8h] [bp-3Ch]
  _slice_uint8 newLenb; // [sp+8h] [bp-3Ch]
  _slice_uint8 newLenc; // [sp+8h] [bp-3Ch]
  unsigned __int32 oldCap; // [sp+Ch] [bp-38h]
  string num; // [sp+10h] [bp-34h]
  runtime_slice v22; // [sp+18h] [bp-2Ch]
  signed __int32 v23; // [sp+24h] [bp-20h]
  bytes_Buffer buf; // [sp+2Ch] [bp-18h] BYREF
  uint8 *v25; // [sp+40h] [bp-4h]
  _slice_uint8 result; // [sp+4Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !w->suffix.array )
  {
    return w->prefix;
  }

  if ( HIDWORD(w->skipped) == 0 && LODWORD(w->skipped) == 0 )
  {
    len = w->suffix.len;
    cap = w->prefix.cap;
    v5 = w->prefix.len;
    v6 = len + v5;
    array = w->prefix.array;
    if ( cap < len + v5 )
    {
      v25 = w->suffix.array;
      v22 = runtime_growslice(array, len + v5, cap, len, (internal_abi_Type *)&RTYPE_uint8);
      array = v22.array;
      v6 = v22.len;
      cap = v22.cap;
    }

    v25 = (uint8 *)array;
    v23 = cap;
    runtime_memmove();
    result.array = v25;
    result.len = v6;
    result.cap = v23;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, bytes_Buffer *))loc_8ECBC)(0, &buf);
    v9 = *(_DWORD *)(v8 + 20) + *(_DWORD *)(v8 + 8) + 50;
    if ( v9 < 0 )
    {
      oldPtr._type = (internal_abi_Type *)&RTYPE_string;
      oldPtr.data = &stru_375928.segments;
      runtime_gopanic(oldPtr);
    }

    oldCap = bytes__ptr_Buffer_grow(&buf, v9);
    if ( buf.buf.cap < oldCap )
    {
      runtime_panicSliceAcap();
    }

    buf.buf.len = oldCap;
    bytes__ptr_Buffer_Write(&buf, w->prefix);
    newLen.str = (uint8 *)"\n... omitting ";
    newLen.len = 14;
    bytes__ptr_Buffer_WriteString(&buf, newLen);
    num = strconv_FormatInt(w->skipped, 10);
    bytes__ptr_Buffer_WriteString(&buf, num);
    newLena.str = (uint8 *)" bytes ...\n";
    newLena.len = 11;
    bytes__ptr_Buffer_WriteString(&buf, newLena);
    v10 = w->suffix.len;
    suffixOff = w->suffixOff;
    if ( v10 < suffixOff )
    {
      v14 = w->suffixOff;
      runtime_panicSliceB();
    }

    newLenb.array = &w->suffix.array[suffixOff & ((int)(suffixOff - w->suffix.cap) >> 31)];
    newLenb.len = v10 - suffixOff;
    newLenb.cap = w->suffix.cap - suffixOff;
    bytes__ptr_Buffer_Write(&buf, newLenb);
    v12 = w->suffix.cap;
    v13 = w->suffixOff;
    if ( v12 < v13 )
    {
      runtime_panicSliceAcap();
    }

    newLenc.array = w->suffix.array;
    *(_QWORD *)&newLenc.len = __PAIR64__(v12, v13);
    bytes__ptr_Buffer_Write(&buf, newLenc);
    if ( buf.buf.len < (unsigned __int32)buf.off )
    {
      runtime_panicSliceB();
    }

    result.array = &buf.buf.array[buf.off & ((buf.off - buf.buf.cap) >> 31)];
    result.len = buf.buf.len - buf.off;
    result.cap = buf.buf.cap - buf.off;
  }

  return result;
}
