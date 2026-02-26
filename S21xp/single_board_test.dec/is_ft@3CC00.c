bool __cdecl is_ft(char *strft)
{
  size_t v1; // r0
  size_t v2; // r4
  bool v3; // r3
  char ft[64]; // [sp+24h] [bp+Ch] BYREF
  int chip_bin; // [sp+64h] [bp+4Ch]
  ft_bin_list_t *list; // [sp+68h] [bp+50h]
  hashboard_qr_code *pq; // [sp+6Ch] [bp+54h]

  memset(ft, 0, sizeof(ft));
  pq = &qr_code;
  if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
  {
    list = &pq->ft_bin_list;
    snprintf(
      ft,
      64u,
      "%s-%d-%d_%s-%d-%d",
      pq->ft_bin_list.chip_ftversion[0],
      pq->ft_bin_list.chip_bin[0],
      pq->ft_bin_list.chip_col[0],
      pq->ft_bin_list.chip_ftversion[1],
      pq->ft_bin_list.chip_bin[1],
      pq->ft_bin_list.chip_col[1]);
  }
  else
  {
    chip_bin = (unsigned __int8)pq->chip_bin[3] - 48;
    snprintf(ft, 64u, "%s-%d", pq->chip_ftversion, chip_bin);
  }

  v3 = false;
  if ( strft )
  {
    v1 = strlen(strft);
    if ( !strncmp(ft, strft, v1) )
    {
      v2 = strlen(ft);
      if ( v2 == strlen(strft) )
      {
        return true;
      }
    }
  }

  return v3;
}
