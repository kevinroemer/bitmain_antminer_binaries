int __fastcall calc_diff(int a1)
{
  double v1; // d0
  int v3; // r4
  double v4; // d8
  unsigned __int64 v5; // r0
  int result; // r0
  double v7; // d7
  double v8; // d7
  double v9; // d7

  v3 = *(_DWORD *)(a1 + 260);
  if ( v1 == 0.0 )
  {
    v9 = (double)*(unsigned __int64 *)(a1 + 184) * 6.27710174e57
       + (double)*(unsigned __int64 *)(a1 + 176) * 3.40282367e38
       + (double)*(unsigned __int64 *)(a1 + 168) * 1.84467441e19
       + (double)*(unsigned __int64 *)(a1 + 160);
    if ( v9 == 0.0 )
    {
      v4 = 2.69595353e67;
      v5 = -1;
    }
    else
    {
      v4 = 2.69595353e67 / v9;
      round();
      v5 = (unsigned __int64)(2.69595353e67 / v9);
    }

    *(double *)(a1 + 376) = v4;
  }
  else
  {
    *(double *)(a1 + 376) = v1;
    v4 = v1;
    round();
    v5 = (unsigned __int64)v1;
  }

  *(double *)(v3 + 480) = v4;
  result = suffix_string(v5, (char *)(v3 + 48), 8u, 0);
  v7 = *(double *)(v3 + 464);
  if ( v7 == v4 )
  {
    ++*(_DWORD *)(v3 + 488);
    goto LABEL_xB84E;
  }

  if ( v7 <= v4 )
  {
    if ( v7 != 0.0 )
    {
LABEL_xB84E:
      v8 = *(double *)(v3 + 472);
      if ( v8 != v4 )
      {
        goto LABEL_xB85C;
      }

LABEL_xB89A:
      ++*(_DWORD *)(v3 + 492);
      return result;
    }

    *(double *)(v3 + 464) = v4;
    *(_DWORD *)(v3 + 488) = 1;
  }
  else
  {
    *(double *)(v3 + 464) = v4;
    *(_DWORD *)(v3 + 488) = 1;
  }

  v8 = *(double *)(v3 + 472);
  if ( v8 == v4 )
  {
    goto LABEL_xB89A;
  }

LABEL_xB85C:
  if ( v8 < v4 )
  {
    *(double *)(v3 + 472) = v4;
    *(_DWORD *)(v3 + 492) = 1;
  }

  return result;
}
