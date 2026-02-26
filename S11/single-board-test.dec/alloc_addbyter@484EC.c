int __fastcall alloc_addbyter(unsigned __int8 a1, int a2)
{
  int v2; // r5
  _BYTE *v3; // r0
  int v5; // r3
  unsigned int v6; // r1
  int v8; // r2

  v2 = a1;
  v3 = *(_BYTE **)a2;
  if ( *(_DWORD *)a2 )
  {
    v5 = *(_DWORD *)(a2 + 4);
    v6 = *(_DWORD *)(a2 + 8);
    if ( v5 + 1 < v6 )
    {
LABEL_x500:
      v3[v5] = v2;
      ++*(_DWORD *)(a2 + 4);
      return v2;
    }

    v3 = Curl_crealloc(v3, 2 * v6);
    if ( v3 )
    {
      v8 = *(_DWORD *)(a2 + 8);
      v5 = *(_DWORD *)(a2 + 4);
      *(_DWORD *)a2 = v3;
      *(_DWORD *)(a2 + 8) = 2 * v8;
      goto LABEL_x500;
    }
  }
  else
  {
    v3 = Curl_cmalloc(32u);
    *(_DWORD *)a2 = v3;
    if ( v3 )
    {
      *(_DWORD *)(a2 + 8) = 32;
      v5 = 0;
      *(_DWORD *)(a2 + 4) = 0;
      goto LABEL_x500;
    }
  }

  *(_DWORD *)(a2 + 12) = 1;
  return -1;
}
