int __fastcall json_real_value(int result)
{
  __int64 v1; // d0

  if ( result )
  {
    if ( *(_DWORD *)result == 4 )
    {
      v1 = *(_QWORD *)(result + 8);
    }
  }

  return result;
}
