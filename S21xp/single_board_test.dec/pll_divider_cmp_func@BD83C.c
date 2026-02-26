int32_t __cdecl pll_divider_cmp_func(const void *pll_divider1, const void *pll_divider2)
{
  return *((_DWORD *)pll_divider2 + 1) - *((_DWORD *)pll_divider1 + 1);
}
