int __fastcall mem_puts(int a1, const char *a2)
{
  size_t v4; // r0
  unsigned int *v5; // r6
  size_t v6; // r7
  unsigned int v7; // r8
  unsigned int v8; // r4

  v4 = sub_4B2A4(a2);
  v5 = *(unsigned int **)(a1 + 32);
  v6 = v4;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x200) != 0 )
    {
      ERR_put_error(32, 117, 126, "bss_mem.c", 184);
      return -1;
    }
    else
    {
      BIO_clear_flags(a1, 15);
      v7 = *v5;
      v8 = v6 + *v5;
      if ( v8 == BUF_MEM_grow_clean(v5, v8) )
      {
        sub_4B2D8((void *)(v5[1] + v7), a2, v6);
        return v6;
      }
      else
      {
        return -1;
      }
    }
  }
  else
  {
    ERR_put_error(32, 117, 115, "bss_mem.c", 179);
    return -1;
  }
}
