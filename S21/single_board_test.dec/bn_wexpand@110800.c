int __fastcall bn_wexpand(int result, int a2)
{
  if ( *(_DWORD *)(result + 8) < a2 )
  {
    return bn_expand2(result, a2);
  }

  return result;
}
