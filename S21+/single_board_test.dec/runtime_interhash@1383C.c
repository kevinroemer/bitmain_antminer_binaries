// runtime.interhash
uintptr __gostk runtime_interhash(void *p, uintptr h)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  string a1; // r0
  interface__0 v6; // [sp+4h] [bp-1Ch]
  string pa; // [sp+8h] [bp-18h]
  void *v8; // [sp+Ch] [bp-14h]
  string val; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !*(_DWORD *)p )
  {
    return h;
  }

  v4 = *(_DWORD *)(*(_DWORD *)p + 4);
  if ( !*(_DWORD *)(v4 + 16) )
  {
    a1 = runtime_rtype_string(*(runtime_rtype *)(*(_DWORD *)p + 4));
    pa.str = (uint8 *)"hash of unhashable type ";
    pa.len = 24;
    val = runtime_concatstring2(nullptr, pa, a1);
    v8 = runtime_convTstring(val);
    v6._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    v6.data = v8;
    runtime_gopanic(v6);
  }

  if ( (*(_BYTE *)(v4 + 15) & 0x20) != 0 )
  {
    return -1027967283 * runtime_typehash(*(internal_abi_Type **)(*(_DWORD *)p + 4), (char *)p + 4, h ^ 0xAA7F8EA9);
  }
  else
  {
    return -1027967283 * runtime_typehash(*(internal_abi_Type **)(*(_DWORD *)p + 4), *((void **)p + 1), h ^ 0xAA7F8EA9);
  }
}
