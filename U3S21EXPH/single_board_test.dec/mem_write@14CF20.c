int __fastcall mem_write(int a1, const void *a2, size_t a3)
{
  unsigned int *v5; // r4
  unsigned int v6; // r8
  unsigned int v7; // r6

  v5 = *(unsigned int **)(a1 + 32);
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
      v6 = *v5;
      v7 = *v5 + a3;
      if ( v7 == BUF_MEM_grow_clean(v5, v7) )
      {
        sub_4B2D8((void *)(v5[1] + v6), a2, a3);
        return a3;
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
