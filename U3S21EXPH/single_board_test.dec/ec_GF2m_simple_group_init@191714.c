int __fastcall ec_GF2m_simple_group_init(int a1)
{
  BN_init((void *)(a1 + 72));
  BN_init((void *)(a1 + 116));
  BN_init((void *)(a1 + 136));
  return 1;
}
