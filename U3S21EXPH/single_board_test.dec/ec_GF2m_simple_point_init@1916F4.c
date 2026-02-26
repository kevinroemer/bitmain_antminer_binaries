int __fastcall ec_GF2m_simple_point_init(int a1)
{
  BN_init((void *)(a1 + 4));
  BN_init((void *)(a1 + 24));
  BN_init((void *)(a1 + 44));
  return 1;
}
