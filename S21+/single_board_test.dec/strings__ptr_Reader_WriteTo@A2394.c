// strings.(*Reader).WriteTo
retval_A2394 __gostk strings__ptr_Reader_WriteTo(strings_Reader *r, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  unsigned int i; // r0
  int i_high; // r4
  __int32 len; // r1
  int v7; // r3
  int v8; // r4
  internal_abi_ITab *tab; // r5
  void *data; // r6
  io_Writer_0 wa; // [sp+4h] [bp-20h]
  string s; // [sp+Ch] [bp-18h]
  retval_9AAB8 v13; // [sp+14h] [bp-10h]
  int v14; // [sp+20h] [bp-4h]
  retval_A2394 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  r->prevRune = -1;
  i = r->i;
  i_high = HIDWORD(r->i);
  len = r->s.len;
  if ( i_high > len >> 31 || i_high == len >> 31 && len <= i )
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  if ( i_high )
  {
    runtime_panicExtendSliceB();
  }

  if ( len < i )
  {
LABEL_x4D4:
    runtime_panicSliceB();
  }

  v14 = len - i;
  s.str = &r->s.str[i & ((int)(i - len) >> 31)];
  s.len = len - i;
  v13 = io_WriteString(w, s);
  if ( v13.n > v14 )
  {
    wa.tab = (internal_abi_ITab *)&RTYPE_string;
    wa.data = &sStringsReaderW_0;
    runtime_gopanic((interface__0)wa);
    goto LABEL_x4D4;
  }

  v7 = r->i;
  v8 = HIDWORD(r->i);
  tab = v13.err.tab;
  data = v13.err.data;
  LODWORD(r->i) = v7 + v13.n;
  HIDWORD(r->i) = (v13.n >> 31) + __CFADD__(v7, v13.n) + v8;
  if ( v13.n != v14 && !v13.err.tab )
  {
    tab = io_ErrShortWrite.tab;
    data = io_ErrShortWrite.data;
  }

  result.n = v13.n;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
