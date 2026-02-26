// attributes: thunk
int __fastcall X509at_get_attr_count(int a1)
{
  return sk_num(a1);
}
