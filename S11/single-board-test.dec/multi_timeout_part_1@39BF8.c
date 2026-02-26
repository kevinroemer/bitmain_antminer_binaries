int __fastcall multi_timeout_part_1(int a1, int *a2)
{
  int v4; // r6
  int v5; // r8
  int result; // r0
  int v7; // r2
  int v8; // [sp+0h] [bp-8h] BYREF
  int v9; // [sp+4h] [bp-4h]

  curlx_tvnow(&v8);
  v4 = v8;
  v5 = v9;
  result = Curl_splay(0, 0, *(_DWORD *)(a1 + 68));
  v7 = *(_DWORD *)(result + 12);
  *(_DWORD *)(a1 + 68) = result;
  if ( v4 > v7 || v4 >= v7 && v5 >= *(_DWORD *)(result + 16) )
  {
    *a2 = 0;
  }
  else
  {
    result = curlx_tvdiff(*(_DWORD *)(result + 12), *(_DWORD *)(result + 16), v8, v9);
    if ( result )
    {
      *a2 = result;
    }
    else
    {
      *a2 = 1;
    }
  }

  return result;
}
