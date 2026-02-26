// crypto/x509.(*Certificate).buildChains
// local variable allocation has failed, the output may be wrong!
retval_1F4F94 __gostk crypto_x509__ptr_Certificate_buildChains(
        crypto_x509_Certificate_0 *c,
        _slice__ptr_crypto_x509_Certificate_0 currentChain,
        int *sigChecks,
        crypto_x509_VerifyOptions *opts)
{
  int v4; // r10
  int v5; // r1
  crypto_x509_potentialParent_0 *array; // r2
  int len; // r3
  int v8; // r0
  crypto_x509_potentialParent_0 *v9; // r0
  int v10; // r1
  int v11; // r2
  void *v12; // r0
  _slice_crypto_x509_potentialParent PotentialParents; // [sp+Ch] [bp-60h]
  _slice_crypto_x509_potentialParent v14; // [sp+Ch] [bp-60h]
  int v15; // [sp+18h] [bp-54h]
  int v16; // [sp+18h] [bp-54h]
  error_0 hintErr; // [sp+20h] [bp-4Ch] BYREF
  crypto_x509_Certificate_0 *hintCert; // [sp+28h] [bp-44h] BYREF
  crypto_x509_potentialParent_0 *v19; // [sp+2Ch] [bp-40h]
  void (__gostk *v20)(int, crypto_x509_potentialParent_0); // [sp+30h] [bp-3Ch] BYREF
  _slice__ptr_crypto_x509_Certificate_0 v21; // [sp+34h] [bp-38h]
  int **p_sigChecks; // [sp+40h] [bp-2Ch]
  error_0 *p_err; // [sp+44h] [bp-28h]
  crypto_x509_Certificate_0 *v24; // [sp+48h] [bp-24h]
  error_0 *p_hintErr; // [sp+4Ch] [bp-20h]
  crypto_x509_Certificate_0 **p_hintCert; // [sp+50h] [bp-1Ch]
  crypto_x509_VerifyOptions *v27; // [sp+54h] [bp-18h]
  retval_1F4F94 *p_chains; // [sp+58h] [bp-14h]
  crypto_x509_UnknownAuthorityError v; // [sp+5Ch] [bp-10h] BYREF
  retval_1F4F94 chains; // [sp+88h] [bp+1Ch] OVERLAPPED BYREF

  v5 = *(_DWORD *)(v4 + 8);
  memset(&chains, 0, sizeof(chains));
  hintErr.tab = nullptr;
  hintErr.data = nullptr;
  hintCert = nullptr;
  ((void (__fastcall *)(_DWORD, void (__gostk **)(int, crypto_x509_potentialParent_0)))loc_8ECA4)(0, &v20);
  v20 = crypto_x509__ptr_Certificate_buildChains_func1;
  v21 = currentChain;
  p_sigChecks = &sigChecks;
  p_err = &chains.err;
  v24 = c;
  p_hintErr = &hintErr;
  p_hintCert = &hintCert;
  v27 = opts;
  p_chains = &chains;
  PotentialParents = crypto_x509__ptr_CertPool_findPotentialParents(opts->Roots, c);
  array = PotentialParents.array;
  v19 = PotentialParents.array;
  len = PotentialParents.len;
  v8 = 0;
  while ( v8 < len )
  {
    v15 = v8;
    ((void (__gostk *)(int, crypto_x509_Certificate_0 *, func_slice__ptr_crypto_x509_Certificate_error))v20)(
      2,
      array[v8].cert,
      array[v8].constraint);
    v8 = v15 + 1;
    array = v19;
    len = PotentialParents.len;
  }

  v14 = crypto_x509__ptr_CertPool_findPotentialParents(opts->Intermediates, c);
  v9 = v14.array;
  v19 = v14.array;
  v10 = v14.len;
  v11 = 0;
  while ( v11 < v10 )
  {
    v16 = v11;
    ((void (__gostk *)(int, crypto_x509_Certificate_0 *, func_slice__ptr_crypto_x509_Certificate_error))v20)(
      1,
      v9[v11].cert,
      v9[v11].constraint);
    v11 = v16 + 1;
    v9 = v19;
    v10 = v14.len;
  }

  if ( chains.chains.len )
  {
    chains.err.tab = nullptr;
    chains.err.data = nullptr;
  }

  else if ( !chains.err.tab )
  {
    v.Cert = (_ptr_crypto_x509_Certificate)c;
    v.hintErr = (error)hintErr;
    v.hintCert = (_ptr_crypto_x509_Certificate)hintCert;
    v12 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_UnknownAuthorityError, &v);
    chains.err.tab = (internal_abi_ITab *)"`]-";
    chains.err.data = v12;
  }

  return chains;
}
