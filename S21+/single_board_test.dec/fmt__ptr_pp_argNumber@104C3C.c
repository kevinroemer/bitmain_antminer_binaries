// fmt.(*pp).argNumber
retval_104C3C __gostk fmt__ptr_pp_argNumber(fmt_pp_0 *p, int argNum, string format, int i, int numArgs)
{
  int v5; // r10
  int v6; // r1
  string formata; // [sp+4h] [bp-14h]
  retval_104AE4 v8; // [sp+Ch] [bp-Ch]
  retval_104C3C result; // [sp+34h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  if ( format.len <= i )
  {
    goto LABEL_xC74;
  }

  if ( format.len <= (unsigned int)i )
  {
    runtime_panicIndex();
  }

  if ( format.str[i] == 91 )
  {
    p->reordered = 1;
    formata.str = &format.str[i & ((i - format.len) >> 31)];
    formata.len = format.len - i;
    v8 = fmt_parseArgNumber(formata);
    if ( v8.ok && v8.index >= 0 && numArgs > v8.index )
    {
      result.newArgNum = v8.index;
      result.newi = v8.wid + i;
      result.found = 1;
    }
    else
    {
      p->goodArgNum = 0;
      result.newArgNum = argNum;
      result.newi = v8.wid + i;
      result.found = v8.ok;
    }
  }
  else
  {
LABEL_xC74:
    result.newArgNum = argNum;
    result.newi = i;
    result.found = 0;
  }

  return result;
}
