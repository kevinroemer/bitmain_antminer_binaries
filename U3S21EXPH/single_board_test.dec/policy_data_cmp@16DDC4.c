int __fastcall policy_data_cmp(int a1, int a2)
{
  return OBJ_cmp(*(_DWORD *)(*(_DWORD *)a1 + 4), *(_DWORD *)(*(_DWORD *)a2 + 4));
}
