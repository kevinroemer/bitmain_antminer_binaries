size_t __fastcall mem_puts(int a1, char *s)
{
  unsigned int *v4; // r6
  size_t v5; // r7
  unsigned int v6; // r8
  unsigned int v7; // r4

  v4 = *(unsigned int **)(a1 + 32);
  v5 = strlen(s);
  if ( s )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x200) != 0 )
    {
      ERR_put_error(32, 117, 126, "bss_mem.c", 184);
      return -1;
    }
    else
    {
      BIO_clear_flags(a1, 15);
      v6 = *v4;
      v7 = v5 + *v4;
      if ( v7 == BUF_MEM_grow_clean(v4, v7) )
      {
        memcpy((void *)(v4[1] + v6), s, v5);
        return v5;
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
