int __fastcall OCSP_resp_find(int a1, int a2, int a3)
{
  signed int v4; // r4
  _DWORD *v5; // r5
  _DWORD *v6; // r0

  if ( a1 )
  {
    if ( a3 < 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = a3 + 1;
    }

    v5 = *(_DWORD **)(*(_DWORD *)a1 + 12);
    while ( v4 < sk_num((int)v5) )
    {
      v6 = (_DWORD *)sk_value(v5, v4);
      if ( !OCSP_id_cmp(a2, *v6) )
      {
        return v4;
      }

      ++v4;
    }
  }

  return -1;
}
