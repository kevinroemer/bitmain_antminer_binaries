// crypto/x509.(*Certificate).CheckSignatureFrom
error_0 __gostk crypto_x509__ptr_Certificate_CheckSignatureFrom(
        crypto_x509_Certificate_0 *c,
        crypto_x509_Certificate_0 *parent)
{
  int v2; // r10
  int v3; // r1
  int KeyUsage; // r1
  signed __int32 cap; // r5
  error_0 result; // [sp+40h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (parent->Version != 3 || parent->BasicConstraintsValid) && (!parent->BasicConstraintsValid || parent->IsCA) )
  {
    KeyUsage = parent->KeyUsage;
    if ( !KeyUsage || (KeyUsage & 0x20) != 0 )
    {
      if ( parent->PublicKeyAlgorithm )
      {
        cap = c->RawTBSCertificate.cap;
        return crypto_x509_checkSignature(
                 c->SignatureAlgorithm,
                 c->RawTBSCertificate,
                 c->Signature,
                 parent->PublicKey,
                 0);
      }
      else
      {
        return crypto_x509_ErrUnsupportedAlgorithm;
      }
    }
    else
    {
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = &internal_godebug_stderr;
    }
  }
  else
  {
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = &internal_godebug_stderr;
  }

  return result;
}
