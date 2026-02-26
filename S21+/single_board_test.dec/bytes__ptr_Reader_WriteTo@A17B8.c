// bytes.(*Reader).WriteTo
retval_A17B8 __gostk bytes__ptr_Reader_WriteTo(bytes_Reader *r, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  unsigned int i; // r0
  int i_high; // r4
  signed __int32 len; // r1
  int v7; // r3
  int v8; // r4
  internal_abi_ITab *tab; // r5
  void *data; // r6
  interface__0 e; // [sp+4h] [bp-20h]
  uint8 *e_4; // [sp+8h] [bp-1Ch]
  int v13; // [sp+14h] [bp-10h]
  internal_abi_ITab *v14; // [sp+18h] [bp-Ch]
  void *v15; // [sp+1Ch] [bp-8h]
  int v16; // [sp+20h] [bp-4h]
  retval_A17B8 result; // [sp+34h] [bp+10h]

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
LABEL_x1904:
    runtime_panicSliceB();
  }

  v16 = len - i;
  e_4 = &r->s.array[i & ((int)(i - r->s.cap) >> 31)];
  ((void (*)(void))w.tab->Fun[0])();
  if ( v13 > v16 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "Lm1";
    runtime_gopanic(e);
    goto LABEL_x1904;
  }

  v7 = r->i;
  v8 = HIDWORD(r->i);
  tab = v14;
  data = v15;
  LODWORD(r->i) = v7 + v13;
  HIDWORD(r->i) = (v13 >> 31) + __CFADD__(v7, v13) + v8;
  if ( v13 != v16 && !v14 )
  {
    tab = io_ErrShortWrite.tab;
    data = io_ErrShortWrite.data;
  }

  result.n = v13;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
