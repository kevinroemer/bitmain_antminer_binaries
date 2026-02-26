void __cdecl get_ft_version_str(ft_bin_t *ft_bin, char *ft_str)
{
  int v2; // [sp+0h] [bp-10h]
  int v3; // [sp+4h] [bp-Ch]
  int v4; // [sp+8h] [bp-8h]
  int v5; // [sp+Ch] [bp-4h]

  if ( ft_bin )
  {
    if ( ft_str )
    {
      ft_bin->u;
      v5 = (*((_BYTE *)&ft_bin->u + 1) >> 5) & 3;
      v4 = (*((_BYTE *)&ft_bin->u + 1) >> 2) & 7;
      v3 = (LOWORD(ft_bin->v) >> 4) & 0x3F;
      v2 = (*(_BYTE *)&ft_bin->u >> 1) & 7;
      sub_4B58C(ft_str, 10u, "%c%dV%02dB%dC%d");
    }
  }
}
