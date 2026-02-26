// runtime.funcNamePiecesForPrint
retval_72E4C __gostk runtime_funcNamePiecesForPrint(string name)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r2
  __int32 v4; // [sp+10h] [bp-4h]
  retval_72E4C result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  internal_bytealg_IndexByteString();
  if ( v4 < 0 )
  {
    result._r0 = name;
    result._r1.str = nullptr;
    result._r1.len = 0;
    result._r2.str = nullptr;
    result._r2.len = 0;
  }
  else
  {
    for ( i = name.len - 1; ; --i )
    {
      if ( name.len <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      if ( name.str[i] == 93 )
      {
        break;
      }
    }

    result._r0.str = name.str;
    if ( i > v4 )
    {
      result._r0.len = v4;
      result._r1.str = (uint8 *)"[...]";
      result._r1.len = 5;
      result._r2.str = &name.str[(i + 1) & ((1 - (name.len - i)) >> 31)];
      result._r2.len = name.len - i - 1;
    }
    else
    {
      result._r0.len = name.len;
      result._r1.str = nullptr;
      result._r1.len = 0;
      result._r2.str = nullptr;
      result._r2.len = 0;
    }
  }

  return result;
}
