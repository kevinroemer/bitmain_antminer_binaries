clib_bool __fastcall empty_c_rb(clib_rb *pTree)
{
  return pTree->root != &pTree->sentinel;
}
