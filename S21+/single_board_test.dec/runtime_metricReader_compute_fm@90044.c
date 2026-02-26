// runtime.metricReader.compute-fm
void __gostk runtime_metricReader_compute_fm(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  runtime_statAggregate ***v5; // r1
  void (**v6)(void); // r7
  int v7; // r1
  runtime_metricValue *v8; // r2
  _DWORD v9[2]; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(runtime_statAggregate ****)(v3 + 16);
  if ( v5 )
  {
    if ( &_p0 == *v5 )
    {
      *v5 = (runtime_statAggregate **)v9;
    }
  }

  v6 = *(void (***)(void))(v2 + 4);
  out->kind = 1;
  (*v6)();
  v7 = v9[1];
  v8 = out;
  LODWORD(out->scalar) = v9[0];
  HIDWORD(v8->scalar) = v7;
}
