bool __fastcall CMS_unsigned_add1_attr(int a1, int a2)
{
  return X509at_add1_attr((void ***)(a1 + 24), a2) != nullptr;
}
