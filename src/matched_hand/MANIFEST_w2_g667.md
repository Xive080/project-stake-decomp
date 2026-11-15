# w2 g667
- gamemod 0x0093A0D0 Ctrl__10EnEtcPartsFv (3180 B): nomatch - borrador completo en C++ (VU0 vsqi/vlqd con asm .word) llega a 2616 B vs 3176 B objetivo; el original no hace CSE (recarga this->b8 y re-extiende el short s3 con dsll32/dsra32 en cada uso, frame 0x140 vs 0x130), no cae con -O4,p; mejor intento: ~2420 B distintos
