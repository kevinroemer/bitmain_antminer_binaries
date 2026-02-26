int add_pool()
{
  int v0; // r0
  int v1; // r3
  int v2; // r4
  int v3; // r0
  int v4; // r1
  int v5; // r0
  int v6; // r2
  int v8; // r3
  int v9; // r1
  int *v10; // r0
  int *v11; // r0
  int v12; // r3
  int v13; // r1
  int *v14; // r0
  int *v15; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v0 = cgcalloc(1848, 1, "cgminer.c", "add_pool", 740);
  v1 = total_pools;
  v2 = v0;
  v3 = pools;
  v4 = total_pools + 2;
  *(_DWORD *)(v2 + 4) = total_pools;
  *(_DWORD *)v2 = v1;
  *(_BYTE *)(v2 + 644) = 0;
  v5 = cgrealloc(v3, 4 * v4, "cgminer.c", "add_pool", 752);
  v6 = total_pools;
  pools = v5;
  ++total_pools;
  *(_DWORD *)(v5 + 4 * v6) = v2;
  if ( pthread_mutex_init((pthread_mutex_t *)(v2 + 188), nullptr) )
  {
    v10 = _errno_location();
    v9 = 755;
    v8 = *v10;
    goto LABEL_xCA2;
  }

  if ( pthread_cond_init((pthread_cond_t *)(v2 + 296), nullptr) )
  {
    strcpy(s, "Failed to pthread_cond_init in add_pool");
    goto LABEL_xCC0;
  }

  if ( pthread_mutex_init((pthread_mutex_t *)(v2 + 212), nullptr) )
  {
    v11 = _errno_location();
    v9 = 762;
    v8 = *v11;
    goto LABEL_xCA2;
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(v2 + 236), nullptr) )
  {
    v12 = *_errno_location();
    v13 = 762;

LABEL_xD10:
    snprintf(s, 2048u, "Failed to pthread_rwlock_init errno=%d in %s %s():%d", v12, "cgminer.c", "add_pool", v13);

LABEL_xCC0:
    applog(3, s, 1);
    _quit(1, 1);
  }

  if ( pthread_mutex_init((pthread_mutex_t *)(v2 + 704), nullptr) )
  {
    v14 = _errno_location();
    v9 = 763;
    v8 = *v14;
    goto LABEL_xCA2;
  }

  if ( pthread_mutex_init((pthread_mutex_t *)(v2 + 740), nullptr) )
  {
    v8 = *_errno_location();
    v9 = 764;

LABEL_xCA2:
    snprintf(s, 2048u, "Failed to pthread_mutex_init errno=%d in %s %s():%d", v8, "cgminer.c", "add_pool", v9);
    goto LABEL_xCC0;
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)(v2 + 764), nullptr) )
  {
    v15 = _errno_location();
    v13 = 764;
    v12 = *v15;
    goto LABEL_xD10;
  }

  *(_DWORD *)(v2 + 136) = -1;
  *(_DWORD *)(v2 + 184) = 0;
  *(_DWORD *)(v2 + 160) = "{\"method\": \"getwork\", \"params\": [], \"id\":0}\n";
  *(_DWORD *)(v2 + 344) = v2 + 344;
  *(_DWORD *)(v2 + 348) = v2 + 344;
  *(_DWORD *)(v2 + 56) = 1;
  adjust_quota_gcd();
  *(_BYTE *)(v2 + 580) = 0;
  return v2;
}
