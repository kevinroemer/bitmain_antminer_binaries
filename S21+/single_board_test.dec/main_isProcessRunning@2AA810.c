// main.isProcessRunning
retval_2AA810 __gostk main_isProcessRunning(string processName)
{
  signed __int32 *v1; // r8
  int v2; // r10
  int v3; // r1
  strings_Reader *p_strings_Reader; // r0
  uint8 *v5; // r2
  void *v6; // r3
  retval_2A7FD4 name_4; // [sp+8h] [bp-7Ch] BYREF
  runtime_tmpBuf buf; // [sp+1Ch] [bp-68h] BYREF
  internal_abi_ITab *tab; // [sp+3Ch] [bp-48h]
  signed __int32 cap; // [sp+40h] [bp-44h]
  bufio_Scanner s; // [sp+44h] [bp-40h] BYREF
  retval_2AA810 result; // [sp+90h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&name_4._r0.len, 0, 12);
  name_4._r1.data = os_exec_Command((string)(*(unsigned int *)"߈" | 0x200000000LL), *(_slice_string *)&name_4._r0.len);
  name_4 = os_exec__ptr_Cmd_Output((os_exec_Cmd_0 *)name_4._r1.data);
  if ( name_4._r1.tab )
  {
    result._r0 = 0;
    result._r1 = name_4._r1;
  }
  else
  {
    *(string *)&name_4._r0.cap = runtime_slicebytetostring(nullptr, name_4._r0.array, name_4._r0.len);
    tab = name_4._r1.tab;
    cap = name_4._r0.cap;
    p_strings_Reader = (strings_Reader *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Reader);
    p_strings_Reader->s.len = (__int32)name_4._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v5 = (uint8 *)cap;
      *v1 = cap;
    }
    else
    {
      v5 = (uint8 *)cap;
    }

    p_strings_Reader->s.str = v5;
    LODWORD(p_strings_Reader->i) = 0;
    HIDWORD(p_strings_Reader->i) = 0;
    p_strings_Reader->prevRune = -1;
    ((void (__fastcall *)(_DWORD, bufio_Scanner *))loc_8EC90)(0, &s);
    s.r.tab = (internal_abi_ITab *)go_itab__ptr_strings_Reader_comma_io_Reader;
    s.r.data = v6;
    s.split = (bufio_SplitFunc)&off_323144;
    s.maxTokenSize = 65536;
    while ( bufio__ptr_Scanner_Scan(&s) )
    {
      *(string *)&name_4._r0.cap = runtime_slicebytetostring((runtime_tmpBuf *)buf, s.token.array, s.token.len);
      if ( internal_stringslite_Index(*(string *)&name_4._r0.cap, processName) >= 0 )
      {
        result._r0 = 1;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }
    }

    result._r0 = 0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
