// runtime.printindented
void __gostk runtime_printindented(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int v5; // [sp+10h] [bp-14h]
  unsigned __int32 s_len_0; // [sp+1Ch] [bp-8h]
  uint8 *s_str_0; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  str = s.str;
  while ( 1 )
  {
    s_str_0 = str;
    s_len_0 = len;
    internal_bytealg_IndexByteString();
    if ( v5 < 0 )
    {
      break;
    }

    if ( s_len_0 < v5 + 1 )
    {
      runtime_panicSliceAlen();
    }

    runtime_printlock();
    runtime_printstring((string)__PAIR64__(v5 + 1, (unsigned int)s_str_0));
    runtime_printunlock();
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
    runtime_printunlock();
    str = &s_str_0[(v5 + 1) & ((int)(1 - (s_len_0 - v5)) >> 31)];
    len = s_len_0 - v5 - 1;
  }

  runtime_printlock();
  runtime_printstring((string)__PAIR64__(s_len_0, (unsigned int)s_str_0));
  runtime_printunlock();
}
