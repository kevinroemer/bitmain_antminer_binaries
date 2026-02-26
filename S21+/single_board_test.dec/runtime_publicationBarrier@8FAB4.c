// runtime.publicationBarrier
void __gostk runtime_publicationBarrier()
{
  if ( (char)runtime_goarm[0] < 7 )
  {
    kernelPublicationBarrier();
  }
  else
  {
    runtime_armPublicationBarrier();
  }
}
