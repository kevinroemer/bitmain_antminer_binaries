// strconv.bitSizeError
strconv_NumError_0 *__gostk strconv_bitSizeError(string fn, string str, int bitSize)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r1
  __int32 len; // r2
  errors_errorString *p_errors_errorString; // r0
  uint8 *v9; // r1
  strconv_NumError *p_strconv_NumError; // r0
  uint8 *v11; // r1
  uint8 *v12; // r2
  errors_errorString *v13; // r3
  int size; // [sp+4h] [bp-34h]
  string size_4; // [sp+8h] [bp-30h]
  string v16; // [sp+10h] [bp-28h]
  string v17; // [sp+18h] [bp-20h]
  __int32 v18; // [sp+20h] [bp-18h]
  uint8 *v19; // [sp+28h] [bp-10h]
  errors_errorString *v20; // [sp+30h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( str.len )
  {
    size = (int)runtime_mallocgc(str.len, nullptr, 0);
    runtime_memmove();
    v6 = size;
    len = str.len;
    if ( str.len > (unsigned int)-size )
    {
      runtime_panicunsafestringlen();
    }
  }
  else
  {
    v6 = 0;
    len = 0;
  }

  v19 = (uint8 *)v6;
  v18 = len;
  v16 = strconv_FormatInt(bitSize, 10);
  size_4.str = (uint8 *)"invalid bit size ";
  size_4.len = 17;
  v17 = runtime_concatstring2(nullptr, size_4, v16);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = v17.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v9 = v17.str;
    *v3 = v17.str;
  }
  else
  {
    v9 = v17.str;
  }

  v20 = p_errors_errorString;
  p_errors_errorString->s.str = v9;
  p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
  p_strconv_NumError->Func.len = fn.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v11 = fn.str;
    *v3 = fn.str;
    v12 = v19;
    v3[1] = v19;
    v13 = v20;
    v3[2] = (uint8 *)v20;
  }
  else
  {
    v11 = fn.str;
    v12 = v19;
    v13 = v20;
  }

  p_strconv_NumError->Func.str = v11;
  p_strconv_NumError->Num.len = v18;
  p_strconv_NumError->Num.str = v12;
  p_strconv_NumError->Err.tab = go_itab__ptr_errors_errorString_comma_error;
  p_strconv_NumError->Err.data = v13;
  return (strconv_NumError_0 *)p_strconv_NumError;
}
