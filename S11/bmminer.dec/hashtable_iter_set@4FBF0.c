int __fastcall hashtable_iter_set(int a1, int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r3

  result = *(_DWORD *)(a1 + 12);
  if ( !result || (v5 = *(_DWORD *)(result + 4), v5 == -1) || (v6 = v5 - 1, (*(_DWORD *)(result + 4) = v6) != 0) )
  {
    *(_DWORD *)(a1 + 12) = a2;
  }
  else
  {
    result = json_delete(result, a2);
    *(_DWORD *)(a1 + 12) = a2;
  }

  return result;
}
