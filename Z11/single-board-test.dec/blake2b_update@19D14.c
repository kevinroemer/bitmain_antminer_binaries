int __fastcall blake2b_update(int a1, char *a2, unsigned __int64 a3)
{
  size_t n; // [sp+10h] [bp+10h]
  int v8; // [sp+14h] [bp+14h]

  while ( a3 )
  {
    v8 = *(_DWORD *)(a1 + 352);
    n = 256 - v8;
    if ( (unsigned int)(256 - v8) >= a3 )
    {
      memcpy((void *)(v8 + a1 + 96), a2, a3);
      *(_DWORD *)(a1 + 352) += a3;
      a2 += a3;
      a3 = 0;
    }
    else
    {
      memcpy((void *)(v8 + a1 + 96), a2, n);
      *(_DWORD *)(a1 + 352) += n;
      blake2b_increment_counter(a1, 128u);
      blake2b_compress((_QWORD *)a1, a1 + 96);
      memcpy((void *)(a1 + 96), (const void *)(a1 + 224), 128u);
      *(_DWORD *)(a1 + 352) -= 128;
      a2 += n;
      a3 -= n;
    }
  }

  return 0;
}
