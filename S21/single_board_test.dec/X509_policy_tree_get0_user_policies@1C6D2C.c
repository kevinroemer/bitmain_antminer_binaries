_DWORD *__fastcall X509_policy_tree_get0_user_policies(_DWORD *result)
{
  if ( result )
  {
    if ( (result[5] & 2) != 0 )
    {
      return (_DWORD *)result[3];
    }
    else
    {
      return (_DWORD *)result[4];
    }
  }

  return result;
}
