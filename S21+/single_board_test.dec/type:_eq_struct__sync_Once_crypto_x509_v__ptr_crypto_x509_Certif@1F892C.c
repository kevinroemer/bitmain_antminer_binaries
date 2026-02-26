// type:.eq.struct { sync.Once; crypto/x509.v *crypto/x509.Certificate }
bool __gostk type__eq_struct__sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_(
        _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *p,
        _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *q)
{
  return q->Once.done.v == p->Once.done.v
      && q->Once.m.state == p->Once.m.state
      && q->Once.m.sema == p->Once.m.sema
      && q->v == p->v;
}
