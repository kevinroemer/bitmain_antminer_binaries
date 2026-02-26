int __fastcall SSL_export_keying_material_early(_DWORD *a1)
{
  if ( *a1 == 772 )
  {
    return tls13_export_keying_material_early();
  }
  else
  {
    return 0;
  }
}
