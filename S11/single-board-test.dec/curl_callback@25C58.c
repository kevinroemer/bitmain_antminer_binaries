int __fastcall curl_callback(const void *a1, int a2, int a3, int a4)
{
  int n; // [sp+14h] [bp+14h]

  n = a3 * a2;
  *(_DWORD *)a4 = realloc(*(void **)a4, a3 * a2 + *(_DWORD *)(a4 + 4) + 1);
  if ( *(_DWORD *)a4 )
  {
    memcpy((void *)(*(_DWORD *)(a4 + 4) + *(_DWORD *)a4), a1, n);
    *(_DWORD *)(a4 + 4) += n;
    *(_BYTE *)(*(_DWORD *)(a4 + 4) + *(_DWORD *)a4) = 0;
    return n;
  }
  else
  {
    fwrite("ERROR: Failed to expand buffer in curl_callback", 1u, 47u, (FILE *)stderr);
    return -1;
  }
}
