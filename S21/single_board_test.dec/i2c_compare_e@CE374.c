int __fastcall i2c_compare_e(void *left, void *right)
{
  return *(_DWORD *)left - *(_DWORD *)right;
}
