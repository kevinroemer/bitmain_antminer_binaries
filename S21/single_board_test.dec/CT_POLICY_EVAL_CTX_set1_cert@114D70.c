int __fastcall CT_POLICY_EVAL_CTX_set1_cert(_DWORD *a1, int a2)
{
  int result; // r0

  result = X509_up_ref(a2);
  if ( result )
  {
    *a1 = a2;
    return 1;
  }

  return result;
}
