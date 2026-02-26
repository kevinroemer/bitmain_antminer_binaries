// runtime.preprintpanics.func1
void __gostk runtime_preprintpanics_func1()
{
  int v0; // r10
  int v1; // r1
  internal_abi_Type *str; // r0
  __int32 len; // r2
  string a2; // r0
  string v5; // r0
  string a0; // [sp+8h] [bp-68h]
  string a0a; // [sp+8h] [bp-68h]
  string a0b; // [sp+8h] [bp-68h]
  string a1; // [sp+10h] [bp-60h]
  string s; // [sp+20h] [bp-50h]
  string sa; // [sp+20h] [bp-50h]
  runtime_tmpBuf v12; // [sp+28h] [bp-48h] BYREF
  runtime_tmpBuf buf; // [sp+48h] [bp-28h] BYREF
  runtime_rtype v14; // [sp+68h] [bp-8h]
  __int32 v15; // [sp+6Ch] [bp-4h]
  int argp; // [sp+74h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  a0 = (string)runtime_gorecover((uintptr)&argp);
  str = (internal_abi_Type *)a0.str;
  if ( a0.str )
  {
    len = a0.len;
    if ( *((_DWORD *)a0.str + 2) == 125357496 && (const internal_abi_Type *)a0.str == &RTYPE_string )
    {
      a2 = *(string *)a0.len;
      a0a.str = (uint8 *)"panic while printing panic value";
      a0a.len = 32;
      s = runtime_concatstring3((runtime_tmpBuf *)buf, a0a, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), a2);
      runtime_throw(s);
    }

    v14.Type = str;
    v15 = len;
    v5 = runtime_rtype_string((runtime_rtype)str);
    a0b.str = (uint8 *)"panic while printing panic value";
    a0b.len = 32;
    a1.str = (uint8 *)": type ";
    a1.len = 7;
    sa = runtime_concatstring3((runtime_tmpBuf *)v12, a0b, a1, v5);
    runtime_throw(sa);
  }
}
