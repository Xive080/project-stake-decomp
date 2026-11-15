# groups_wow[48]
- nlObjPutLinkOneSkinStripData @ 0x001AA5F0 (main): nomatch - no intentado a fondo (bucle rotado con movz/mult 3 operandos y DMA tags); sin borrador.
- nlDofInit @ 0x001A5720 (main): nomatch - cuerpo casi igual (gp-relativos y X[] via lui $at ok), pero mwcc rellena el delay slot del primer bne con el lui de &D_3060C0 y yo emito nop; ademas lhu+andi+dsll32/dsra32 (cast short de campo ushort) sale como lh.
