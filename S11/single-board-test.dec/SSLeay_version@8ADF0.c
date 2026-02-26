const char *__fastcall SSLeay_version(int a1)
{
  switch ( a1 )
  {
    case 0:
      return "OpenSSL 1.0.2c 12 Jun 2015";

    case 3:
      return "built on: reproducible build, date unspecified";

    case 2:
      return "compiler: arm-linux-gnueabihf-gcc -I. -I.. -I../include  -DOPENSSL_THREADS -D_REENTRANT -DDSO_DLFCN -DHAVE_"
             "DLFCN_H -O3 -Wall";

    case 4:
      return "platform: linux-armv4";

    case 5:
      return "OPENSSLDIR: \"/home/XILINX/bin/ssl\"";
  }

  return "not available";
}
