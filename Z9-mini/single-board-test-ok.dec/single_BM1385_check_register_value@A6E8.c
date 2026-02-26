int __fastcall single_BM1385_check_register_value(char a1, unsigned __int8 *a2)
{
  int v2; // r0

  if ( *(_DWORD *)(reg_value_buf + 8) > 510u )
  {
    printf("%s: reg_value_buf buffer is full!\n", "single_BM1385_check_register_value");
    return -1;
  }
  else
  {
    v2 = (*a2 << 24) | (a2[1] << 16) | (a2[2] << 8);
    *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)reg_value_buf + 2)) = _byteswap_ulong(*(_DWORD *)a2);
    *(_BYTE *)(reg_value_buf + 8 * (*(_DWORD *)reg_value_buf + 2) + 4) = a2[4] & 0x1F;
    *(_BYTE *)(reg_value_buf + 8 * (*(_DWORD *)reg_value_buf + 2) + 5) = a1;
    ++*(_DWORD *)reg_value_buf;
    ++*(_DWORD *)(reg_value_buf + 8);
    if ( *(_DWORD *)reg_value_buf > 511u )
    {
      *(_DWORD *)reg_value_buf = 0;
    }

    return 0;
  }
}
