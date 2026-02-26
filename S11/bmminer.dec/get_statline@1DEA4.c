int __fastcall get_statline(char *a1, size_t a2, int a3)
{
  double v3; // d0
  double v7; // d8
  unsigned __int64 v8; // r8
  char v10[16]; // [sp+28h] [bp-864h] BYREF
  char v11[16]; // [sp+38h] [bp-854h] BYREF
  char s[64]; // [sp+48h] [bp-844h] BYREF
  char v13[2052]; // [sp+88h] [bp-804h] BYREF

  cgpu_runtime(a3, a2);
  v7 = (double)*(__int64 *)(a3 + 192) / v3 * 60.0;
  v8 = (unsigned __int64)(*(double *)(a3 + 48) * 1000000.0);
  suffix_string((unsigned __int64)(*(double *)(a3 + 80) / v3 * 1000000.0), v10, 16u, 4);
  suffix_string(v8, v11, 16u, 4);
  snprintf(a1, a2, "%s%d ", *(const char **)(*(_DWORD *)(a3 + 4) + 8), *(_DWORD *)(a3 + 8));
  (*(void (__fastcall **)(char *, size_t, int))(*(_DWORD *)(a3 + 4) + 20))(a1, a2, a3);
  LODWORD(v8) = strlen(a1);
  snprintf(
    s,
    64u,
    "(%ds):%s (avg):%sh/s | A:%.0f R:%.0f HW:%d WU:%.1f/m",
    opt_log_interval,
    v11,
    v10,
    *(double *)(a3 + 200),
    *(double *)(a3 + 208),
    *(_DWORD *)(a3 + 44),
    v7);
  if ( a2 <= strlen(s) + (unsigned int)v8 )
  {
    snprintf(v13, 2048u, "tailsprintf buffer overflow in %s %s line %d", "cgminer.c", "get_statline", 3057);
    applog(3, v13, 1);
    _quit(1, 1);
  }

  strcat(a1, s);
  return (*(int (__fastcall **)(char *, size_t, int))(*(_DWORD *)(a3 + 4) + 24))(a1, a2, a3);
}
