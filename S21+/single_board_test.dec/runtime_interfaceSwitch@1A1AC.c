// runtime.interfaceSwitch
retval_1A1AC __gostk runtime_interfaceSwitch(internal_abi_InterfaceSwitch *s, internal_abi_Type *t)
{
  int v2; // r10
  int v3; // r1
  signed __int32 b; // r1
  internal_abi_InterfaceType **Cases; // r3
  int NCases; // r0
  int v7; // r1
  internal_abi_ITab *v8; // r2
  retval_12650 canfail; // [sp+Ch] [bp-14h]
  internal_abi_ITab *v10; // [sp+10h] [bp-10h]
  int cases_len; // [sp+14h] [bp-Ch]
  int i; // [sp+18h] [bp-8h]
  retval_1A1AC result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  b = s->NCases;
  if ( b < 0 )
  {
    runtime_panicunsafeslicelen();
  }

  canfail = runtime_internal_math_MulUintptr(4u, b);
  if ( canfail._r1 || (Cases = s->Cases, canfail._r0 > -(int)s->Cases) )
  {
    runtime_panicunsafeslicelen();
  }

  NCases = s->NCases;
  cases_len = NCases;
  v7 = 0;
  v8 = nullptr;
  while ( v7 < NCases )
  {
    i = v7;
    v10 = runtime_getitab(Cases[v7], t, 1);
    if ( v10 )
    {
      v8 = v10;
      NCases = i;
      break;
    }

    v7 = i + 1;
    Cases = s->Cases;
    v8 = nullptr;
    NCases = cases_len;
  }

  result._r0 = NCases;
  result._r1 = v8;
  return result;
}
