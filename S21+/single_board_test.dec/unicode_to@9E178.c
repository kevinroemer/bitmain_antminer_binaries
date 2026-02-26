// unicode.to
retval_9E178 __gostk unicode_to(int _case, int32 r, _slice_unicode_CaseRange caseRange)
{
  int v3; // r10
  int v4; // r1
  int len; // r1
  unsigned int v6; // r0
  int v7; // r2
  unsigned int v8; // r7
  int v9; // r8
  int v10; // r9
  int v11; // r3
  int v12; // r1
  unicode_CaseRange cr; // [sp+Ch] [bp-14h]
  retval_9E178 result; // [sp+38h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned int)_case >= 3 )
  {
    result.mappedRune = 65533;
    result.foundMapping = 0;
    return result;
  }

  len = caseRange.len;
  v6 = caseRange.len;
  v7 = 0;
  while ( 1 )
  {
    if ( len <= v7 )
    {
      result.mappedRune = r;
      result.foundMapping = 0;
      return result;
    }

    v8 = (unsigned int)(v7 + len) >> 1;
    if ( v6 <= v8 )
    {
      runtime_panicIndex();
    }

    v9 = v7;
    v10 = len;
    ((void (*)(void))loc_8F0AC)();
    if ( r < (int)cr.Lo )
    {
      goto LABEL_x224;
    }

    if ( r <= (int)cr.Hi )
    {
      break;
    }

    if ( r >= (int)cr.Lo )
    {
      v7 = v8 + 1;
      goto LABEL_x1C0;
    }

LABEL_x224:
    v10 = v8;
    v7 = v9;

LABEL_x1C0:
    v6 = caseRange.len;
    len = v10;
  }

  v12 = cr.Delta[v11];
  if ( v12 <= 1114111 )
  {
    result.mappedRune = v12 + r;
  }
  else
  {
    result.mappedRune = ((r - cr.Lo) & 0xFFFFFFFE | v11 & 1) + cr.Lo;
  }

  result.foundMapping = 1;
  return result;
}
